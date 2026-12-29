#!/usr/bin/env python3
"""Mine recurring instruction-diff idioms across near-miss functions.

The matching queue (`docs/matching_queue.txt`) ranks still-unmatched functions by
positional diff count, but a positional count hides *what* differs.  The history in
README section 3b is a catalogue of idioms found by hand, one function at a time:
align the candidate against retail, stare at the differing region, find the C
spelling that produces it, repeat.  That serial hand-work is the bottleneck.

This tool automates the *discovery* half of that loop:

  1. take every function within ``--max-diffs`` of matching,
  2. compile its m2c draft (with the flag set the queue recorded for it),
  3. align candidate vs retail instruction streams (``align_diff.norm``),
  4. extract each differing region as a pattern signature,
  5. cluster signatures across functions and rank by coverage.

Signatures are computed at several granularities, because the same idiom usually
differs only in registers or immediates between functions:

  exact    norm() strings verbatim
  regfold  register names folded to ``r``
  immfold  registers and numeric immediates folded (``r`` / ``n``)
  opcode   opcodes only

A cluster's score is ``functions_covered * regions`` with the estimated
instruction-diff savings attached; a pattern that appears in 30 functions is a
variant pass waiting to be written, a pattern in one function is a one-off.

Output: a ranked Markdown report plus a pickle of every region (function, opt,
raw candidate/retail lines) so a follow-up pass can turn the top clusters into
source rewrites without recompiling.

Usage:
  python3 tools/cluster_diffs.py [--bin civ2] [--max-diffs 40]
"""
import argparse
import collections
import contextlib
import difflib
import io
import os
import pickle
import re
import sys
import tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import align_diff as A  # noqa: E402

REGS = {
    "zero", "at", "v0", "v1", "a0", "a1", "a2", "a3",
    "t0", "t1", "t2", "t3", "t4", "t5", "t6", "t7",
    "s0", "s1", "s2", "s3", "s4", "s5", "s6", "s7", "s8",
    "t8", "t9", "k0", "k1", "gp", "sp", "fp", "ra", "s8",
}


REG_RE = re.compile(r"\b(" + "|".join(sorted(REGS, key=len, reverse=True)) + r")\b")


def fold_reg(t):
    return REG_RE.sub("r", t)


def fold_imm(t):
    return re.sub(r"\d+", "n", t)


def opcode_of(t):
    return t.split(" ", 1)[0]


LEVELS = {
    "exact": lambda t: t,
    "regfold": fold_reg,
    "immfold": lambda t: fold_imm(fold_reg(t)),
    "opcode": opcode_of,
}


def region_signatures(cand_norm, tgt_norm):
    """Yield (kind, sig_by_level) for each non-equal alignment block."""
    sm = difflib.SequenceMatcher(None, cand_norm, tgt_norm)
    for op, i1, i2, j1, j2 in sm.get_opcodes():
        if op == "equal":
            continue
        cand_side = cand_norm[i1:i2]
        tgt_side = tgt_norm[j1:j2]
        sigs = {}
        for level, fn in LEVELS.items():
            sigs[level] = (tuple(fn(x) for x in cand_side), tuple(fn(x) for x in tgt_side))
        yield op, sigs, (i1, i2, j1, j2)


def load_queue(binary, max_diffs):
    path = os.path.join(ROOT, "docs", "matching_queue.txt")
    rows = []
    for line in open(path):
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        parts = line.split(None, 5)
        if len(parts) < 5:
            continue
        diffs = int(parts[0])
        if diffs > max_diffs:
            continue
        func = parts[3]
        variant = parts[4]
        opt = parts[5] if len(parts) > 5 else "-O1 -G8"
        rows.append({"func": func, "queue_diffs": diffs, "variant": variant, "opt": opt})
    return rows


def load_drafts(binary):
    for cache in (f"/tmp/m2c_cache_{binary}_v2.pkl", f"/tmp/m2c_cache_{binary}.pkl"):
        if os.path.exists(cache):
            return {n: c for n, _a, c in pickle.load(open(cache, "rb")) if c}
    raise SystemExit(f"no m2c cache for {binary}; run tools/gen_m2c_cache.py --bin {binary}")


def score_function(task):
    binary, row, code = task
    func, opt = row["func"], row["opt"]
    draft = os.path.join(tempfile.mkdtemp(prefix="cluster_"), f"{func}.c")
    open(draft, "w").write(A.PROLOGUE + code + "\n")
    try:
        with contextlib.redirect_stderr(io.StringIO()):
            cand, _obj = A.compile_draft(binary, draft, opt, func)
    except (SystemExit, Exception):
        return func, None
    tgt = A.target_listing(binary, func)
    # Trim only *excess* trailing zero words: align_diff's original trim popped
    # the genuine delay-slot nop after `jr ra` whenever the candidate was longer
    # than the target, fabricating a "missing nop" region in 40 functions.
    tgt_zeros = 0
    while tgt_zeros < len(tgt) and tgt[-1 - tgt_zeros][0] == 0:
        tgt_zeros += 1
    while len(cand) > len(tgt) and cand[-1][0] == 0:
        cand_zeros = 0
        while cand_zeros < len(cand) and cand[-1 - cand_zeros][0] == 0:
            cand_zeros += 1
        if cand_zeros <= tgt_zeros:
            break
        cand.pop()
    cand_norm = [A.norm(t) for _w, t in cand]
    tgt_norm = [A.norm(t) for _w, t in tgt]
    sm = difflib.SequenceMatcher(None, cand_norm, tgt_norm)
    regions = []
    edited = 0
    for op, sigs, (i1, i2, j1, j2) in region_signatures(cand_norm, tgt_norm):
        edited += max(i2 - i1, j2 - j1)
        regions.append({
            "func": func, "opt": opt, "kind": op,
            "cand_raw": [cand[k][1] for k in range(i1, i2)],
            "tgt_raw": [tgt[k][1] for k in range(j1, j2)],
            "sigs": sigs,
            "i1": i1, "j1": j1,
            "prev_tgt": tgt_norm[j1 - 1] if j1 > 0 else "<start>",
            "next_tgt": tgt_norm[j2] if j2 < len(tgt_norm) else "<end>",
        })
    return func, {"edited": edited, "ntgt": len(tgt), "ncand": len(cand), "regions": regions}


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument("--bin", dest="binary", default="civ2", choices=["civ2", "slus"])
    ap.add_argument("--max-diffs", type=int, default=40)
    ap.add_argument("--jobs", type=int, default=2)
    ap.add_argument("--limit", type=int, default=None, help="only score the first N queue rows")
    ap.add_argument("--out", default=None)
    ap.add_argument("--pickle-out", default="/tmp/cluster_regions.pkl")
    args = ap.parse_args(argv)

    rows = load_queue(args.binary, args.max_diffs)
    drafts = load_drafts(args.binary)
    tasks = []
    missing = []
    for row in rows:
        if row["func"] in drafts:
            tasks.append((args.binary, row, drafts[row["func"]]))
        else:
            missing.append(row["func"])
    if args.limit:
        tasks = tasks[:args.limit]
    print(f"{len(rows)} queue rows <= {args.max_diffs} diffs; "
          f"{len(tasks)} with m2c drafts, {len(missing)} without", file=sys.stderr)

    from multiprocessing import Pool
    results = {}
    failed = []
    with Pool(args.jobs) as pool:
        for func, res in pool.imap_unordered(score_function, tasks):
            if res is None:
                failed.append(func)
            else:
                results[func] = res
    print(f"scored {len(results)}, compile-failed {len(failed)}, no-draft {len(missing)}",
          file=sys.stderr)

    all_regions = [r for res in results.values() for r in res["regions"]]
    pickle.dump({"results": results, "failed": failed, "missing": missing,
                 "regions": all_regions}, open(args.pickle_out, "wb"))

    # Cluster per level.
    report_levels = {}
    for level in LEVELS:
        clusters = collections.defaultdict(list)
        for r in all_regions:
            clusters[r["sigs"][level]].append(r)
        ranked = []
        for sig, regs in clusters.items():
            funcs = {r["func"] for r in regs}
            savings = sum(max(len(r["cand_raw"]), len(r["tgt_raw"])) for r in regs)
            ranked.append({
                "sig": sig, "regions": regs, "funcs": funcs,
                "score": len(funcs) * len(regs), "savings": savings,
            })
        ranked.sort(key=lambda c: (-c["score"], -len(c["funcs"]), -c["savings"]))
        report_levels[level] = ranked

    out_path = args.out or os.path.join(ROOT, "docs", f"cluster_report_{args.binary}.md")
    lines = []
    lines.append(f"# Diff-pattern clusters ({args.binary}, queue diffs <= {args.max_diffs})")
    lines.append("")
    lines.append(f"- functions scored: {len(results)} (compile-failed {len(failed)}, no draft {len(missing)})")
    lines.append(f"- total differing regions: {len(all_regions)}")
    lines.append(f"- drafts: raw m2c cache, compiled with each function's queue opt")
    lines.append(f"- region data: `{args.pickle_out}` (per-region: func, opt, kind, raw lines, "
                 "signatures, prev/next retail insn)")
    lines.append("- caveat: queue rows whose best variant is `pinned`/`widen`/`w2` are rescored "
                 "here from the raw m2c draft, so their region counts can exceed the queue diffs")
    lines.append("- caveat: trailing zero words are trimmed only in excess of the target's own "
                 "trailing zeros (see align_diff.py) — a naive trim fabricates one phantom "
                 "`missing nop` region per longer-than-target function")
    lines.append("")
    for level in ("immfold", "regfold", "exact", "opcode"):
        ranked = report_levels[level]
        multi = [c for c in ranked if len(c["funcs"]) >= 2]
        lines.append(f"## Level `{level}` — {len(multi)} clusters covering >= 2 functions")
        lines.append("")
        for c in multi[:40]:
            cand_sig, tgt_sig = c["sig"]
            lines.append(f"### {len(c['funcs'])} funcs, {len(c['regions'])} regions, "
                         f"~{c['savings']} insns touched")
            lines.append(f"- candidate: `{' | '.join(cand_sig) or '(nothing)'}`")
            lines.append(f"- retail:    `{' | '.join(tgt_sig) or '(nothing)'}`")
            ex = c["regions"][0]
            lines.append(f"- e.g. {ex['func']} ({ex['opt']}):")
            for cr, tr in zip(ex["cand_raw"] + [""] * 4, ex["tgt_raw"] + [""] * 4):
                if cr or tr:
                    lines.append(f"    - C `{cr}` | R `{tr}`")
            func_list = ", ".join(sorted(c["funcs"])[:12])
            lines.append(f"- functions: {func_list}{' ...' if len(c['funcs']) > 12 else ''}")
            lines.append("")
    open(out_path, "w").write("\n".join(lines) + "\n")
    print(f"wrote {out_path}", file=sys.stderr)
    return 0


if __name__ == "__main__":
    sys.exit(main())
