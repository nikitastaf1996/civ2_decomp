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
  * candidate assignments (VE optimum, incumbent, single-var
    deviations in surrogate-cost order within a slack budget) are
    applied and verified by real tm_score compiles; the best true
    improvement is adopted and rounds iterate (recompile/re-
    attribute) while it strictly improves -- never returns worse
    than start.  (Argmin-only acceptance was tried first: the
    surrogate optimum verified worse than the incumbent on
    func_8002C32C, 13 vs 7 -- allocation side effects the remap
    model cannot see.)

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
    return str(r).lstrip("$")


def _norm_pin_reg(r):
    """pin_map value -> SREG name ('30'->'s8', 's8'->'s8', '$s1'->'s1')."""
    r = _norm_reg(r)
    return AP.NUM2NAME.get(r, r)


def _remap_token(tok, repl):
    # norm tokens carry reg names without '$' (A.norm strips it);
    # placeholder pass so swaps (s1->s2, t0->s1) cannot double-apply
    for i, (cr, nr) in enumerate(repl.items()):
        tok = re.sub(rf"\b{re.escape(cr)}\b", f"\x00{i}\x00", tok)
    for i, (cr, nr) in enumerate(repl.items()):
        tok = tok.replace(f"\x00{i}\x00", nr)
    return tok


def _token_regs(tok):
    """All AP.REGS names in a norm token (incl. paren base), unfiltered:
    attribution must see $t-regs too (call-result temps live there)."""
    toks = tok.split(" ")
    regs = {t for t in toks[1:] if t in AP.REGS}
    for t in toks[1:]:
        m = AP.PAREN_RE.search(t)
        if m and m.group(1) in AP.REGS:
            regs.add(m.group(1))
    return regs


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
        for reg in sorted(_token_regs(ctok)):
            var = reg2var.get(reg)
            if var in dp_vars and var not in seen:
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
        for r in _token_regs(cand_norm[i]):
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


def _factor_cost(factors, assign):
    return sum(t[tuple(assign[u] for u in sc)] for sc, t in factors)


def ranked_candidates(variables, domains, factors, argmin, incumbent,
                      budget=14, slack=3):
    """Surrogate-ranked candidates: VE optimum, incumbent pins, then
    single-var deviations from the optimum in surrogate-cost order
    while within slack of the optimum cost."""
    out = [dict(argmin)]
    seen = {tuple(argmin[v] for v in variables)}
    inc = {v: incumbent.get(v, argmin[v]) for v in variables}
    k = tuple(inc[v] for v in variables)
    if k not in seen:
        out.append(inc)
        seen.add(k)
    if budget <= len(out):
        return out[:budget]
    base = _factor_cost(factors, argmin)
    devs = []
    for v in variables:
        for r in domains[v]:
            if r == argmin[v]:
                continue
            a = dict(argmin)
            a[v] = r
            devs.append((_factor_cost(factors, a), a))
    devs.sort(key=lambda x: x[0])
    for c, a in devs:
        if c > base + slack or len(out) >= budget:
            break
        k = tuple(a[v] for v in variables)
        if k not in seen:
            out.append(a)
            seen.add(k)
    return out


# ------------------------------------------------------------------ per func

def run(func, binary, src, opt, rounds=3, cand_budget=14):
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
        # Pinned vars: the draft's own __asm__ pins are authoritative
        # attribution (first-def matching misses them, e.g. func_80094544
        # var_v0; it mapped only arg saves on func_800C67FC).
        for v, r in SEG.pin_map(cur_src).items():
            if v in dp_vars_all:
                reg2var[_norm_pin_reg(r)] = v
        pairs = SEG.aligned_pairs(cand_norm, tgt_norm)
        pfactors, const, used = pair_factors(
            pairs, cand_norm, tgt_norm, reg2var, dp_vars_all, domains)
        ifactors = interference_factors(cand_norm, reg2var, dp_vars_all)
        variables = sorted(used)
        if not variables:
            log.append(f"round{rnd}: no attributed vars "
                       f"(pairs={len(pairs)} reg2var={len(reg2var)} "
                       f"dp_vars={len(dp_vars_all)} asm={len(asm)} "
                       f"reg2var_map={dict(list(reg2var.items())[:6])})")
            break
        sub_domains = {v: DOM for v in variables}
        factors = pfactors + [f for f in ifactors
                              if f[0][0] in used and f[0][1] in used]
        ve_cost, assign = variable_elimination(variables, sub_domains, factors)
        pm = SEG.pin_map(cur_src)
        # Sparse incumbent: respect current pins; surrogate fills the rest.
        incumbent = {v: _norm_pin_reg(pm[v]) for v in variables if v in pm}
        cands = ranked_candidates(variables, sub_domains, factors, assign,
                                  incumbent, cand_budget)
        best_t, best_cand_src = None, None
        tried = []
        for cand_assign in cands:
            trial = SEG.apply_assignment(cur_src, cand_assign)
            if trial == cur_src:
                continue
            t = tm_of(trial)
            tried.append(t)
            if t is not None and (best_t is None or t < best_t):
                best_t, best_cand_src = t, trial
        log.append(f"round{rnd}: vars={len(variables)} "
                   f"interference={len(factors) - len(pfactors)} "
                   f"surrogate_min={ve_cost}+const{const} "
                   f"pairs={len(pairs)} reg2var={len(reg2var)} "
                   f"pinned={len(pm)} "
                   f"cands_tried={len(tried)} best_trial_tm={best_t} "
                   f"(cur {cur_tm})")
        if best_t is not None and best_t < cur_tm:
            cur_src, cur_tm = best_cand_src, best_t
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
    ap.add_argument("--cand-budget", type=int, default=14)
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
            _f, res = run(func, binary, src, best[1], args.rounds, args.cand_budget)
            res["opt"] = best[1]
        else:
            _f, res = run(func, binary, src, opt, args.rounds, args.cand_budget)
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
