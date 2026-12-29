#!/usr/bin/env python3
"""Step-0 graph triage for wiring pass 2 (docs/graph_theory_swarm.md §3).

For each draft source, builds two graphs and measures what the
treewidth ladder needs:

  G_seg  segment coupling graph: nodes = source segments (split after
         call lines, SEG.source_segments); scopes = vars whose textual
         span intersects the segment; edge iff scopes intersect,
         weight = |scope intersection|.  This is the primal graph of
         the segment choice system (domains = segment assignments,
         pair maps = restriction to shared vars).
  G_int  interference graph: vars adjacent iff textual spans overlap
         (same approximation as gpu_swarm.live_overlap_pairs).  Pinning
         is a colouring of G_int; omega(G_int) > available $s-regs
         forces pin-0s.

Measured per draft: tw of the VAR PRIMAL graph G_var (vars adjacent
iff they co-occur in a segment scope; junction-tree DP over G_var has
state = bag-var assignments, cost ~10^(tw+1)) by min-fill elimination
(UB) and greedy-clique-1 (LB); omega(G_int) greedy lower bound; max
source-level boundary kappa.  Buckets by the UB (conservative):
tw<=1 / 2-3 junction DP / 4-6 beam DP / >=7 stochastic.  The dual
G_seg treewidth is also reported (tw_seg_*): it inflates whenever one
var spans many segments and is NOT the DP parameter -- kept as a
coupling diagnostic only.  A draft is flagged "uncertain" when LB and
UB fall in different buckets.

Source-text approximation throughout (no compiles): spans are
first-to-last textual occurrence, so scopes over-approximate true
liveness.  This measures the *textual* coupling graph; compiled
liveness (retail kappa) is the ground-truth refinement.

Usage:
  python3 tools/coupling_triage.py DIR [DIR...] [--funcs f1 f2 ...]
          [--out triage.jsonl]
"""
import argparse
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import align_diff as A  # noqa: E402
import auto_pin as AP  # noqa: E402
import segment_search as SEG  # noqa: E402
import stochastic_search as SS  # noqa: E402

# Verified <=10-diff band from gpu_out/progress.jsonl (2026-12-29).
NEAR_MISS = {"func_80059E04", "func_80090F24", "func_8001C78C",
             "func_800A1510", "func_800A26F8", "func_8002C32C",
             "func_80016138", "func_80089648", "func_8009270C",
             "func_80072AD8", "func_80088BD8", "func_800D8C58"}


def var_spans(lines, names):
    spans = {}
    for v in names:
        pat = re.compile(rf"\b{re.escape(v)}\b")
        hits = [i for i, l in enumerate(lines) if pat.search(l)]
        spans[v] = (min(hits), max(hits)) if hits else (10 ** 9, -1)
    return spans


def min_fill_tw_ub(adj):
    """Treewidth upper bound via min-fill elimination ordering."""
    g = {v: set(ns) for v, ns in adj.items()}
    ub = 0
    while g:
        def fill(v):
            ns = list(g[v])
            return sum(1 for i, a in enumerate(ns) for b in ns[i + 1:]
                       if b not in g[a])
        v = min(g, key=lambda x: (fill(x), len(g[x]), x))
        ub = max(ub, len(g[v]))
        ns = list(g[v])
        for i, a in enumerate(ns):
            for b in ns[i + 1:]:
                g[a].add(b)
                g[b].add(a)
        for a in ns:
            g[a].discard(v)
        del g[v]
    return ub


def greedy_clique_lb(adj):
    """Greedy max-clique lower bound (expand from every start node)."""
    best = 0
    for s in adj:
        clique = [s]
        cand = set(adj[s])
        while cand:
            v = max(cand, key=lambda x: (len(adj[x] & cand), -x))
            clique.append(v)
            cand &= adj[v]
        best = max(best, len(clique))
    return best


def bucket(tw):
    if tw <= 1:
        return "tw<=1 forest/exact-per-segment"
    if tw <= 3:
        return "tw 2-3 junction DP"
    if tw <= 6:
        return "tw 4-6 beam DP"
    return "tw>=7 stochastic"


def analyze(path):
    src = open(path, errors="replace").read()
    stem = os.path.basename(path)
    for suf in (".gpu.c", ".best.c", ".c"):
        if stem.endswith(suf):
            stem = stem[: -len(suf)]
            break
    rec = {"func": stem}
    try:
        vars_ = SS.declared_vars(src)
        names = [v for v, _t in vars_]
        if not names:
            rec["error"] = "no-declared-vars"
            return rec
        lines = src.splitlines()
        spans = var_spans(lines, names)
        segs, _decl, _calls = SEG.source_segments(src)
        # G_seg
        scopes = []
        for (a, b) in segs:
            scopes.append({v for v in names
                           if spans[v][0] < b and spans[v][1] >= a})
        sadj = {i: set() for i in range(len(segs))}
        for i in range(len(segs)):
            for j in range(i + 1, len(segs)):
                if scopes[i] & scopes[j]:
                    sadj[i].add(j)
                    sadj[j].add(i)
        # G_int
        iadj = {v: set() for v in range(len(names))}
        for i in range(len(names)):
            for k in range(i + 1, len(names)):
                a, b = spans[names[i]], spans[names[k]]
                if max(a[0], b[0]) <= min(a[1], b[1]):
                    iadj[i].add(k)
                    iadj[k].add(i)
        tw_seg_ub = min_fill_tw_ub(sadj) if sadj else 0
        seg_clq = greedy_clique_lb(sadj) if sadj else 0
        int_clq = greedy_clique_lb(iadj) if iadj else 0
        # G_var: var primal graph (co-occur in some segment scope)
        vidx = {v: i for i, v in enumerate(names)}
        vadj = {i: set() for i in range(len(names))}
        for sc in scopes:
            idxs = [vidx[v] for v in sc]
            for a in idxs:
                vadj[a].update(idxs)
                vadj[a].discard(a)
        tw_var_ub = min_fill_tw_ub(vadj) if vadj else 0
        var_clq = greedy_clique_lb(vadj) if vadj else 0
        try:
            kappas = SS._source_boundary_kappa(src)
            kmax = max(kappas) if kappas else 0
        except Exception:
            kmax = None
        rec.update({
            "n_seg": len(segs), "n_var": len(names),
            "seg_edges": sum(len(v) for v in sadj.values()) // 2,
            "tw_seg_ub": tw_seg_ub, "seg_clique_lb": seg_clq,
            "tw_var_ub": tw_var_ub, "var_clique_lb": var_clq,
            "tw_var_lb": max(0, var_clq - 1),
            "int_clique_lb": int_clq, "kappa_max_src": kmax,
            "bucket": bucket(tw_var_ub),
            "uncertain": bucket(max(0, var_clq - 1)) != bucket(tw_var_ub),
            "near_miss": stem in NEAR_MISS,
        })
    except Exception as e:
        rec["error"] = repr(e)
    return rec



def _stem(path):
    stem = os.path.basename(path)
    for suf in (".gpu.c", ".best.c", ".c"):
        if stem.endswith(suf):
            return stem[: -len(suf)]
    return stem


def _stats(adj):
    """(treewidth UB, greedy clique LB) for an adjacency dict."""
    if not adj:
        return 0, 0
    return min_fill_tw_ub(adj), greedy_clique_lb(adj)


def analyze_compiled(path):
    """Compiled-liveness scopes: compile the draft once, attribute
    candidate-asm registers to vars via reg2var (same machinery as
    gpu_swarm.encode), segment scopes = vars owning insns in segment.
    G_var/G_int/kappa then measure compiled truth, not text spans.
    Requires the MIPS toolchain on PATH (Colab: run toolchain cell)."""
    func = _stem(path)
    binary = "civ2" if os.path.exists(os.path.join(
        ROOT, "asm", "us", "civ2", "nonmatchings", "game",
        func + ".s")) else "slus"
    rec = {"func": func, "mode": "compiled", "bin": binary}
    try:
        src = open(path, errors="replace").read()
        cand = None
        opt_used = None
        for o in ("-O1 -G8", "-O2 -G8"):
            cand = AP.compile_cand(binary, path, o, func)
            if cand:
                opt_used = o
                break
        if not cand:
            rec["error"] = "baseline-compile-failed"
            return rec
        cand_norm = [A.norm(t) for _w, t in cand]
        asm = AP.cc1_asm(binary, path, opt_used, func) or ""
        reg2var = (AP.reg2var_map(AP.first_def_events(asm, func),
                                  AP.draft_assignments(src))
                   if asm else {})
        names = [v for v, _t in SS.declared_vars(src)]
        if not names:
            rec["error"] = "no-declared-vars"
            return rec
        nameset = set(names)
        vidx = {v: i for i, v in enumerate(names)}
        bounds = SEG.target_boundaries(cand_norm)
        ud = [SS._norm_reg_uses(cand_norm, i) for i in range(len(cand_norm))]
        edges = [0] + bounds + [len(cand_norm)]
        scopes = []
        var_insns = {v: [] for v in names}
        for a, b in zip(edges[:-1], edges[1:]):
            vs = set()
            for i in range(a, min(b, len(cand_norm))):
                for r in ud[i][0] | ud[i][1]:
                    v = reg2var.get(r)
                    if v in nameset:
                        vs.add(v)
                        var_insns[v].append(i)
            scopes.append(vs)
        sadj = {i: set() for i in range(len(scopes))}
        for i in range(len(scopes)):
            for j in range(i + 1, len(scopes)):
                if scopes[i] & scopes[j]:
                    sadj[i].add(j)
                    sadj[j].add(i)
        vadj = {i: set() for i in range(len(names))}
        for sc in scopes:
            idxs = [vidx[v] for v in sc]
            for x in idxs:
                vadj[x].update(idxs)
                vadj[x].discard(x)
        iadj = {i: set() for i in range(len(names))}
        span = {v: ((min(h), max(h)) if h else (10 ** 9, -1))
                for v, h in var_insns.items()}
        for i in range(len(names)):
            for k in range(i + 1, len(names)):
                a, b = span[names[i]], span[names[k]]
                if max(a[0], b[0]) <= min(a[1], b[1]):
                    iadj[i].add(k)
                    iadj[k].add(i)
        tw_seg_ub, seg_clq = _stats(sadj)
        tw_var_ub, var_clq = _stats(vadj)
        _iub, int_clq = _stats(iadj)
        try:
            kt = SS.retail_boundary_kappa(binary, func)
            kt_max = max(kt) if kt else 0
        except Exception:
            kt_max = None
        rec.update({
            "n_seg": len(scopes), "n_var": len(names),
            "seg_edges": sum(len(v) for v in sadj.values()) // 2,
            "tw_seg_ub": tw_seg_ub, "seg_clique_lb": seg_clq,
            "tw_var_ub": tw_var_ub, "var_clique_lb": var_clq,
            "tw_var_lb": max(0, var_clq - 1),
            "int_clique_lb": int_clq, "kappa_T_max": kt_max,
            "bucket": bucket(tw_var_ub),
            "uncertain": bucket(max(0, var_clq - 1)) != bucket(tw_var_ub),
            "near_miss": func in NEAR_MISS,
        })
    except Exception as e:
        rec["error"] = repr(e)
    return rec


def _worker_compiled(path):
    return analyze_compiled(path)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("dirs", nargs="+")
    ap.add_argument("--funcs", nargs="*", default=None)
    ap.add_argument("--out", default=None)
    ap.add_argument("--compiled", action="store_true",
                    help="compiled-liveness scopes (needs MIPS toolchain)")
    ap.add_argument("--jobs", type=int, default=1,
                    help="parallel workers for --compiled (fork pool)")
    args = ap.parse_args()
    def stem_of(fn):
        for suf in (".gpu.c", ".best.c", ".c"):
            if fn.endswith(suf):
                return fn[: -len(suf)]
        return fn
    files, seen = [], set()
    for d in args.dirs:
        for fn in sorted(os.listdir(d)):
            if not fn.endswith(".c"):
                continue
            st = stem_of(fn)
            if st in seen:
                continue
            if args.funcs and st not in args.funcs:
                continue
            seen.add(st)
            files.append(os.path.join(d, fn))
    if args.compiled:
        if args.jobs > 1 and len(files) > 1:
            import multiprocessing as _mp
            with _mp.get_context("fork").Pool(args.jobs) as _pool:
                recs = _pool.map(_worker_compiled, files)
        else:
            recs = [analyze_compiled(p) for p in files]
    else:
        recs = [analyze(p) for p in files]
    ok = [r for r in recs if "error" not in r]
    err = [r for r in recs if "error" in r]
    if args.out:
        with open(args.out, "w") as f:
            for r in recs:
                f.write(json.dumps(r) + "\n")
        print("wrote", args.out)
    print(f"analysed {len(recs)} drafts ({len(err)} errors)")
    cnt = collections.Counter(r["bucket"] for r in ok)
    for b in ("tw<=1 forest/exact-per-segment", "tw 2-3 junction DP",
              "tw 4-6 beam DP", "tw>=7 stochastic"):
        print(f"  {b:34s} {cnt.get(b, 0)}")
    if ok:
        ubs = sorted(r["tw_var_ub"] for r in ok)
        lbs = sorted(r["tw_var_lb"] for r in ok)
        subs = sorted(r["tw_seg_ub"] for r in ok)
        n = len(ubs)
        print(f"tw_var_ub median={ubs[n // 2]} p90={ubs[int(n * 0.9)]} max={ubs[-1]}")
        print(f"tw_var_lb median={lbs[n // 2]} p90={lbs[int(n * 0.9)]} max={lbs[-1]}")
        print(f"tw_seg_ub(dual, diagnostic) median={subs[n // 2]} max={subs[-1]}")
        print(f"uncertain (LB/UB bucket disagree): {sum(r['uncertain'] for r in ok)}")
        print(f"int_clique_lb>9 (forced pin-0 prediction): "
              f"{sum(1 for r in ok if r['int_clique_lb'] > 9)}")
        kkey = "kappa_T_max" if args.compiled else "kappa_max_src"
        km = [r.get(kkey) for r in ok if r.get(kkey) is not None]
        if km:
            print(f"{kkey} median={sorted(km)[len(km) // 2]} max={max(km)}")
    nm = [r for r in ok if r["near_miss"]]
    if nm:
        print("near-miss band:")
        for r in sorted(nm, key=lambda r: (r["tw_var_ub"], r["func"])):
            print(f"  {r['func']} seg={r['n_seg']} var={r['n_var']} "
                  f"tw_var_lb={r['tw_var_lb']} tw_var_ub={r['tw_var_ub']} {r['bucket']}"
                  f"{' UNCERTAIN' if r['uncertain'] else ''}")
    for r in err[:10]:
        print("  ERR", r["func"], r["error"][:120])


if __name__ == "__main__":
    main()
