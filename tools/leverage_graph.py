#!/usr/bin/env python3
"""Compile-free leverage graph over the stub set.

Nodes = every func_*.s in asm/us/<bin>/nonmatchings/game; edges = jal targets.
Joins (all pre-existing data, no compilation):
  - stub status          src/<bin>/game.c INCLUDE_ASM lines
  - insn count, fan-in/out, PageRank        from the .s files
  - pred_best/verified_best                 gpu_out/progress.jsonl (GPU swarm)
  - verified score                          ~/.tmp_as/work/band40.json (local rescore)
  - treewidth bucket                        gpu_out/graph_triage_v2.jsonl
  - draft presence       civ2_search_drafts/*.best.c, gpu_out/best/*.gpu.c

Ranks:
  manual15    band40 verified-score order, still-stub, minus parked/fragment
  wholesale50 worst pred_best still-stub with a draft, minus manual15
  hidden      inside the worst band but easy by verified_best/insns (the
              "lowest priority can be leverage" cases), flagged with reason.

Writes gpu_out/leverage_graph.json and docs/leverage_graph.md.
No compilation is run by this tool.
"""
import glob
import json
import os
import re
from collections import defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
BINS = ("civ2", "slus")
SKIP = {"func_800B08CC", "func_800E028C"}  # parked @2 / mid-function fragment


def stubset(game):
    s = set()
    for line in open(os.path.join(ROOT, "src", game, "game.c")):
        if "INCLUDE_ASM" in line:
            m = re.search(r"(func_[0-9A-Fa-f]+)", line)
            if m:
                s.add(m.group(1))
    return s


def draft_of(f):
    for p in (f"/home/user/civ2_search_drafts/{f}.best.c",
              os.path.join(ROOT, "gpu_out", "best", f"{f}.gpu.c"),
              os.path.join(ROOT, "gpu_out", "seg2", f"{f}.seg.c")):
        if os.path.exists(p):
            return p
    return None


def main():
    nodes = {}  # (bin, func) -> dict
    for b in BINS:
        stubs = stubset(b)
        for path in sorted(glob.glob(os.path.join(
                ROOT, "asm", "us", b, "nonmatchings", "game", "func_*.s"))):
            f = os.path.basename(path)[:-2]
            insns, callees = 0, set()
            for line in open(path):
                ls = line.strip()
                if ls.startswith("/*"):  # splat: /* addr word */ mnemonic ...
                    end = ls.find("*/")
                    ls = ls[end + 2:].strip() if end >= 0 else ""
                if not ls or ls.startswith(("#", ".", "glabel")):
                    continue
                insns += 1
                m = re.search(r"\bjal\s+(func_[0-9A-F]+)", ls)
                if m:
                    callees.add(m.group(1))
            nodes[(b, f)] = dict(bin=b, func=f, insns=insns,
                                 stub=f in stubs, callees=callees,
                                 callers=set(), draft=draft_of(f))

    # fan-in
    for (b, f), d in nodes.items():
        for c in d["callees"]:
            if (b, c) in nodes:
                nodes[(b, c)]["callers"].add(f)

    # PageRank per bin (power iteration, d=0.85)
    for b in BINS:
        keys = [k for k in nodes if k[0] == b]
        pr = {k: 1.0 / len(keys) for k in keys}
        for _ in range(60):
            new = {k: 0.15 / len(keys) for k in keys}
            for (bb, f) in keys:
                outs = [c for c in nodes[(bb, f)]["callees"] if (bb, c) in nodes]
                if outs:
                    share = 0.85 * pr[(bb, f)] / len(outs)
                    for c in outs:
                        new[(bb, c)] += share
                else:
                    for k in keys:
                        new[k] += 0.85 * pr[(bb, f)] / len(keys)
            pr = new
        for k in keys:
            nodes[k]["pagerank"] = pr[k]

    # joins
    band = {}
    bp = "/home/user/.tmp_as/work/band40.json"
    if os.path.exists(bp):
        for score, func, bin_, opt, path in json.load(open(bp)):
            band[(bin_, func)] = dict(score=score, opt=opt, path=path)
    prog = {}
    pp = os.path.join(ROOT, "gpu_out", "progress.jsonl")
    if os.path.exists(pp):
        for line in open(pp):
            d = json.loads(line)
            if "pred_best" in d:
                prog[(d["bin"], d["func"])] = d
    tri = {}
    tp = os.path.join(ROOT, "gpu_out", "graph_triage_v2.jsonl")
    if os.path.exists(tp):
        for line in open(tp):
            line = line.strip()
            if line:
                d = json.loads(line)
                tri[(d["bin"], d["func"])] = d

    out = []
    for (b, f), d in nodes.items():
        if not d["stub"]:
            continue
        p = prog.get((b, f), {})
        t = tri.get((b, f), {})
        bd = band.get((b, f), {})
        out.append(dict(
            bin=b, func=f, insns=d["insns"], draft=d["draft"],
            fan_in=len(d["callers"]),
            fan_in_stub=sum(1 for c in d["callers"]
                            if (b, c) in nodes and nodes[(b, c)]["stub"]),
            fan_out=len(d["callees"]),
            fan_out_stub=sum(1 for c in d["callees"]
                             if (b, c) in nodes and nodes[(b, c)]["stub"]),
            pagerank=round(d.get("pagerank", 0.0), 6),
            pred_best=p.get("pred_best"), verified_best=p.get("verified_best"),
            band_score=bd.get("score"), band_opt=bd.get("opt"),
            tw=t.get("tw_var_ub"), bucket=t.get("bucket"),
        ))

    # manual15: band40 verified order
    man = sorted([r for r in out if r["band_score"] is not None
                  and r["func"] not in SKIP],
                 key=lambda r: (r["band_score"], r["bin"], r["func"]))[:15]
    man_set = {(r["bin"], r["func"]) for r in man}

    # wholesale50: worst pred_best, stub, draft present, not manual/skip
    whole = sorted([r for r in out if r["pred_best"] is not None and r["draft"]
                    and r["func"] not in SKIP
                    and (r["bin"], r["func"]) not in man_set],
                   key=lambda r: -r["pred_best"])[:50]
    whole_set = {(r["bin"], r["func"]) for r in whole}

    # hidden leverage: worst band (pred>=150) but easy by verified/insns
    hidden = []
    for r in out:
        if (r["pred_best"] or 0) < 150 or r["func"] in SKIP:
            continue
        reasons = []
        if r["verified_best"] is not None and r["verified_best"] <= 60:
            reasons.append(f"verified_best={r['verified_best']}<<pred")
        if r["insns"] <= 60:
            reasons.append(f"small:{r['insns']}insns")
        if reasons:
            hidden.append(dict(r, reasons=reasons,
                               in_manual=(r["bin"], r["func"]) in man_set,
                               in_wholesale=(r["bin"], r["func"]) in whole_set))
    hidden.sort(key=lambda r: -(r["fan_in_stub"] * 1000 // max(r["insns"], 1)))

    # feedback hubs: stub callees with many stub callers (leaf-up order hint)
    hubs = sorted([r for r in out if r["fan_in_stub"] >= 3],
                  key=lambda r: (-r["fan_in_stub"], r["insns"]))[:25]

    res = dict(manual15=man, wholesale50=whole, hidden=hidden, hubs=hubs,
               all_stubs=out)
    os.makedirs(os.path.join(ROOT, "gpu_out"), exist_ok=True)
    with open(os.path.join(ROOT, "gpu_out", "leverage_graph.json"), "w") as fh:
        json.dump(res, fh, indent=1)

    def row(r):
        return (f"| {r['func']} | {r['bin']} | {r['insns']} | "
                f"{r['band_score']} | {r['pred_best']} | {r['verified_best']} | "
                f"{r['fan_in_stub']} | {r['fan_out_stub']} | {r['tw']} | "
                f"{'draft' if r['draft'] else '-'} |")

    lines = [
        "# Leverage graph (compile-free, generated by tools/leverage_graph.py)",
        "",
        f"Stubs: civ2 {sum(1 for r in out if r['bin']=='civ2')}, "
        f"slus {sum(1 for r in out if r['bin']=='slus')}. "
        "Edges = jal calls from retail asm; fan_in_stub = stub callers "
        "(feedback: an exact here banks a pattern + removes a stub callee "
        "for every caller draft).",
        "",
        "## Manual 15 (high leverage: lowest verified band40 scores)",
        "| func | bin | insns | band | pred | verified | fanin_stub | fanout_stub | tw | draft |",
        "|---|---|---|---|---|---|---|---|---|---|",
        *[row(r) for r in man],
        "",
        "## Wholesale 50 (lowest priority: worst pred_best, batch-searched, no per-func rank compile)",
        "| func | bin | insns | band | pred | verified | fanin_stub | fanout_stub | tw | draft |",
        "|---|---|---|---|---|---|---|---|---|---|",
        *[row(r) for r in whole],
        "",
        "## Hidden leverage (worst band but easy: verified<<pred or small)",
        "| func | bin | insns | band | pred | verified | fanin_stub | fanout_stub | tw | draft | why |",
        "|---|---|---|---|---|---|---|---|---|---|---|",
        *[row(r)[:-1] + "| " + "; ".join(r["reasons"]) + " |" for r in hidden],
        "",
        "## Feedback hubs (stub callers >=3; solve leaf-up, small first)",
        "| func | bin | insns | band | pred | verified | fanin_stub | fanout_stub | tw | draft |",
        "|---|---|---|---|---|---|---|---|---|---|",
        *[row(r) for r in hubs],
        "",
    ]
    os.makedirs(os.path.join(ROOT, "docs"), exist_ok=True)
    with open(os.path.join(ROOT, "docs", "leverage_graph.md"), "w") as fh:
        fh.write("\n".join(lines))
    print(f"stubs={len(out)} manual15={len(man)} wholesale50={len(whole)} "
          f"hidden={len(hidden)} hubs={len(hubs)}")
    for r in hidden[:15]:
        print("HIDDEN", r["func"], r["bin"], "insns", r["insns"],
              "pred", r["pred_best"], "ver", r["verified_best"],
              "fanin_stub", r["fan_in_stub"], "; ".join(r["reasons"]))


if __name__ == "__main__":
    main()
