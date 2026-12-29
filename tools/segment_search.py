#!/usr/bin/env python3
"""Boundary-pinned segment-local search (PRIVATE_complexity_memo.md §6).

Global stochastic search stalls because allocation coupling avalanches: one
wrong live-through assignment poisons every segment.  This tool instead

  1. segments the function at `jal` call boundaries,
  2. reads retail's live-through $s-register assignment at *every* boundary
     (generalising auto-pin's entry copies to all boundaries) and pins the
     corresponding source variables to those registers,
  3. runs steepest-descent mutation search *segment-locally*: a mutation is
     eligible for a segment only if its changed lines fall inside that
     segment (or the declaration zone), and it is accepted only if the
     segment's aligned diff count improves without worsening the global
     try_match score,
  4. verifies any exact result with the real try_match.py.

Segment scores come from norm-alignment block assignment; global acceptance
always uses the relocation-aware positional count (AP.tm_score), with the
pebble-profile pre-filter (stochastic_search.profile_reject) applied before
compiling candidate mutations.

Usage:
  python3 tools/segment_search.py func_80089724 [...]
"""
import argparse
import collections
import difflib
import hashlib
import os
import pickle
import random
import re
import sys
import tempfile
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import align_diff as A  # noqa: E402
import auto_pin as AP  # noqa: E402
import kb as KB  # noqa: E402
import stochastic_search as SS  # noqa: E402


def declared_locals(src):
    out = []
    body = src.split("{", 1)[-1] if "{" in src else src
    for line in body.splitlines():
        if AP.P.DECL_RE.match(line) or re.match(r"^\s*register\s", line):
            m = re.search(r"\b([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?(?:\s*__asm__\([^)]*\))?\s*;", line)
            if m and m.group(1) not in ("if", "for", "while", "return", "else"):
                out.append(m.group(1))
    return out


def pin_map(src):
    out = {}
    for v, r in re.findall(r"register\s+[^;\n]*?\b([A-Za-z_]\w*)\s+__asm__\(\"\$?(\w+)\"\)", src):
        if r.isdigit():
            idx = int(r) - 16
            r = f"s{idx}" if 0 <= idx <= 8 else r
        out[v] = r
    return out


def strip_pin(src, var):
    return re.sub(rf"register\s+((?:[\w\*]+\s+)*?{re.escape(var)})\s+__asm__\([^)]*\);",
                  r"\1;", src, count=1)


def set_pin(src, var, reg):
    """Light-touch decl rewrite: pin var to $s-reg `reg` ('s1') or unpin (None)."""
    pat = re.compile(
        rf"(?m)^(\s*)(?:register\s+)?((?:[\w\*]+\s+)+?){re.escape(var)}"
        rf"\s*(?:\[[^\]]*\])?(?:\s*__asm__\([^)]*\))?\s*;.*$")

    def repl(m):
        ty = m.group(2).strip()
        if reg is None:
            return f"{m.group(1)}{ty} {var};"
        num = f"${16 + int(reg[1:])}" if re.fullmatch(r"s\d", reg) else "$" + reg
        try:
            num = AP.P.numeric("$" + reg)
        except Exception:
            pass
        return f"{m.group(1)}register {ty} {var} __asm__(\"{num}\");"

    return pat.sub(repl, src, count=1)


def textual_live_vars(src, call_lines):
    """Declared locals appearing on both sides of some call line."""
    lines = src.splitlines()
    live = set()
    for v in declared_locals(src):
        hits = [i for i, l in enumerate(lines) if re.search(rf"\b{re.escape(v)}\b", l)]
        if any(min(hits) < c < max(hits) for c in call_lines):
            live.add(v)
    return live


def apply_assignment(src, assignment):
    for var, reg in assignment.items():
        src = set_pin(src, var, reg)
    return src


def name_suggestion(var):
    m = re.match(r"(?:var|temp)_s(\d+)$", var)
    return f"s{m.group(1)}" if m else None


# --------------------------------------------------------------- segmentation

def target_boundaries(tgt_norm):
    return [i + 2 for i, t in enumerate(tgt_norm)
            if t.split(" ")[0] in ("jal", "bal") and i + 2 <= len(tgt_norm)]


def retail_live_regs(tgt_norm, bounds):
    """Per-boundary set of $s regs live across it in the retail listing."""
    ud = [SS._norm_reg_uses(tgt_norm, i) for i in range(len(tgt_norm))]
    INF = float("inf")
    out = []
    for b in bounds:
        live = set()
        for reg in AP.SREGS:
            defs_idx = [i for i in range(len(tgt_norm)) if reg in ud[i][1]]
            uses_idx = [i for i in range(len(tgt_norm)) if reg in ud[i][0]]
            prev = [d for d in defs_idx if d < b]
            if not prev:
                continue
            d0 = prev[-1]
            nxt = min([d for d in defs_idx if d > d0], default=INF)
            if any(b <= u < nxt for u in uses_idx):
                live.add(reg)
        out.append(live)
    return out


def aligned_pairs(cand_norm, tgt_norm):
    cand_ops = [AP.opcode_of(t) for t in cand_norm]
    tgt_ops = [AP.opcode_of(t) for t in tgt_norm]
    sm = difflib.SequenceMatcher(None, cand_ops, tgt_ops)
    pairs = []
    for op, i1, i2, j1, j2 in sm.get_opcodes():
        if op == "equal":
            for k in range(i2 - i1):
                pairs.append((i1 + k, j1 + k))
    return pairs


def _max_weight_assignment(W):
    """Max-weight matching rows->cols for a rectangular weight matrix W
    (Hungarian, O(n^3), zero-padded).  Returns {row: col} for matched
    pairs with positive weight.  Used for boundary seed pinning:
    vars x $s-regs vote matrix -> optimal injective assignment."""
    R = len(W)
    C = len(W[0]) if R else 0
    if not R or not C:
        return {}
    N = max(R, C)
    Mx = max([max(row) for row in W] + [0])
    a = [[0] * (N + 1) for _ in range(N + 1)]
    for i in range(1, N + 1):
        for j in range(1, N + 1):
            w = W[i - 1][j - 1] if i <= R and j <= C else 0
            a[i][j] = Mx - w
    u = [0] * (N + 1)
    v = [0] * (N + 1)
    p = [0] * (N + 1)
    way = [0] * (N + 1)
    for i in range(1, N + 1):
        p[0] = i
        j0 = 0
        minv = [float("inf")] * (N + 1)
        used = [False] * (N + 1)
        while True:
            used[j0] = True
            i0 = p[j0]
            delta = float("inf")
            j1 = -1
            for j in range(1, N + 1):
                if used[j]:
                    continue
                cur = a[i0][j] - u[i0] - v[j]
                if cur < minv[j]:
                    minv[j] = cur
                    way[j] = j0
                if minv[j] < delta:
                    delta = minv[j]
                    j1 = j
            for j in range(N + 1):
                if used[j]:
                    u[p[j]] += delta
                    v[j] -= delta
                else:
                    minv[j] -= delta
            j0 = j1
            if p[j0] == 0:
                break
        while True:
            j1 = way[j0]
            p[j0] = p[j1]
            j0 = j1
            if j0 == 0:
                break
    out = {}
    for j in range(1, N + 1):
        i = p[j]
        if i and i <= R and j <= C and W[i - 1][j - 1] > 0:
            out[i - 1] = j - 1
    return out


def boundary_pins(func, binary, draft_path, opt, tgt_norm, bounds, live_regs):
    """var -> retail $s reg, from register votes near call boundaries."""
    cand = AP.compile_cand(binary, draft_path, opt, func)
    if cand is None:
        return {}, {}
    cand_norm = [A.norm(t) for _w, t in cand]
    src = open(draft_path).read()
    asm = AP.cc1_asm(binary, draft_path, opt, func)
    reg2var = {}
    if asm:
        reg2var = AP.reg2var_map(AP.first_def_events(asm, func),
                                 AP.draft_assignments(src))
    already = set(re.findall(r"register\s+[^;\n]*?\b([A-Za-z_]\w*)\s+__asm__\(", src))
    var_votes = collections.defaultdict(collections.Counter)
    for ci, ti in aligned_pairs(cand_norm, tgt_norm):
        # attribute to a boundary if within +-8 target insns of it
        bidx = [bi for bi, b in enumerate(bounds) if abs(ti - b) <= 8]
        if not bidx:
            continue
        votes = collections.Counter()
        AP.token_votes(cand_norm[ci].split(" "), tgt_norm[ti].split(" "), votes)
        for (creg, treg), w in votes.items():
            if treg not in AP.SREGS:
                continue
            if not any(treg in live_regs[bi] for bi in bidx):
                continue
            var = reg2var.get(creg)
            if var and not var.startswith("arg") and var not in already:
                var_votes[var][treg] += w
    vars_ok = []
    for var in var_votes:
        # must be a declared local with a declaration we can rewrite
        if not re.search(rf"(?m)^\s*[\w\* ]*\b{re.escape(var)}\s*(?:\[[^\]]*\])?(?:\s*__asm__\([^)]*\))?;\s*(?:/\*.*\*/)?$",
                         src.split("{", 1)[-1]):
            continue
        vars_ok.append(var)
    # Max-weight bipartite matching (vars x $s-regs) on the vote matrix:
    # optimal injective assignment.  Supersedes majority-vote +
    # strongest-wins deletion, which dropped a var whose best register
    # lost even when its second choice was free.
    regs = sorted(AP.SREGS)
    W = [[var_votes[v].get(r, 0) for r in regs] for v in vars_ok]
    pins = {vars_ok[i]: regs[j]
            for i, j in _max_weight_assignment(W).items()}
    return pins, {v: dict(c) for v, c in var_votes.items()}


def source_segments(src):
    """(segments, decl_zone) as line-index ranges over src.splitlines().

    segments[i] = (start, end_exclusive) of line ranges split *after* each
    call line; decl_zone = lines before the first statement (incl. header)."""
    lines = src.splitlines()
    ob = next((i for i, l in enumerate(lines) if l.rstrip().endswith("{")), 0)
    decl_end = ob + 1
    while decl_end < len(lines) and (
            AP.P.DECL_RE.match(lines[decl_end])
            or re.match(r"^\s*register\s", lines[decl_end])
            or not lines[decl_end].strip()):
        decl_end += 1
    calls = [c for c in SS._call_lines(src) if c > ob]
    segs = []
    start = decl_end
    for c in calls:
        segs.append((start, c + 1))
        start = c + 1
    segs.append((start, len(lines)))
    return segs, (0, decl_end), calls


def changed_lines(src, src2):
    a, b = src.splitlines(), src2.splitlines()
    sm = difflib.SequenceMatcher(None, a, b)
    changed = set()
    for op, i1, i2, j1, j2 in sm.get_opcodes():
        if op != "equal":
            changed.update(range(i1, i2))
            if j1 < j2 and i1 == i2:
                changed.add(max(0, i1 - 1))
    return changed


def segment_scores(cand_norm, tgt_norm, bounds):
    """Aligned edited-insn count per target segment (split at bounds)."""
    edges = [0] + bounds + [len(tgt_norm)]
    scores = [0] * (len(edges) - 1)
    if not tgt_norm or not scores:
        return scores
    sm = difflib.SequenceMatcher(None, cand_norm, tgt_norm)
    for op, i1, i2, j1, j2 in sm.get_opcodes():
        if op == "equal":
            continue
        # insert-at-end opcodes have j1 == len(tgt_norm): clamp into range
        jj = min(j1, len(tgt_norm) - 1)
        seg = next((si for si in range(len(scores))
                    if edges[si] <= jj < edges[si + 1]), len(scores) - 1)
        scores[seg] += max(i2 - i1, j2 - j1)
    return scores


# ------------------------------------------------------------------- per func

def process(task):
    func, binary, start_src, opt = task
    twords, tlines = AP.target_words_lines(binary, func)
    tgt = A.target_listing(binary, func)
    tgt_norm = [A.norm(t) for _w, t in tgt]
    bounds = target_boundaries(tgt_norm)
    live_regs = retail_live_regs(tgt_norm, bounds)
    kappa_T = SS.retail_boundary_kappa(binary, func)
    workdir = tempfile.mkdtemp(prefix="seg_")
    rng = random.Random(int(hashlib.sha256(func.encode()).hexdigest()[:8], 16))

    def write_src(src, name="cand.c"):
        p = os.path.join(workdir, name)
        open(p, "w").write(src)
        return p

    # If the starting draft itself violates the kappa condition, the textual
    # liveness model is unreliable for this func -- disable the filter rather
    # than rejecting the incumbent (hits real search-best drafts).
    filter_on = SS.PROFILE_FILTER and not SS.profile_reject(start_src, func, binary, kappa_T)

    # kb score/words caches are NOT used for acceptance here: their
    # canonical key quotients register assignment, so pin variants
    # collide (observed live: func_800C67FC $19->$17 flip invisible --
    # cache returned pre-flip 11; func_80094544 returned baseline 23
    # vs true 9).  Exact compiles only below; prior still guides order.
    kb_cache = None
    kb_prior = KB.get_prior()

    def tm(src):
        if kb_cache is not None:
            hit = kb_cache.get_score(binary, func, src, opt)
            if hit is not None:
                return hit, None
        if filter_on and SS.profile_reject(src, func, binary, kappa_T):
            return None, "profile"
        s = AP.tm_score(binary, write_src(src), opt, func, twords, tlines)
        if s is not None and kb_cache is not None:
            kb_cache.put_score(binary, func, src, opt, s)
        return s, None

    def seg_scores_of(src):
        cand = kb_cache.get_words(binary, func, src, opt) if kb_cache is not None else None
        if cand is None:
            p = write_src(src, "seg.c")
            cand = AP.compile_cand(binary, p, opt, func)
            if cand is not None and kb_cache is not None:
                kb_cache.put_words(binary, func, src, opt, list(cand))
        if cand is None:
            return None
        cand = AP.trim_cand(list(cand), tgt)
        return segment_scores([A.norm(t) for _w, t in cand], tgt_norm, bounds)

    cur_src = start_src
    s0, _ = tm(cur_src)
    if s0 is None:
        return func, {"error": "starting draft does not score"}
    cur_tm = s0
    log = [f"start tm={s0} bounds={len(bounds)} kappa_T={kappa_T}"]

    # ---- Phase A: boundary pins via JOINT assignment trials.
    # Single-pin greedy fails here: copying var chains (temp_ret -> temp_c1 ->
    # var -> var_c1) must move together or a copy materialises and the length
    # shifts (+50 positional diffs).  So: multi-start joint assignments over
    # the boundary-live var pool (name-suggested, all-to-each-live-reg), then
    # coordinate refinement.  Pins applied light-touch via set_pin (no body
    # restructure, so segment line maps stay valid).
    live_union = sorted(set().union(*live_regs)) if live_regs else []
    evals_offset = 0
    if live_union:
        import itertools as _it
        base_src = cur_src
        base_pins = pin_map(base_src)
        live_vars = textual_live_vars(base_src, SS._call_lines(base_src))
        pool = [v for v in declared_locals(base_src)
                if v in live_vars or name_suggestion(v) in live_union
                or v in base_pins][:6]
        options = live_union + [None]
        base_assign = {v: (name_suggestion(v) if name_suggestion(v) in live_union
                           else base_pins.get(v)) for v in pool}
        # CSP seeds: per-boundary source live sets matched against retail's
        # live reg sets.  A var live across boundaries B must take a reg in
        # the intersection of those boundaries' retail sets, distinct from
        # other vars sharing a boundary.  Copy-chain threads can violate the
        # strict reading (the true assignment may sit 1 Hamming step from the
        # CSP seed), hence the BFS around the seed below.
        seeds = []
        live_sets_S = SS.source_boundary_live(base_src)
        if live_sets_S and len(live_sets_S) == len(live_regs) and pool:
            var_bounds = {v: [bi for bi, Vs in enumerate(live_sets_S) if v in Vs]
                          for v in pool}

            def domain(v):
                bs = var_bounds.get(v, [])
                if not bs:
                    return None
                dom = set(live_regs[bs[0]])
                for b in bs[1:]:
                    dom &= live_regs[b]
                return dom

            constrained = sorted((v for v in pool if var_bounds.get(v)),
                                 key=lambda v: len(domain(v) or []))

            def bt(i, assign):
                if len(seeds) >= 6:
                    return
                if i == len(constrained):
                    full = dict(assign)
                    for v in pool:
                        if v not in full:
                            sug = name_suggestion(v)
                            full[v] = sug if sug in live_union else base_pins.get(v)
                    seeds.append(full)
                    return
                v = constrained[i]
                for r in sorted(domain(v) or []):
                    if any(assign.get(u) == r
                           and set(var_bounds[u]) & set(var_bounds[v])
                           for u in assign):
                        continue
                    assign[v] = r
                    bt(i + 1, assign)
                    del assign[v]
                    if len(seeds) >= 6:
                        return

            bt(0, {})
        seen = set()
        trials = 0
        best_assign, best_src_a, best_tm_a = None, None, cur_tm

        def try_assign(assign):
            nonlocal trials, best_assign, best_src_a, best_tm_a
            key = tuple(assign.get(v) for v in pool)
            if key in seen or trials >= 120:
                return
            seen.add(key)
            trial = apply_assignment(base_src, assign)
            trials += 1
            ts, _why = tm(trial)
            if ts is not None and ts < best_tm_a:
                best_assign, best_src_a, best_tm_a = dict(assign), trial, ts

        for seed in seeds:
            try_assign(seed)
        try_assign(base_assign)
        for r in live_union:
            try_assign({v: r for v in pool})
        center = seeds[0] if seeds else base_assign
        d = 1
        while best_tm_a > 0 and d <= len(pool) and trials < 120:
            for vars_d in _it.combinations(pool, d):
                opts_d = [[o for o in options if o != center[v]] for v in vars_d]
                for regs_d in _it.product(*opts_d):
                    assign = dict(center)
                    assign.update(zip(vars_d, regs_d))
                    try_assign(assign)
                    if best_tm_a == 0 or trials >= 120:
                        break
                if best_tm_a == 0 or trials >= 120:
                    break
            d += 1
        if best_src_a is not None:
            cur_src, cur_tm = best_src_a, best_tm_a
            log.append(f"phaseA joint {best_assign} -> tm={best_tm_a}")
            if kb_prior is not None:
                for _v in best_assign:
                    kb_prior.credit(f"pin {_v}", 1.0)
            improved = True
            while improved and trials < 160 and cur_tm > 0:
                improved = False
                cur_pins = pin_map(cur_src)
                for v in pool:
                    for r in options:
                        if trials >= 160 or cur_tm == 0:
                            break
                        if cur_pins.get(v) == r:
                            continue
                        trial = set_pin(cur_src, v, r)
                        if trial == cur_src:
                            continue
                        trials += 1
                        ts, _why = tm(trial)
                        if ts is not None and ts < cur_tm:
                            cur_src, cur_tm = trial, ts
                            log.append(f"phaseA refine {v}->{r} -> tm={ts}")
                            if kb_prior is not None:
                                kb_prior.credit(f"pin {v}", 1.0)
                            improved = True
                            break
                    if improved or cur_tm == 0:
                        break
        log.append(f"phaseA done pool={pool} seeds={len(seeds)} trials={trials} tm={cur_tm}")
        evals_offset = trials
    else:
        log.append("phaseA: no live-through regs at any boundary")

    # ---- Phase B: segment-local steepest
    evals = evals_offset
    seg_scores = seg_scores_of(cur_src)
    if seg_scores is None:
        seg_scores = [0] * (len(bounds) + 1)
    total_seg = sum(seg_scores)
    improved_any = True
    rounds = 0
    while improved_any and rounds < 10 and cur_tm > 0:
        improved_any = False
        rounds += 1
        segs, decl_zone, calls = source_segments(cur_src)
        n_call_lines = len(calls)
        for si, (s0_l, s1_l) in enumerate(segs):
            if si >= len(seg_scores):
                break
            nbrs = SS.generate(cur_src, opt)
            cands = []
            for desc, s2, o2 in nbrs:
                if o2 != opt:
                    continue
                ch = changed_lines(cur_src, s2)
                in_seg = all(s0_l <= c < s1_l for c in ch)
                in_decl = all(decl_zone[0] <= c < decl_zone[1] for c in ch)
                if in_seg or in_decl:
                    cands.append((desc, s2))
            if kb_prior is not None:
                th = kb_prior.sample_thetas(rng)
                cands.sort(key=lambda tt: (-th.get(KB.family_of(tt[0]), 0.5), rng.random()))
            else:
                rng.shuffle(cands)
            cands = cands[:60]
            best_c = None
            for desc, s2 in cands:
                sc2 = seg_scores_of(s2)
                evals += 1
                if sc2 is None or si >= len(sc2):
                    continue
                if sc2[si] < seg_scores[si] and (best_c is None or sc2[si] < best_c[0][si]):
                    best_c = (sc2, desc, s2)
            if best_c is None:
                if kb_prior is not None:
                    for _d, _s in cands:
                        kb_prior.debit(_d, 0.05)
                continue
            sc2, desc, s2 = best_c
            ts, why = tm(s2)
            if ts is not None and ts <= cur_tm:
                cur_src, cur_tm, seg_scores = s2, ts, sc2
                applied = desc
                log.append(f"phaseB seg{si}: {desc} -> tm={ts} segscores={sc2}")
                if kb_prior is not None:
                    kb_prior.credit(desc, 1.0)
                    for _d, _s in cands:
                        if _d != desc:
                            kb_prior.debit(_d, 0.05)
                improved_any = True
                # segments rebuilt next round
                break
    res = {"start": s0, "best": cur_tm, "evals": evals, "opt": opt,
           "log": log, "best_src": cur_src if cur_tm < s0 else None,
           "seg_scores": seg_scores}
    if cur_tm == 0:
        p = write_src(cur_src, "best.c")
        res["verified"] = SS.verify_with_try_match(p, func, opt, binary)
    if kb_cache is not None:
        kb_cache.save()
    if kb_prior is not None:
        kb_prior.save()
    return func, res


def _run(task):
    return process(task)


def load_queue():
    queue = {}
    for line in open(os.path.join(ROOT, "docs", "matching_queue.txt")):
        p = line.split(None, 5)
        if len(p) >= 5 and not line.startswith("#"):
            try:
                queue[p[3]] = (int(p[0]), p[4], p[5].strip() if len(p) > 5 else "-O1 -G8")
            except ValueError:
                pass
    return queue


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument("funcs", nargs="*")
    ap.add_argument("--bin", dest="binary", default="civ2", choices=["civ2", "slus"])
    ap.add_argument("--jobs", type=int, default=2)
    ap.add_argument("--no-kb", action="store_true")
    ap.add_argument("--out", default=None)
    ap.add_argument("--drafts-dir", default="/home/user/civ2_segment_drafts")
    args = ap.parse_args(argv)
    KB.ENABLED = not args.no_kb
    global_queue = load_queue()

    tasks = []
    for fn in args.funcs:
        src, origin = SS.load_start(fn, args.binary, global_queue)
        if src is None:
            print(f"{fn}: no starting draft", file=sys.stderr)
            continue
        cand_opts = []
        for o in (SS._prev_opt(fn),
                  global_queue.get(fn, (0, "", "-O1 -G8"))[2],
                  "-O1 -G8", "-O2 -G8", "-O1 -G8 -fno-strength-reduce"):
            if o and o not in cand_opts:
                cand_opts.append(o)
        twords, tlines = AP.target_words_lines(args.binary, fn)
        with tempfile.NamedTemporaryFile("w", suffix=".c", delete=False) as tf:
            tf.write(src)
            tmp = tf.name
        best_opt, best_score = cand_opts[0], None
        for o in cand_opts:
            s = AP.tm_score(args.binary, tmp, o, fn, twords, tlines)
            if s is not None and (best_score is None or s < best_score):
                best_opt, best_score = o, s
        os.unlink(tmp)
        tasks.append((fn, args.binary, src, best_opt))
        print(f"{fn}: start={origin} opt={best_opt} tm={best_score}", file=sys.stderr)

    from multiprocessing import Pool
    results = {}
    with Pool(args.jobs) as pool:
        for fn, res in pool.imap_unordered(_run, tasks):
            results[fn] = res
            print(f"{fn}: start={res.get('start')} best={res.get('best')} "
                  f"evals={res.get('evals')}", file=sys.stderr)

    os.makedirs(args.drafts_dir, exist_ok=True)
    exact = []
    for fn, res in results.items():
        if "best" not in res:
            continue
        if res["best"] < res["start"]:
            open(os.path.join(args.drafts_dir, f"{fn}.segment.c"), "w").write(res["best_src"])
        if res["best"] == 0:
            exact.append(fn)
    pickle.dump(results, open("/tmp/segment_results.pkl", "wb"))

    out_path = args.out or os.path.join(ROOT, "docs", f"segment_report_{args.binary}.md")
    lines = [f"# Segment-search results ({args.binary})", "",
             f"- functions: {len(results)}, exact: {len(exact)} {exact}",
             f"- total tm diffs: {sum(r.get('start',0) for r in results.values())} -> "
             f"{sum(r.get('best',0) for r in results.values())}",
             f"- drafts: `{args.drafts_dir}`", ""]
    for fn in sorted(results):
        res = results[fn]
        lines.append(f"## {fn}")
        if "best" in res:
            lines.append(f"- tm: {res['start']} -> {res['best']} (evals {res['evals']}, "
                         f"verified={res.get('verified')})")
            for entry in res["log"]:
                lines.append(f"- {entry}")
        else:
            lines.append(f"- ERROR {res.get('error','')}")
        lines.append("")
    open(out_path, "w").write("\n".join(lines) + "\n")
    print(f"wrote {out_path}; exact {exact}", file=sys.stderr)
    return 0


if __name__ == "__main__":
    sys.exit(main())
