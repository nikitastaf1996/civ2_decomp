"""Junction-DP pass 2: globally optimal var->reg pinning for a draft.

Segment search's Phase A caps its joint boundary assignment at a
6-var pool / 120 full-compile trials / Hamming<=3 around one seed.
This tool replaces that ceiling with exact variable elimination over
a remap surrogate:

  * compile the incumbent draft once; align candidate insns to the
    target (opcode-equal pairs); attribute candidate $s-regs to vars
    via reg2var (same machinery as gpu_swarm.encode / triage v2);
  * each aligned pair is a factor over the vars attributed in it:
    cost(assignment) = 1 iff the pair's candidate token, with $s-regs
    remapped by the assignment, differs from the target token;
  * simultaneous-liveness (compiled span overlap) pairs get a hard
    inequality factor;
  * min-fill variable elimination gives the surrogate-global optimum
    (exact for the surrogate; bag sizes are the triage tw_var);
  * the assignment is applied to the source and verified by a real
    tm_score compile; rounds iterate (recompile/re-attribute) while
    the true score strictly improves -- never returns worse than start.

Caveats: the surrogate ignores replace-block insns (constant) and
stack pins (domain is the 9 $s-regs; vars without $s attribution in
aligned pairs keep their incumbent pin).  Residual diffs after the
surrogate optimum are structural (expressions/literals), not pinning.
"""
import argparse
import collections
import itertools
import json
import os
import re
import sys
import tempfile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import align_diff as A  # noqa: E402
import auto_pin as AP  # noqa: E402
import segment_search as SEG  # noqa: E402
import stochastic_search as SS  # noqa: E402
try:
    import kb as KB
except Exception:  # pragma: no cover
    KB = None

ROOT = getattr(AP, "ROOT", os.path.dirname(os.path.dirname(
    os.path.abspath(__file__))))
BIG = 10 ** 6
DOM = sorted(AP.SREGS)


# ------------------------------------------------------- variable elimination

def variable_elimination(variables, domains, factors):
    """Min-sum VE. factors: [(scope_tuple, {assignment_tuple: cost})].
    Returns (best_cost, {var: value}). Exact vs brute force."""
    factors = [(tuple(s), dict(t)) for s, t in factors]
    remaining = list(variables)
    elim = {}   # var -> (sep_scope, {sep_assignment: best_value})
    order = []
    cur = list(factors)

    def minfill_key(v, adj):
        nb = sorted(adj[v])
        fill = 0
        for i in range(len(nb)):
            for j in range(i + 1, len(nb)):
                if nb[j] not in adj[nb[i]]:
                    fill += 1
        return (fill, len(nb), v)

    while remaining:
        adj = {v: set() for v in remaining}
        for s, _t in cur:
            for a in s:
                if a in adj:
                    for b in s:
                        if b in adj and b != a:
                            adj[a].add(b)
        v = min(remaining, key=lambda x: minfill_key(x, adj))
        involving = [f for f in cur if v in f[0]]
        cur = [f for f in cur if v not in f[0]]
        if not involving:
            elim[v] = ((), {(): domains[v][0]})
        else:
            scope = []
            for s, _t in involving:
                for u in s:
                    if u not in scope:
                        scope.append(u)
            vi = scope.index(v)
            sep = tuple(u for u in scope if u != v)
            sep_pos = [scope.index(u) for u in sep]
            best = {}
            argmin = {}
            for assign in itertools.product(*[domains[u] for u in scope]):
                ad = dict(zip(scope, assign))
                c = 0
                for s, t in involving:
                    c += t[tuple(ad[u] for u in s)]
                key = tuple(assign[i] for i in sep_pos)
                if key not in best or c < best[key]:
                    best[key] = c
                    argmin[key] = assign[vi]
            elim[v] = (sep, argmin)
            cur.append((sep, best))
        remaining.remove(v)
        order.append(v)
    total = sum(t[()] for s, t in cur if s == ())
    assign = {}
    for v in reversed(order):
        sep, argmin = elim[v]
        assign[v] = argmin[tuple(assign[u] for u in sep)]
    return total, assign


# ------------------------------------------------------------------- factors

def _norm_reg(r):
    return r.lstrip("$")


def _remap_token(tok, repl):
    # norm tokens carry reg names without '$' (A.norm strips it)
    for cr, nr in repl.items():
        tok = re.sub(rf"\b{re.escape(cr)}\b", nr, tok)
    return tok


def pair_factors(pairs, cand_norm, tgt_norm, reg2var, dp_vars, domains):
    """Group aligned pairs by attributed-var scope; dense cost tables.
    Returns (factors, surrogate_const, vars_used)."""
    reg2var = {_norm_reg(k): v for k, v in reg2var.items()}
    groups = collections.defaultdict(list)
    const = 0
    used = set()
    for ci, ti in pairs:
        ctok, ttok = cand_norm[ci], tgt_norm[ti]
        attrs = []          # (var, cand_reg) with cand_reg in SREGS
        seen = set()
        _u, _d = SS._norm_reg_uses(cand_norm, ci)
        for reg in sorted(_u | _d):
            var = reg2var.get(reg)
            if var in dp_vars and reg in AP.SREGS and var not in seen:
                seen.add(var)
                attrs.append((var, reg))
        scope = tuple(sorted(v for v, _ in attrs))
        if not scope:
            const += 0 if ctok == ttok else 1
            continue
        used.update(scope)
        groups[scope].append((attrs, ctok, ttok))
    factors = []
    for scope, items in groups.items():
        table = {}
        for assign in itertools.product(*[domains[v] for v in scope]):
            ad = dict(zip(scope, assign))
            c = 0
            for attrs, ctok, ttok in items:
                repl = {cr: ad[v] for v, cr in attrs}
                if _remap_token(ctok, repl) != ttok:
                    c += 1
            table[assign] = c
        factors.append((scope, table))
    return factors, const, used


def interference_factors(cand_norm, reg2var, dp_vars):
    """Span-overlap inequality factors (compiled candidate insn spans)."""
    reg2var_n = {_norm_reg(k): v for k, v in reg2var.items()}
    hits = collections.defaultdict(list)
    for i in range(len(cand_norm)):
        uses, defs = SS._norm_reg_uses(cand_norm, i)
        for r in uses | defs:
            v = reg2var_n.get(_norm_reg(r))
            if v in dp_vars:
                hits[v].append(i)
    factors = []
    vs = sorted(hits)
    for x in range(len(vs)):
        for y in range(x + 1, len(vs)):
            a, b = vs[x], vs[y]
            ha, hb = hits[a], hits[b]
            if max(min(ha), min(hb)) <= min(max(ha), max(hb)):
                table = {}
                for ra in DOM:
                    for rb in DOM:
                        table[(ra, rb)] = BIG if ra == rb else 0
                factors.append(((a, b), table))
    return factors


# ------------------------------------------------------------------ per func

def run(func, binary, src, opt, rounds=3):
    twords, tlines = AP.target_words_lines(binary, func)
    tgt = A.target_listing(binary, func)
    tgt_norm = [A.norm(t) for _w, t in tgt]
    bounds = SEG.target_boundaries(tgt_norm)
    workdir = tempfile.mkdtemp(prefix="jdp_")
    # NOTE: kb score cache intentionally unused for verification: its
    # canonical key quotients register assignment, so a hit can return
    # another assignment's score (observed: baseline 23 returned for a
    # draft verified at 9).  Exact tm_score compiles only (~1s each).
    cache = None
    evals = [0]

    def tm_of(s):
        p = os.path.join(workdir, "cand.c")
        open(p, "w").write(s)
        evals[0] += 1
        sc = AP.tm_score(binary, p, opt, func, twords, tlines)
        return sc

    cur_src, cur_tm = src, tm_of(src)
    if cur_tm is None:
        return func, {"error": "starting draft does not score"}
    start_tm = cur_tm
    log = [f"start tm={cur_tm} bounds={len(bounds)}"]
    dp_vars_all = {v for v in SEG.declared_locals(src)
                   if not re.fullmatch(r"arg\d+", v)}
    domains = {v: DOM for v in dp_vars_all}

    for rnd in range(rounds):
        if cur_tm == 0:
            break
        p = os.path.join(workdir, "cand.c")
        open(p, "w").write(cur_src)
        cand = AP.compile_cand(binary, p, opt, func)
        if cand is None:
            log.append(f"round{rnd}: compile failed")
            break
        cand = AP.trim_cand(list(cand), tgt)
        cand_norm = [A.norm(t) for _w, t in cand]
        asm = AP.cc1_asm(binary, p, opt, func) or ""
        reg2var = (AP.reg2var_map(AP.first_def_events(asm, func),
                                  AP.draft_assignments(cur_src))
                   if asm else {})
        pairs = SEG.aligned_pairs(cand_norm, tgt_norm)
        pfactors, const, used = pair_factors(
            pairs, cand_norm, tgt_norm, reg2var, dp_vars_all, domains)
        ifactors = interference_factors(cand_norm, reg2var, dp_vars_all)
        variables = sorted(used)
        if not variables:
            log.append(f"round{rnd}: no attributed vars "
                       f"(pairs={len(pairs)} reg2var={len(reg2var)} "
                       f"dp_vars={len(dp_vars_all)} asm={len(asm)})")
            break
        sub_domains = {v: DOM for v in variables}
        factors = pfactors + [f for f in ifactors
                              if f[0][0] in used and f[0][1] in used]
        _cost, assign = variable_elimination(variables, sub_domains, factors)
        changed = {v: r for v, r in assign.items()
                   if SEG.pin_map(cur_src).get(v) != r}
        trial = SEG.apply_assignment(cur_src, assign)
        if trial == cur_src:
            log.append(f"round{rnd}: surrogate optimum = incumbent")
            break
        t = tm_of(trial)
        log.append(f"round{rnd}: vars={len(variables)} "
                   f"interference={len(factors) - len(pfactors)} "
                   f"changed={len(changed)} surrogate_const={const} "
                   f"pairs={len(pairs)} reg2var={len(reg2var)} "
                   f"trial_tm={t} (cur {cur_tm})")
        if t is not None and t < cur_tm:
            cur_src, cur_tm = trial, t
        else:
            break
    res = {"start": start_tm, "best": cur_tm, "evals": evals[0],
           "opt": opt, "log": log,
           "best_src": cur_src if cur_tm < start_tm else None}
    if cache is not None:
        try:
            cache.save()
        except Exception:
            pass
    return func, res


def _infer_bin(func):
    p = os.path.join(ROOT, "asm", "us", "civ2", "nonmatchings", "game",
                     func + ".s")
    return "civ2" if os.path.exists(p) else "slus"


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("drafts", nargs="+")
    ap.add_argument("--bin", default="auto", choices=["auto", "civ2", "slus"])
    ap.add_argument("--opt", default="auto",
                    help="'-O1 -G8', '-O2 -G8' or auto (lower starting tm)")
    ap.add_argument("--rounds", type=int, default=3)
    ap.add_argument("--outdir", default="junction_out")
    args = ap.parse_args(argv)
    os.makedirs(args.outdir, exist_ok=True)
    for path in args.drafts:
        m = re.search(r"(func_[0-9A-Fa-f]+)", os.path.basename(path))
        if not m:
            print(json.dumps({"draft": path, "error": "no func in name"}))
            continue
        func = m.group(1)
        binary = _infer_bin(func) if args.bin == "auto" else args.bin
        src = open(path, errors="replace").read()
        opt = args.opt
        if opt == "auto":
            twords, tlines = AP.target_words_lines(binary, func)
            best = None
            for o in ("-O1 -G8", "-O2 -G8"):
                s = AP.tm_score(binary, path, o, func, twords, tlines)
                if s is not None and (best is None or s < best[0]):
                    best = (s, o)
            if best is None:
                print(json.dumps({"func": func, "error": "uncompilable"}))
                continue
            _f, res = run(func, binary, src, best[1], args.rounds)
            res["opt"] = best[1]
        else:
            _f, res = run(func, binary, src, opt, args.rounds)
            res["opt"] = opt
        out = None
        if res.get("best_src"):
            out = os.path.join(args.outdir, func + ".jdp.c")
            open(out, "w").write(res["best_src"])
        rec = {k: v for k, v in res.items() if k != "best_src"}
        rec["func"] = func
        rec["bin"] = binary
        rec["out"] = out
        print(json.dumps(rec))


if __name__ == "__main__":
    main()
