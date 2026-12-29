#!/usr/bin/env python3
"""Full-corpus PSX decomp swarm driver (unsupervised).

Corpus: every INCLUDE_ASM stub in src/civ2/game.c + src/slus/game.c.
Order: smallest (retail insn count) first. Per function, in a worker:
  segment_search (CSP joint pins, skipped for >=250 insns, timeout-capped)
  -> stochastic_search (all mutation families incl. castadd/pinwidth/decltype)
Main process: logs every result to swarm/progress.jsonl; exact (tm=0)
drafts are banked to ~/bank.json, spliced via splice_matched.py, and the
spliced body is re-verified with try_match.py (revert on failure).
Resume-safe: functions already in progress.jsonl are skipped.
"""
import os, sys, re, json, subprocess, time, shutil
os.environ["PATH"] = "/tmp/mipsbin:" + os.environ.get("PATH", "")
os.environ["PYTHONPATH"] = "/tmp/pylibs"
ROOT = "/home/user/civ2_decomp_inspect"
SWARM = "/home/user/swarm"
os.makedirs(SWARM, exist_ok=True)
LOG = os.path.join(SWARM, "progress.jsonl")
sys.path.insert(0, os.path.join(ROOT, "tools"))
import auto_pin as AP  # noqa: E402
from concurrent.futures import ProcessPoolExecutor, as_completed  # noqa: E402

PY = sys.executable
OPT_FALLBACKS = ["-O1 -G8", "-O2 -G8", "-O1 -G8 -fno-schedule-insns2",
                 "-O2 -G8 -fno-strength-reduce", "-O1 -G0",
                 "-O1 -G8 -fno-schedule-insns"]


def load_corpus():
    out = []
    for binary, gc in (("civ2", "src/civ2/game.c"), ("slus", "src/slus/game.c")):
        text = open(os.path.join(ROOT, gc)).read()
        for m in re.finditer(r'INCLUDE_ASM\("[^"]+",\s*(func_[0-9A-Fa-f]+)\)', text):
            out.append((binary, m.group(1)))
    return out


def done_set():
    done = set()
    if os.path.exists(LOG):
        for line in open(LOG):
            try:
                r = json.loads(line)
                done.add((r["bin"], r["func"]))
            except Exception:
                pass
    return done


def size_of(binary, fn):
    try:
        _tw, tl = AP.target_words_lines(binary, fn)
        return len(tl)
    except Exception:
        return 10 ** 9


def run_cmd(args, timeout):
    p = subprocess.Popen(args, cwd=ROOT, stdout=subprocess.PIPE,
                         stderr=subprocess.STDOUT, text=True,
                         start_new_session=True)
    try:
        out, _ = p.communicate(timeout=timeout)
        return p.returncode, out or ""
    except subprocess.TimeoutExpired:
        try:
            os.killpg(os.getpgid(p.pid), 9)
        except Exception:
            pass
        try:
            out, _ = p.communicate(timeout=10)
        except Exception:
            out = ""
        return -9, out or ""


def best_from_stdout(out, fn):
    m = re.search(re.escape(fn) + r": start=(\d+) best=(\d+) evals=\d+ opt=(.+)", out)
    if m:
        return int(m.group(1)), int(m.group(2)), m.group(3)
    m = re.search(re.escape(fn) + r": start=(\d+) best=(\d+)", out)
    if m:
        return int(m.group(1)), int(m.group(2)), None
    return None, None, None


def score_draft(binary, fn, draft_path, opts):
    try:
        tw, tl = AP.target_words_lines(binary, fn)
    except Exception:
        return None
    best = None
    for opt in opts:
        if not opt:
            continue
        try:
            s = AP.tm_score(binary, draft_path, opt, fn, tw, tl)
        except Exception:
            s = None
        if s is not None and (best is None or s < best[0]):
            best = (s, opt)
            if s == 0:
                break
    return best


def process_one(task):
    binary, fn, insns = task
    t0 = time.time()
    stoch_budget = 25 if insns < 80 else (45 if insns < 250 else 70)
    mode = "pairs" if insns < 250 else "auto"
    if 40 <= insns < 250:
        seg_timeout = 45 if insns < 120 else 75
        run_cmd([PY, "tools/segment_search.py", fn, "--bin", binary,
                 "--jobs", "1"], seg_timeout)
    rc, out = run_cmd([PY, "tools/stochastic_search.py", fn, "--bin", binary,
                       "--budget-sec", str(stoch_budget), "--max-evals", "4000",
                       "--mode", mode, "--jobs", "1"], stoch_budget + 45)
    start, best, opt = best_from_stdout(out, fn)
    cands = []
    sd = f"/home/user/civ2_search_drafts/{fn}.best.c"
    if os.path.exists(sd):
        cands.append((sd, ([opt] if opt else []) + OPT_FALLBACKS))
    seg = f"/home/user/civ2_segment_drafts/{fn}.segment.c"
    if os.path.exists(seg):
        cands.append((seg, OPT_FALLBACKS))
    exact = None
    best_any = best
    for path, opts in cands:
        r = score_draft(binary, fn, path, opts)
        if r:
            s, o = r
            if best_any is None or s < best_any:
                best_any = s
            if s == 0:
                exact = (path, o)
                break
    return {"bin": binary, "func": fn, "insns": insns, "start": start,
            "best": best_any, "exact": bool(exact),
            "exact_draft": exact[0] if exact else None,
            "exact_opt": exact[1] if exact else None,
            "secs": round(time.time() - t0, 1), "rc": rc}


def bank_and_splice(res):
    fn = res["func"]
    src = open(res["exact_draft"]).read()
    code = "\n".join(l for l in src.splitlines()
                     if not l.startswith("#include")) + "\n"
    bankp = "/home/user/bank.json"
    bank = json.load(open(bankp))
    if fn in bank and res["bin"] == bank[fn].get("bin"):
        return "already-banked"
    bank[fn] = {"bin": res["bin"], "opt": res["exact_opt"] or "-O1 -G8",
                "code": code}
    json.dump(bank, open(bankp, "w"), indent=1)
    gcpath = os.path.join(ROOT, "src", res["bin"], "game.c")
    shutil.copy(gcpath, os.path.join(SWARM, "game.c.pre-splice"))
    run_cmd([PY, "tools/splice_matched.py"], 180)
    gc = open(gcpath).read()
    m = re.search(r"^[\w\* ]*?" + re.escape(fn) + r"\([^)]*\)\s*\{", gc, re.M)
    if not m:
        return "splice-verify-NO-BODY"
    i = gc.index("{", m.start())
    depth, j = 0, i
    while j < len(gc):
        if gc[j] == "{":
            depth += 1
        elif gc[j] == "}":
            depth -= 1
            if depth == 0:
                break
        j += 1
    body = gc[m.start():j + 1]
    open("/tmp/swarm_verify.c", "w").write(
        '#include "common.h"\n#include "m2c_macros.h"\nvoid *memcpy();\n'
        + body + "\n")
    _rc2, out2 = run_cmd([PY, "tools/try_match.py", "/tmp/swarm_verify.c", fn,
                          "--bin", res["bin"],
                          "--opt", res["exact_opt"] or "-O1 -G8"], 120)
    if "MATCH" in out2 and "diffs" not in out2:
        return "spliced+verified"
    shutil.copy(os.path.join(SWARM, "game.c.pre-splice"), gcpath)
    return "splice-verify-FAILED tail=" + repr(out2[-200:])


def main():
    limit = int(os.environ.get("SWARM_LIMIT", "0") or 0)
    size_budget = float(os.environ.get("SWARM_SIZE_BUDGET", "240"))
    corpus = load_corpus()
    done = done_set()
    todo = [(b, f) for b, f in corpus if (b, f) not in done]
    print(f"corpus={len(corpus)} todo={len(todo)} (done={len(done)})",
          flush=True)
    t0 = time.time()
    sizes = {}
    for b, f in todo:
        if time.time() - t0 > size_budget:
            sizes[(b, f)] = 10 ** 9
            continue
        sizes[(b, f)] = size_of(b, f)
    tasks = sorted(((b, f, sizes.get((b, f), 10 ** 9)) for b, f in todo),
                   key=lambda x: x[2])
    if limit:
        tasks = tasks[:limit]
    print(f"sized in {time.time()-t0:.0f}s; running {len(tasks)} tasks; "
          f"first={tasks[0] if tasks else None}", flush=True)
    exacts = improved = 0
    with ProcessPoolExecutor(max_workers=2) as ex:
        futs = {ex.submit(process_one, t): t for t in tasks}
        for fut in as_completed(futs):
            try:
                res = fut.result()
            except Exception as e:
                b, f, _s = futs[fut]
                res = {"bin": b, "func": f, "error": repr(e)}
            if res.get("exact"):
                try:
                    res["splice"] = bank_and_splice(res)
                    exacts += 1
                except Exception as e:
                    res["splice"] = f"bank-error {e!r}"
            with open(LOG, "a") as fh:
                fh.write(json.dumps(res) + "\n")
            if (res.get("best") is not None and res.get("start") is not None
                    and res["best"] < res["start"]):
                improved += 1
            print("DONE", res.get("bin"), res.get("func"),
                  "best=", res.get("best"), "exact=", res.get("exact"),
                  res.get("splice", ""), flush=True)
    print(f"SWARM PASS DONE exacts={exacts} improved={improved}", flush=True)


if __name__ == "__main__":
    main()
