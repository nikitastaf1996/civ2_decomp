#!/usr/bin/env python3
"""GPU-batched joint-assignment search for PSX decompilation (Colab edition).

Reformulation (see docs/gpu_colab_design.md).  The CPU swarm pays one
cc1+as invocation (~0.3 s) per candidate and explores ~10^2-10^3 candidates
per function.  The subspace where exacts actually hide -- jointly assigning
each source variable a callee-saved register pin and a declared integer type
-- has *local, known* consequences for the compiled assembly:

  * pinning var -> $sN renames the register tokens of every instruction
    holding that var (attribution from the ONE baseline compile, via
    auto_pin.first_def_events/reg2var_map);
  * the declared type sets the load/store opcode at accesses through that
    var (the proven pinwidth mechanism: signedness/width follow the type);
  * two simultaneously-live vars pinned to the same $s-reg collide.

Given those rules the predicted assembly of ANY assignment is obtained by
pure tensor rewriting of the baseline stream, so the predicted diff of a
population of 10^4-10^5 assignments is a few batched GPU ops
(gather/where/compare/sum) instead of 10^4 compiler invocations.  An
elitist evolution strategy + batched coordinate polish minimises the
predicted (aligned) diff; the real compiler then verifies only the top-K
survivors with the positional tm_score, and exacts are banked/spliced
exactly as in tools/swarm_driver.py.

The predicted score is a *screening* metric only (aligned, like the old
auto-pin v1 metric -- it can diverge from the positional tm_score).
Acceptance is always AP.tm_score / try_match.

Usage:
  python3 tools/gpu_swarm.py [--bin civ2|slus|both] [--limit N]
      [--funcs f1 f2 ...] [--pop 16384] [--gens 30] [--topk 48]
      [--out gpu_out] [--pack]
Resume-safe: functions already in <out>/progress.jsonl are skipped.
"""
import argparse
import collections
import difflib
import hashlib
import json
import multiprocessing as mp
import os
import random
import re
import shutil
import subprocess
import sys
import tempfile
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
if os.path.isdir("/tmp/mipsbin"):
    os.environ["PATH"] = "/tmp/mipsbin:" + os.environ.get("PATH", "")
if os.path.isdir("/tmp/pylibs"):
    os.environ["PYTHONPATH"] = "/tmp/pylibs"
import align_diff as A          # noqa: E402
import auto_pin as AP           # noqa: E402
import segment_search as SEG    # noqa: E402
import stochastic_search as SS  # noqa: E402

import torch  # noqa: E402

DEVICE = "cuda" if torch.cuda.is_available() else "cpu"
SREGS = [f"s{i}" for i in range(9)]            # pin codes 1..9 -> s0..s8
TYPES = ["s8", "u8", "s16", "u16", "s32", "u32"]  # type codes 1..6
LOADOPS = {"lb": 1, "lbu": 1, "lh": 4, "lhu": 4, "lw": 16, "lwl": 4, "lwr": 4, "ld": 8}
STOREOPS = {"sb": 1, "sh": 4, "sw": 16, "swl": 4, "swr": 4, "sd": 8}
TYPEOP_LOAD = {"s8": "lb", "u8": "lbu", "s16": "lh", "u16": "lhu", "s32": "lw", "u32": "lw"}
TYPEOP_STORE = {"s8": "sb", "u8": "sb", "s16": "sh", "u16": "sh", "s32": "sw", "u32": "sw"}
OPT_FALLBACKS = ["-O1 -G8", "-O2 -G8", "-O1 -G8 -fno-schedule-insns2",
                 "-O2 -G8 -fno-strength-reduce", "-O1 -G0",
                 "-O1 -G8 -fno-schedule-insns"]
COLLSION_W = 4
PRICE_W = 2


def log(*a):
    print(*a, flush=True)


# --------------------------------------------------------------------- corpus

def load_corpus(bins):
    out = []
    for binary in bins:
        text = open(os.path.join(ROOT, "src", binary, "game.c")).read()
        for m in re.finditer(r'INCLUDE_ASM\("[^"]+",\s*(func_[0-9A-Fa-f]+)\)', text):
            out.append((binary, m.group(1)))
    return out


def swarm_priors():
    """func -> (best score, opt) from the CPU swarm log, if present."""
    pri = {}
    p = os.path.join(ROOT, "docs", "swarm_progress.jsonl")
    if os.path.exists(p):
        for line in open(p):
            try:
                r = json.loads(line)
            except Exception:
                continue
            fn, b = r.get("func"), r.get("best")
            if fn and b is not None and (fn not in pri or b < pri[fn][0]):
                pri[fn] = (b, r.get("opt"))
    return pri


def find_draft(binary, func):
    dirs = [os.environ.get("CIV2_DRAFTS", ""),
            os.path.expanduser("~/civ2_search_drafts"),
            os.path.join(os.path.dirname(ROOT), "civ2_search_drafts")]
    for d in dirs:
        if d:
            for suf in (".best.c", ".segment.c", ".pinned.c"):
                p = os.path.join(d, func + suf)
                if os.path.exists(p):
                    return open(p).read(), "draft:" + suf
    import pickle
    for cache_p in (f"/tmp/m2c_cache_{binary}_v2.pkl", f"/tmp/m2c_cache_{binary}.pkl"):
        if os.path.exists(cache_p):
            try:
                drafts = {n: c for n, _a, c in pickle.load(open(cache_p, "rb")) if c}
            except Exception:
                continue
            if func in drafts:
                return A.PROLOGUE + drafts[func] + "\n", "raw-m2c"
    return None, None


def write_tmp(src, tag="gpu_"):
    fd, p = tempfile.mkstemp(prefix=tag, suffix=".c")
    with os.fdopen(fd, "w") as f:
        f.write(src)
    return p


# ------------------------------------------------------------------ encoding

def parse_insn(norm_text):
    """norm text -> (op, [regnames in order], imm_key)."""
    toks = norm_text.split()
    if not toks:
        return "", [], ""
    op, regs, imms = toks[0], [], []
    for tok in toks[1:]:
        m = AP.PAREN_RE.search(tok)
        if tok in AP.REGS:
            regs.append(tok)
        elif m and m.group(1) in AP.REGS:
            regs.append(m.group(1))
            pre = tok[:m.start()]
            if pre and pre != "0":
                imms.append(pre)
        elif tok != "T":
            imms.append(tok)
    return op, regs, " ".join(imms)


def encode(cand_norm, tgt_norm, reg2var, var_index):
    """Integer tensors describing baseline candidate + aligned target."""
    pairs = {}
    sm = difflib.SequenceMatcher(None,
                                 [AP.opcode_of(t) for t in cand_norm],
                                 [AP.opcode_of(t) for t in tgt_norm])
    for op, i1, i2, j1, j2 in sm.get_opcodes():
        if op == "equal":
            for k in range(i2 - i1):
                pairs[i1 + k] = j1 + k
    REGIDS = {r: i for i, r in enumerate(sorted(AP.REGS))}
    PAD = len(REGIDS)
    OPIDS = {op: i for i, op in enumerate(sorted(
        {parse_insn(t)[0] for t in cand_norm + tgt_norm} |
        set(TYPEOP_LOAD.values()) | set(TYPEOP_STORE.values())))}
    S = 4
    n = len(cand_norm)
    V = len(var_index)
    base_op = [0] * n
    base_reg = [[PAD] * S for _ in range(n)]
    slot_var = [[V] * S for _ in range(n)]          # V = sentinel (unattributed)
    val_var = [V] * n
    val_kind = [0] * n                              # 0 none, 1 load, 2 store
    tgt_op = [0] * n
    tgt_reg = [[PAD] * S for _ in range(n)]
    tgt_reg_ok = [[False] * S for _ in range(n)]
    aligned = [False] * n
    imm_const = 0
    votes = collections.defaultdict(collections.Counter)  # var -> target reg votes

    def var_of(reg):
        v = reg2var.get(reg)
        return var_index.get(v, V) if v else V

    for j, ct in enumerate(cand_norm):
        op, regs, cimm = parse_insn(ct)
        base_op[j] = OPIDS[op]
        for s, r in enumerate(regs[:S]):
            base_reg[j][s] = REGIDS[r]
            slot_var[j][s] = var_of(r)
        kind = 1 if op in LOADOPS else (2 if op in STOREOPS else 0)
        if kind and regs:
            val_kind[j] = kind
            val_var[j] = var_of(regs[0])
        if j in pairs:
            aligned[j] = True
            top, tregs, timm = parse_insn(tgt_norm[pairs[j]])
            tgt_op[j] = OPIDS[top]
            for s, r in enumerate(tregs[:S]):
                tgt_reg[j][s] = REGIDS[r]
                tgt_reg_ok[j][s] = True
            if cimm != timm:
                imm_const += 1
            for s, r in enumerate(regs[:S]):
                vi = slot_var[j][s]
                if vi < V and s < len(tregs) and tregs[s] in SREGS:
                    votes[vi][tregs[s]] += 1
    unaligned_const = sum(1 for j in range(n) if not aligned[j])
    return dict(REGIDS=REGIDS, PAD=PAD, OPIDS=OPIDS, n=n, V=V,
                base_op=base_op, base_reg=base_reg, slot_var=slot_var,
                val_var=val_var, val_kind=val_kind, tgt_op=tgt_op,
                tgt_reg=tgt_reg, tgt_reg_ok=tgt_reg_ok, aligned=aligned,
                imm_const=imm_const, unaligned_const=unaligned_const,
                votes=votes)


def live_overlap_pairs(src, var_names):
    lines = src.splitlines()
    span = {}
    for i, v in enumerate(var_names):
        hits = [j for j, l in enumerate(lines) if re.search(rf"\b{re.escape(v)}\b", l)]
        span[i] = (min(hits), max(hits)) if hits else (10 ** 9, -1)
    pairs = []
    for i in range(len(var_names)):
        for k in range(i + 1, len(var_names)):
            a, b = span[i], span[k]
            if max(a[0], b[0]) <= min(a[1], b[1]):
                pairs.append((i, k))
    return pairs


def build_price_terms(src, vars_, kappa_T):
    """ATG-style cut-price terms: (incidence (B,V) float, kappa (B,)) or None.

    Sites = segments between call boundaries on a line; a live-through var
    is a shared index across the segments of its live range.  Retail's
    kappa_T(b) is the cut price at boundary b (how many shared indices must
    be paid for in $s-regs there).  Per-boundary rows when source/retail
    boundary counts agree, else one aggregate row (sum over boundaries).
    """
    if not kappa_T:
        return None
    try:
        live_sets = SS.source_boundary_live(src)
    except Exception:
        return None
    if not live_sets:
        return None
    var_index = {n: i for i, (n, _t) in enumerate(vars_)}
    V = len(vars_)
    if len(live_sets) == len(kappa_T):
        inc, kap = [], []
        for sset, k in zip(live_sets, kappa_T):
            row = [0.0] * V
            for v in sset:
                if v in var_index:
                    row[var_index[v]] = 1.0
            inc.append(row)
            kap.append(float(k))
        return inc, kap
    row = [0.0] * V
    for sset in live_sets:
        for v in sset:
            if v in var_index:
                row[var_index[v]] += 1.0
    return [row], [float(sum(kappa_T))]


class Scorer:
    """Batched predicted-diff for populations of (pin, type) genomes."""

    def __init__(self, enc, price_terms=None):
        self.enc = enc
        # Value tensors are int32 (halves scorer memory traffic vs int64;
        # every id/count here is far inside int32 range).  Pure *index*
        # tensors (slot_var/val_var/val_kind) stay long for gather.
        ti = lambda x: torch.tensor(x, device=DEVICE, dtype=torch.int32)  # noqa: E731
        tl = lambda x: torch.tensor(x, device=DEVICE, dtype=torch.long)  # noqa: E731
        self.base_op = ti(enc["base_op"])
        self.tgt_op = ti(enc["tgt_op"])
        self.aligned = torch.tensor(enc["aligned"], device=DEVICE, dtype=torch.bool)
        self.base_reg = ti(enc["base_reg"])                    # (n,S)
        self.tgt_reg = ti(enc["tgt_reg"])
        self.tgt_ok = torch.tensor(enc["tgt_reg_ok"], device=DEVICE, dtype=torch.bool)
        self.slot_var = tl(enc["slot_var"])                    # (n,S), V=sentinel
        self.val_var = tl(enc["val_var"])
        self.val_kind = tl(enc["val_kind"])
        self.const = enc["imm_const"] + enc["unaligned_const"]
        # pin code -> unified reg id (code 0 / sentinel V -> PAD)
        self.pin2reg = torch.full((10,), enc["PAD"], device=DEVICE, dtype=torch.int32)
        for code, r in enumerate(SREGS, start=1):
            self.pin2reg[code] = enc["REGIDS"][r]
        # typeop table (7,3): [typecode][kind] -> op id; kind0 = baseline marker -1
        top = torch.full((7, 3), -1, device=DEVICE, dtype=torch.int32)
        for code, ty in enumerate(TYPES, start=1):
            top[code][1] = enc["OPIDS"][TYPEOP_LOAD[ty]]
            top[code][2] = enc["OPIDS"][TYPEOP_STORE[ty]]
        self.typeop = top
        self.price_inc = None
        self.price_kap = None
        if price_terms:
            inc, kap = price_terms
            self.price_inc = torch.tensor(inc, device=DEVICE, dtype=torch.float32)
            self.price_kap = torch.tensor(kap, device=DEVICE, dtype=torch.float32)

    def score(self, pins, types, coll_pairs_t):
        """pins,types: (P,V) long. Returns (P,) predicted diffs."""
        P, V = pins.shape
        PAD = self.enc["PAD"]
        # --- registers: pin code of the var owning each slot
        pinreg_var = torch.full((P, V + 1), PAD, device=DEVICE, dtype=torch.int32)
        pinreg_var[:, :V] = self.pin2reg[pins]
        pred_reg = pinreg_var[:, self.slot_var]               # (P,n,S)
        pred_reg = torch.where(pred_reg != PAD, pred_reg, self.base_reg.unsqueeze(0))
        reg_miss = ((pred_reg != self.tgt_reg.unsqueeze(0)) & self.tgt_ok.unsqueeze(0))
        reg_miss = reg_miss.sum(dim=(1, 2))
        # --- opcodes: type of the value var at load/store sites
        type_var = torch.zeros((P, V + 1), device=DEVICE, dtype=torch.int32)
        type_var[:, :V] = types
        tcode = type_var[:, self.val_var]                     # (P,n)
        mapped = self.typeop[tcode.long(), self.val_kind.unsqueeze(0).expand(P, -1)]
        pred_op = torch.where(mapped >= 0, mapped, self.base_op.unsqueeze(0))
        op_miss = ((pred_op != self.tgt_op.unsqueeze(0)) & self.aligned.unsqueeze(0)).sum(dim=1)
        out = reg_miss + op_miss + self.const
        # --- pin-collision penalty over simultaneously-live var pairs
        if coll_pairs_t is not None and coll_pairs_t.shape[0] > 0:
            a = pins[:, coll_pairs_t[:, 0]]
            b = pins[:, coll_pairs_t[:, 1]]
            out = out + COLLSION_W * ((a == b) & (a != 0)).sum(dim=1)
        # --- ATG cut-price deficit: shared indices crossing a boundary must
        # be paid for in $s-regs; under-provision at any cut is penalised
        # (soft version of the memo §5 pebble-profile necessary condition).
        if self.price_inc is not None:
            pinned = (pins != 0).float()
            counts = pinned @ self.price_inc.t()
            deficit = torch.relu(self.price_kap.unsqueeze(0) - counts).sum(dim=1)
            out = out + (PRICE_W * deficit).long()
        return out


# --------------------------------------------------------------------- genome

def domains_for(vars_, enc):
    """Per-var allowed (pin codes, type codes). Code 0 = keep baseline."""
    pin_dom, type_dom = [], []
    int_types = set(TYPES) | {"int", "uint", "unsigned", "signed"}
    for vi, (name, typ) in enumerate(vars_):
        pins = {0}
        for r in SREGS:
            pins.add(SREGS.index(r) + 1)
        pin_dom.append(sorted(pins))
        if typ.strip().rstrip("*").strip() in int_types and "*" not in typ:
            type_dom.append([0] + list(range(1, 7)))
        else:
            type_dom.append([0])
    return pin_dom, type_dom


def apply_genome(src, vars_, pin_codes, type_codes):
    """Materialise a genome: type rewrites, then SEG.set_pin pin rewrites."""
    out = src
    for vi, (name, typ) in enumerate(vars_):
        tc = type_codes[vi]
        if tc:
            newt = TYPES[tc - 1]
            pat = re.compile(rf"(?m)^(\s*(?:register\s+)?)"
                             rf"(?:s8|u8|s16|u16|s32|u32|u?int|u?long|unsigned|signed)"
                             rf"(\s+\*?\s*{re.escape(name)}\b)")
            out2 = pat.sub(rf"\g<1>{newt}\g<2>", out, count=1)
            if out2 != out:
                out = out2
    for vi, (name, typ) in enumerate(vars_):
        pc = pin_codes[vi]
        if pc:
            out = SEG.set_pin(out, name, SREGS[pc - 1])
    return out


def sample_pop(rng, P, V, pin_dom, type_dom, seeds):
    dev = DEVICE
    pins = torch.zeros((P, V), device=dev, dtype=torch.long)
    types = torch.zeros((P, V), device=dev, dtype=torch.long)
    for vi in range(V):
        pd, td = pin_dom[vi], type_dom[vi]
        if len(pd) > 1:
            keep_p = 0.55
            choice = torch.rand(P, device=dev)
            alt = torch.tensor([pd[1 + (rng.randrange(len(pd) - 1)) if len(pd) > 1 else 0]
                                for _ in range(P)], device=dev)
            pins[:, vi] = torch.where(choice < keep_p,
                                      torch.zeros(P, device=dev, dtype=torch.long), alt)
            # seeds (vote-greedy etc.) overwrite below
        if len(td) > 1:
            choice = torch.rand(P, device=dev)
            alt = torch.tensor([td[1 + rng.randrange(len(td) - 1)] for _ in range(P)],
                               device=dev)
            types[:, vi] = torch.where(choice < 0.7,
                                       torch.zeros(P, device=dev, dtype=torch.long), alt)
    for si, (sp, st) in enumerate(seeds):
        if si < P:
            pins[si] = torch.tensor(sp, device=dev, dtype=torch.long)
            types[si] = torch.tensor(st, device=dev, dtype=torch.long)
    return pins, types


def mutate(rng, pins, types, pin_dom_t, type_dom_t):
    """In-place mutation of a batch of genomes at domain-respecting rates."""
    P, V = pins.shape
    for vi in range(V):
        pd = pin_dom_t[vi]
        if len(pd) > 1:
            m = torch.rand(P, device=DEVICE) < 0.10
            if m.any():
                idx = torch.randint(0, len(pd), (P,), device=DEVICE)
                vals = pd[idx]
                pins[m, vi] = vals[m]
        td = type_dom_t[vi]
        if len(td) > 1:
            m = torch.rand(P, device=DEVICE) < 0.06
            if m.any():
                idx = torch.randint(0, len(td), (P,), device=DEVICE)
                vals = td[idx]
                types[m, vi] = vals[m]
    return pins, types


def gpu_search(scorer, vars_, enc, coll_pairs, pop=16384, gens=30, seed=0):
    V = len(vars_)
    pin_dom, type_dom = domains_for(vars_, enc)
    rng = random.Random(seed)
    # vote-greedy seed: per var majority voted target $s-reg, injective-ish
    seed_pins = [0] * V
    taken = {}
    order = sorted(range(V),
                   key=lambda vi: -max(enc["votes"][vi].values(), default=0))
    for vi in order:
        if enc["votes"][vi]:
            r, c = enc["votes"][vi].most_common(1)[0]
            if c >= 2 and r not in taken:
                seed_pins[vi] = SREGS.index(r) + 1
                taken[r] = vi
    seeds = [(seed_pins, [0] * V), ([0] * V, [0] * V)]
    pin_dom_t = [torch.tensor(d, device=DEVICE, dtype=torch.long) for d in pin_dom]
    type_dom_t = [torch.tensor(d, device=DEVICE, dtype=torch.long) for d in type_dom]
    coll_t = (torch.tensor(coll_pairs, device=DEVICE, dtype=torch.long)
              if coll_pairs else torch.empty((0, 2), device=DEVICE, dtype=torch.long))
    pins, types = sample_pop(rng, pop, V, pin_dom, type_dom, seeds)
    hall = {}  # genome bytes -> (score, pins, types)
    best_score = None
    for gen in range(gens):
        sc = scorer.score(pins, types, coll_t)
        vals = sc.tolist()                       # one sync for all scores
        elites = torch.argsort(sc)[:max(16, pop // 32)]
        elite_idx = elites.tolist()              # one batched sync for indices
        b = vals[elite_idx[0]]
        if best_score is None or b < best_score:
            best_score = b
        ep = pins[elites].cpu().numpy()          # one batched copy, not 32
        et = types[elites].cpu().numpy()
        for j, ei in enumerate(elite_idx[:32]):
            gp, gt = ep[j], et[j]
            hall[(gp.tobytes(), gt.tobytes())] = (vals[ei], gp, gt)
        if best_score == scorer.const:      # predicted-perfect floor reached
            break
        elite_pins = pins[elites].clone()
        elite_types = types[elites].clone()
        children_p = []
        children_t = []
        n_child = pop - len(elites)
        src_idx = torch.randint(0, len(elites), (n_child,), device=DEVICE)
        cp = elite_pins[src_idx].clone()
        ct = elite_types[src_idx].clone()
        mutate(rng, cp, ct, pin_dom_t, type_dom_t)
        pins = torch.cat([elite_pins, cp])
        types = torch.cat([elite_types, ct])
    # Batched steepest-descent polish from the hall-of-fame best: score ALL
    # single-mutation neighbours in one call per step (host-side shadow
    # genomes, one sync per step) instead of per-var tiny batches with a
    # sync per trial.  Stops at a true single-mutation local optimum.
    arch = sorted(hall.values(), key=lambda x: x[0])
    if arch:
        bp_h = arch[0][1].astype(int).copy()
        bt_h = arch[0][2].astype(int).copy()

        def _score_host(pn, tn):
            tp = torch.tensor(pn, device=DEVICE, dtype=torch.long)
            tt = torch.tensor(tn, device=DEVICE, dtype=torch.long)
            return scorer.score(tp, tt, coll_t).tolist()

        bs = _score_host([bp_h.tolist()], [bt_h.tolist()])[0]
        hall[(bp_h.tobytes(), bt_h.tobytes())] = (bs, bp_h.copy(), bt_h.copy())
        for _step in range(32):
            if bs == scorer.const:
                break
            Pn, Tn, spec = [], [], []
            base_p, base_t = bp_h.tolist(), bt_h.tolist()
            for vi in range(V):
                for code in pin_dom[vi]:
                    if code == base_p[vi]:
                        continue
                    g = list(base_p); g[vi] = code
                    Pn.append(g); Tn.append(list(base_t)); spec.append((0, vi, code))
                for code in type_dom[vi]:
                    if code == base_t[vi]:
                        continue
                    g = list(base_t); g[vi] = code
                    Pn.append(list(base_p)); Tn.append(g); spec.append((1, vi, code))
            if not Pn:
                break
            TS = _score_host(Pn, Tn)
            bi = min(range(len(TS)), key=TS.__getitem__)
            if TS[bi] >= bs:
                break
            kind, vi, code = spec[bi]
            if kind == 0:
                bp_h[vi] = code
            else:
                bt_h[vi] = code
            bs = TS[bi]
            hall[(bp_h.tobytes(), bt_h.tobytes())] = (bs, bp_h.copy(), bt_h.copy())
        arch = sorted(hall.values(), key=lambda x: x[0])
    return arch, best_score


def select_diverse(arch, topk, base_pins=None, pin_lambda=12):
    """Greedy max-diversity subset of the hall-of-fame (calibrated score).

    Predicted-best genomes cluster (near-duplicates differing in neutral
    traits); verifying 48 near-identical sources wastes the CPU budget and
    misses the modes where the simulator's aligned metric diverges from the
    positional one. Accept a genome only if it differs in >=2 traits from
    every already-picked one; backfill by score order afterwards.

    Ranking uses the calibrated score pred + pin_lambda * effective_pins
    (verify_log regression: ~+2.7 tm per pin; λ=12 minimised within-pool
    selection regret on logged data — see docs/math_pebbles_gpu_atg.md
    Pebble 1). Effective pins count baseline-pinned vars kept at code 0.
    """
    if not arch or topk <= 0:
        return []
    bp = base_pins or [0] * len(arch[0][1])

    def calib(item):
        eff = sum(1 for j, c in enumerate(item[1].tolist()) if c != 0 or bp[j])
        return item[0] + pin_lambda * eff

    arch = sorted(arch, key=calib)
    picked, picked_ids, picked_vecs = [], set(), []

    def vec(item):
        return item[1].tolist() + item[2].tolist()

    for item in arch:
        if len(picked) >= topk:
            break
        v = vec(item)
        if all(sum(a != b for a, b in zip(v, pv)) >= 2 for pv in picked_vecs):
            picked.append(item)
            picked_ids.add(id(item))
            picked_vecs.append(v)
    if len(picked) < topk:
        for item in arch:
            if len(picked) >= topk:
                break
            if id(item) not in picked_ids:
                picked.append(item)
                picked_ids.add(id(item))
    return picked


# ---------------------------------------------------------------- verification

def bank_and_splice(binary, func, draft_src, opt, outdir):
    """Mirror of swarm_driver.bank_and_splice with parameterised paths."""
    bankp = os.environ.get("CIV2_BANK", os.path.join(ROOT, "bank.json"))
    code = "\n".join(l for l in draft_src.splitlines()
                     if not l.startswith("#include")) + "\n"
    bank = json.load(open(bankp)) if os.path.exists(bankp) else {}
    if func in bank and bank[func].get("bin") == binary:
        return "already-banked"
    bank[func] = {"bin": binary, "opt": opt or "-O1 -G8", "code": code}
    json.dump(bank, open(bankp, "w"), indent=1)
    gcpath = os.path.join(ROOT, "src", binary, "game.c")
    backup = os.path.join(outdir, f"game_{binary}.pre-splice-{func}")
    shutil.copy(gcpath, backup)
    r = subprocess.run([sys.executable, os.path.join(ROOT, "tools", "splice_matched.py")],
                       cwd=ROOT, capture_output=True, text=True, timeout=300)
    gc = open(gcpath).read()
    m = re.search(r"^[\w\* ]*?" + re.escape(func) + r"\([^)]*\)\s*\{", gc, re.M)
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
    vp = write_tmp('#include "common.h"\n#include "m2c_macros.h"\nvoid *memcpy();\n'
                   + body + "\n", "verify_")
    r2 = subprocess.run([sys.executable, os.path.join(ROOT, "tools", "try_match.py"),
                         vp, func, "--bin", binary, "--opt", opt or "-O1 -G8"],
                        cwd=ROOT, capture_output=True, text=True, timeout=180)
    if "MATCH" in r2.stdout and "diffs" not in r2.stdout:
        return "spliced+verified"
    shutil.copy(backup, gcpath)
    return "splice-verify-FAILED tail=" + repr((r2.stdout + r2.stderr)[-200:])


# ------------------------------------------------------------------- per func

def stage_a(binary, func, args, priors):
    """CPU baseline + encode + GPU search.  Returns a finish-rec for skips,
    or a state dict ("_state" key) for stage_b (verify)."""
    t0 = time.time()
    src, origin = find_draft(binary, func)
    if src is None:
        return {"bin": binary, "func": func, "skipped": "no-draft"}
    twords, tlines = AP.target_words_lines(binary, func)
    base_path = write_tmp(src)
    # baseline opt: swarm prior first, then the two stock fallbacks
    cand_opts = []
    if func in priors and priors[func][1]:
        cand_opts.append(priors[func][1])
    for o in ("-O1 -G8", "-O2 -G8"):
        if o not in cand_opts:
            cand_opts.append(o)
    best_opt, baseline_tm = None, None
    _tb = time.time()
    for o in cand_opts:
        s = AP.tm_score(binary, base_path, o, func, twords, tlines)
        if s is not None and (baseline_tm is None or s < baseline_tm):
            best_opt, baseline_tm = o, s
    t_base = round(time.time() - _tb, 2)
    if baseline_tm is None:
        return {"bin": binary, "func": func, "skipped": "baseline-uncompilable",
                "origin": origin}
    if baseline_tm == 0:
        return {"bin": binary, "func": func, "baseline_tm": 0, "origin": origin,
                "note": "already-exact-at-baseline"}
    cand = AP.compile_cand(binary, base_path, best_opt, func)
    if not cand:
        return {"bin": binary, "func": func, "skipped": "baseline-compile-failed",
                "baseline_tm": baseline_tm, "origin": origin}
    cand_norm = [A.norm(t) for _w, t in cand]
    tgt = A.target_listing(binary, func)
    tgt_norm = [A.norm(t) for _w, t in tgt]
    asm = AP.cc1_asm(binary, base_path, best_opt, func) or ""
    reg2var = AP.reg2var_map(AP.first_def_events(asm, func), AP.draft_assignments(src))
    vars_ = SS.declared_vars(src)
    if not vars_:
        return {"bin": binary, "func": func, "skipped": "no-declared-vars",
                "baseline_tm": baseline_tm, "origin": origin}
    var_index = {name: i for i, (name, _t) in enumerate(vars_)}
    enc = encode(cand_norm, tgt_norm, reg2var, var_index)
    kappa_T = None
    try:
        kappa_T = SS.retail_boundary_kappa(binary, func)
    except Exception:
        pass
    scorer = Scorer(enc, build_price_terms(src, vars_, kappa_T))
    coll = live_overlap_pairs(src, [v for v, _t in vars_])
    seed = int.from_bytes(hashlib.sha256(func.encode()).digest()[:4], "little")
    _te = time.time()
    arch, pred_best = gpu_search(scorer, vars_, enc, coll,
                                 pop=args.pop, gens=args.gens, seed=seed)
    t_es = round(time.time() - _te, 2)
    # profile filter state (never applied if the incumbent itself violates)
    filter_on = False
    try:
        if kappa_T is None:
            kappa_T = SS.retail_boundary_kappa(binary, func)
        filter_on = SS.PROFILE_FILTER and not SS.profile_reject(
            src, func, binary, kappa_T)
    except Exception:
        filter_on = False
    # materialise a diverse candidate set (predicted-best clones are useless)
    cand_list, seen_src = [], set()
    _base_pinmap = SEG.pin_map(src)
    _base_pins = [1 if name in _base_pinmap else 0 for name, _t in vars_]
    for pscore, gp, gt in select_diverse(arch, args.topk, base_pins=_base_pins):
        cand_src = apply_genome(src, vars_, [int(x) for x in gp], [int(x) for x in gt])
        if cand_src == src or cand_src in seen_src:
            continue
        seen_src.add(cand_src)
        cand_list.append((pscore, cand_src))
    # ---- stage A done: hand off to (pipelined) stage B verify ----
    return {"_state": True, "binary": binary, "func": func, "origin": origin,
            "src": src, "vars_": vars_, "twords": twords, "tlines": tlines,
            "best_opt": best_opt, "baseline_tm": baseline_tm,
            "cand_list": cand_list, "filter_on": filter_on, "kappa_T": kappa_T,
            "pred_best": pred_best, "scorer_const": scorer.const,
            "t0": t0, "t_base": t_base, "t_es": t_es}


def _sha16(src):
    return hashlib.sha256(src.encode()).hexdigest()[:16]


def _verify_job(job):
    """One candidate compile (pool worker; CPU-only, never touches CUDA)."""
    binary, func, cand_src, opt, twords, tlines = job
    try:
        p = write_tmp(cand_src)
        return AP.tm_score(binary, p, opt, func, twords, tlines)
    except Exception:
        return None


def _pick_eval_cands(state):
    """Profile-filter (host-side, cheap); fall back to unfiltered top-8 if
    the filter rejects everything (textual liveness can false-reject)."""
    cands = state["cand_list"]
    if not state["filter_on"]:
        return list(cands)
    kept = []
    for pscore, cand_src in cands:
        try:
            if SS.profile_reject(cand_src, state["func"], state["binary"],
                                 state["kappa_T"]):
                continue
        except Exception:
            pass
        kept.append((pscore, cand_src))
    return kept if kept else list(cands[:8])


def stage_b_submit(state, pool):
    """Submit phase-1 verifies (best_opt) to the pool; returns a pending
    handle the main thread can collect after the next function's stage A."""
    eval_cands = _pick_eval_cands(state)
    jobs = [(state["binary"], state["func"], cand_src, state["best_opt"],
             state["twords"], state["tlines"]) for _ps, cand_src in eval_cands]
    async_res = None
    if pool is not None and jobs:
        try:
            async_res = pool.map_async(_verify_job, jobs, chunksize=1)
        except Exception:
            async_res = None          # pool broke: collect() runs serially
    log(f"stageB submit {state['func']}: {len(jobs)} phase1 jobs pool={pool is not None}")
    return {"eval_cands": eval_cands, "jobs": jobs, "async": async_res,
            "t_submit": time.time()}


def stage_b_collect(state, pend, pool, args):
    """Collect phase-1 results, run fallback opts for improvers (phase 2,
    parallel), then assemble the progress record exactly as before."""
    binary, func = state["binary"], state["func"]
    best_opt = state["best_opt"]
    baseline_tm = state["baseline_tm"]
    vlog = os.path.join(args.out, "verify_log.jsonl")

    def log_eval(opt_used, tm_v, pscore, cand_src):
        # compact row (full src here blew verify_log past 54 MB): hash + pins
        # only; full sources are kept solely for improvers (verify_improved).
        with open(vlog, "a") as f:
            f.write(json.dumps({"bin": binary, "func": func, "opt": opt_used,
                                "tm": tm_v, "pred": pscore,
                                "pins": cand_src.count("__asm__"),
                                "sha": _sha16(cand_src)}) + "\n")

    eval_cands = pend["eval_cands"]
    if pend["async"] is not None:
        results1 = pend["async"].get()
    else:
        results1 = [_verify_job(j) for j in pend["jobs"]]
    verified_best, verified_src, verified_opt = baseline_tm, None, best_opt
    evals = 0
    improvers = []
    for (pscore, cand_src), s in zip(eval_cands, results1):
        evals += 1
        log_eval(best_opt, s, pscore, cand_src)
        if s is not None and s < verified_best:
            verified_best, verified_src, verified_opt = s, cand_src, best_opt
        if s is not None and s < baseline_tm:
            improvers.append((s, pscore, cand_src))
    log(f"stageB collect {func}: {len(eval_cands)} phase1 evals, best={verified_best}")
    # Fallback opts for the strongest candidates that beat the baseline at
    # best_opt.  CAPPED at CIV2_PHASE2_MAX (default 6) by phase-1 score:
    # uncapped, a monster function with ~40 improvers x 5 opts meant ~200
    # extra compiles of a huge source -- many minutes of silent grind with
    # the GPU idle and no log line (observed live).  Sources are deduped in
    # cand_list, so no candidate is ever compiled twice at the same opt.
    if verified_best > 0 and improvers:
        _p2max = int(os.environ.get("CIV2_PHASE2_MAX", "6"))
        improvers = [t[1:] for t in sorted(improvers)[:_p2max]]
        log(f"stageB {func}: phase2 fallbacks for {len(improvers)} improvers (cap {_p2max})")
        opts2 = [o for o in OPT_FALLBACKS if o != best_opt]
        jobs2 = [(binary, func, cs, o, state["twords"], state["tlines"])
                 for _ps, cs in improvers for o in opts2]
        if pool is not None and jobs2:
            try:
                res2 = pool.map(_verify_job, jobs2, chunksize=1)
            except Exception:
                res2 = [_verify_job(j) for j in jobs2]
        else:
            res2 = [_verify_job(j) for j in jobs2]
        idx = 0
        for pscore, cand_src in improvers:
            for o in opts2:
                s2 = res2[idx]
                idx += 1
                evals += 1
                log_eval(o, s2, pscore, cand_src)
                if s2 is not None and s2 < verified_best:
                    verified_best, verified_src, verified_opt = s2, cand_src, o
    kappa_T = state["kappa_T"]
    rec = {"bin": binary, "func": func, "origin": state["origin"], "opt": best_opt,
           "baseline_tm": baseline_tm, "pred_best": state["pred_best"],
           "verified_best": verified_best, "cpu_evals": evals,
           "pred_const_floor": state["scorer_const"], "vars": len(state["vars_"]),
           "kappa_sum": (sum(kappa_T) if kappa_T else None),
           "t_base": state["t_base"], "t_es": state["t_es"],
           "t_verify": round(time.time() - pend["t_submit"], 1),
           "secs": round(time.time() - state["t0"], 1)}
    if verified_best == 0 and verified_src is not None:
        rec["exact_opt"] = verified_opt
        bestdir = os.path.join(args.out, "best")
        os.makedirs(bestdir, exist_ok=True)
        open(os.path.join(bestdir, f"{func}.gpu.c"), "w").write(verified_src)
        try:
            rec["splice"] = bank_and_splice(binary, func, verified_src,
                                            verified_opt, args.out)
        except Exception as e:
            rec["splice"] = f"bank-failed: {e!r}"
    elif verified_src is not None and verified_best < baseline_tm:
        bestdir = os.path.join(args.out, "best")
        os.makedirs(bestdir, exist_ok=True)
        open(os.path.join(bestdir, f"{func}.gpu.c"), "w").write(verified_src)
        rec["improved_opt"] = verified_opt
    # full sources only for improvers/exacts (rare) -> verify_improved.jsonl;
    # the per-candidate compact log above is the surrogate training set.
    if verified_src is not None:
        dataset = os.path.join(args.out, "verify_improved.jsonl")
        with open(dataset, "a") as f:
            f.write(json.dumps({**rec, "src": verified_src}) + "\n")
    return rec


def process_one(binary, func, args, priors, pool=None):
    """Serial convenience wrapper (stage A + B); main() pipelines instead."""
    st = stage_a(binary, func, args, priors)
    if "_state" not in st:
        return st
    return stage_b_collect(st, stage_b_submit(st, pool), pool, args)


# ------------------------------------------------------------------------- main

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--bin", dest="binary", default="both",
                    choices=["civ2", "slus", "both"])
    ap.add_argument("--funcs", nargs="*", default=None)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--pop", type=int, default=16384)
    ap.add_argument("--gens", type=int, default=30)
    ap.add_argument("--topk", type=int, default=48)
    ap.add_argument("--out", default=os.path.join(ROOT, "gpu_out"))
    ap.add_argument("--force", action="store_true",
                    help="reprocess functions already in progress.jsonl")
    ap.add_argument("--pack", action="store_true",
                    help="after running, zip the hand-back bundle")
    ap.add_argument("--no-pool", action="store_true",
                    help="serial stage-B verify (no multiprocessing pool)")
    args = ap.parse_args()
    os.makedirs(args.out, exist_ok=True)
    logp = os.path.join(args.out, "progress.jsonl")
    done = set()
    if os.path.exists(logp) and not args.force and not args.funcs:
        for line in open(logp):
            try:
                r = json.loads(line)
                done.add((r["bin"], r["func"]))
            except Exception:
                pass
    priors = swarm_priors()
    if args.funcs:
        tasks = []
        for fn in args.funcs:
            b = "civ2" if os.path.exists(os.path.join(
                ROOT, "asm", "us", "civ2", "nonmatchings", "game", fn + ".s")) else "slus"
            tasks.append((b, fn))
    else:
        bins = ["civ2", "slus"] if args.binary == "both" else [args.binary]
        corpus = [(b, f) for b, f in load_corpus(bins) if (b, f) not in done]

        def size_of(t):
            try:
                return len(AP.target_words_lines(t[0], t[1])[0])
            except Exception:
                return 10 ** 9

        def prio(t):
            b = priors.get(t[1], (None, None))[0]
            return (b if b is not None else 20, size_of(t))
        corpus.sort(key=prio)
        tasks = corpus[:args.limit] if args.limit else corpus
    log(f"device={DEVICE} tasks={len(tasks)} out={args.out}")
    t0 = time.time()
    n_exact = n_imp = 0
    # Stage-B verify pool: fork workers run the CPU compiles for func N
    # while the main thread runs GPU stage A for func N+1 (depth-1 pipeline).
    nw = int(os.environ.get("CIV2_VERIFY_WORKERS", "0")) or min(4, os.cpu_count() or 1)
    pool = None
    if nw >= 2 and not args.no_pool:
        try:
            pool = mp.get_context("fork").Pool(nw)
            log(f"verify pool: {nw} fork workers (pipelined stage-B)")
        except Exception as e:
            pool = None
            log(f"verify pool unavailable ({e!r}); serial stage-B")
    pending = [None]        # (i, binary, func, state, pend)
    lf = open(logp, "a")

    def write_rec(i, binary, func, rec):
        nonlocal n_exact, n_imp
        lf.write(json.dumps(rec) + "\n")
        lf.flush()
        if rec.get("verified_best") == 0:
            n_exact += 1
        elif (rec.get("verified_best") is not None
              and rec.get("baseline_tm") is not None
              and rec["verified_best"] < rec["baseline_tm"]):
            n_imp += 1
        log(f"[{i + 1}/{len(tasks)}] {func} ({binary}) "
            f"tm {rec.get('baseline_tm')}->{rec.get('verified_best')} "
            f"pred={rec.get('pred_best')} evals={rec.get('cpu_evals')} "
            f"tB={rec.get('t_base')} tE={rec.get('t_es')} tV={rec.get('t_verify')} "
            f"splice={rec.get('splice', '')} ({time.time() - t0:.0f}s elapsed)")

    def flush_pending():
        if pending[0] is not None:
            i, b, f, st, pd = pending[0]
            pending[0] = None
            try:
                rec = stage_b_collect(st, pd, pool, args)
            except Exception as e:
                rec = {"bin": b, "func": f, "error": repr(e)}
            write_rec(i, b, f, rec)

    try:
        for i, (binary, func) in enumerate(tasks):
            try:
                st = stage_a(binary, func, args, priors)
            except Exception as e:
                flush_pending()
                write_rec(i, binary, func,
                          {"bin": binary, "func": func, "error": repr(e)})
                continue
            flush_pending()
            if "_state" in st:
                pending[0] = (i, binary, func, st, stage_b_submit(st, pool))
            else:
                write_rec(i, binary, func, st)
        flush_pending()
    finally:
        lf.close()
        if pool is not None:
            pool.close()
            pool.join()
    if args.pack:
        pack(args.out)
    log(f"DONE exacts={n_exact} improved={n_imp} elapsed={time.time() - t0:.0f}s")


def pack(outdir):
    """Hand-back zip: progress, best drafts, bank, spliced diff."""
    zipname = os.path.join(os.path.dirname(os.path.abspath(outdir.rstrip("/"))),
                           "gpu_handback.zip")
    items = []
    for root, _dirs, files in os.walk(outdir):
        for f in files:
            if f.endswith(".pkl"):
                continue
            items.append(os.path.join(root, f))
    bankp = os.environ.get("CIV2_BANK", os.path.join(ROOT, "bank.json"))
    if os.path.exists(bankp):
        items.append(bankp)
    for binary in ("civ2", "slus"):
        gc = os.path.join(ROOT, "src", binary, "game.c")
        if os.path.exists(gc):
            items.append(gc)
    with __import__("zipfile").ZipFile(zipname, "w", __import__("zipfile").ZIP_DEFLATED) as z:
        for p in items:
            z.write(p, os.path.relpath(p, ROOT))
    log(f"packed {zipname} ({len(items)} files, "
        f"{os.path.getsize(zipname) / 1e6:.1f} MB)")


if __name__ == "__main__":
    main()
