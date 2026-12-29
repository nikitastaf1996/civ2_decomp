#!/usr/bin/env python3
"""Knowledge base: fold all past search data into live priors + cache.

Three artefacts, all persisted in docs/ and updated on the fly:

  * compile/score cache (docs/kb_compile_cache.pkl): keyed by
    (binary, func, canonical_key(src), opt) -> tm_score, and
    ("words", binary, func, canonical_key(src), opt) -> compiled listing.
    Canonical key = orbit representative of the source under variable
    renaming x $s-register permutation (Burnside-style canonicalisation:
    vars renamed by first occurrence, regs relabelled by first occurrence
    of their equality class), so isomorphic drafts collide on purpose.

  * family bandit prior (docs/kb_priors.pkl): per mutation-family
    success/failure counters.  Historical counts mined from every search
    pickle (stochastic sprint/full/pairs, autopin, segment) form a
    *tempered* prior (weight 0.1 in the Beta posterior); live evidence
    gathered during a run counts at full weight and is folded back
    immediately (success on acceptance, failure on rejection).

  * opt/pin census from the matched corpus (docs/kb_report.md).

Usage:
  python3 tools/kb.py selftest
  python3 tools/kb.py report          # rebuild historical stats + report
"""
import collections
import hashlib
import math
import os
import pickle
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PRIORS_PATH = os.path.join(ROOT, "docs", "kb_priors.pkl")
CACHE_PATH = os.path.join(ROOT, "docs", "kb_compile_cache.pkl")
REPORT_PATH = os.path.join(ROOT, "docs", "kb_report.md")

ENABLED = True  # toggled by --no-kb in search tools (fork inherits)


# ------------------------------------------------------------ canonicalisation

KEYWORDS = {"if", "else", "for", "while", "do", "switch", "case", "break",
            "continue", "return", "sizeof", "typedef", "struct", "union",
            "enum", "static", "extern", "const", "volatile", "goto",
            "default", "signed", "unsigned", "register"}
TYPES = {"s8", "u8", "s16", "u16", "s32", "u32", "s64", "u64", "int",
         "uint", "long", "ulong", "short", "char", "float", "double",
         "void", "M2C_UNK", "bool"}

_REG_STR_RE = re.compile(r'"\$(s\d|\d+)"')
_TOKEN_RE = re.compile(r'"\$\d+"|[A-Za-z_]\w*')
_STRING_RE = re.compile(r'"[^"\n]*"')


def _reg_to_num(tok):
    """'$s1' -> '17'; '$17' -> '17' (numeric register form)."""
    body = tok[1:]
    if body.isdigit():
        return body
    m = re.fullmatch(r"s(\d)", body)
    return str(16 + int(m.group(1))) if m else tok


def canonicalize(src, func):
    """Orbit representative of `src` under var-renaming x reg-permutation."""
    src = re.sub(r"/\*.*?\*/", " ", src, flags=re.S)
    src = re.sub(r"//[^\n]*", " ", src)
    src = _REG_STR_RE.sub(lambda m: '"$%s"' % _reg_to_num("$" + m.group(1)), src)
    # spans of string literals that are NOT $reg specs: leave untouched
    protected = []
    for sm in _STRING_RE.finditer(src):
        if not re.fullmatch(r'"\$\d+"', sm.group(0)):
            protected.append((sm.start(), sm.end()))

    def in_protected(pos):
        return any(a <= pos < b for a, b in protected)

    var_ids, reg_ids = {}, {}
    pieces, last = [], 0
    for m in _TOKEN_RE.finditer(src):
        if in_protected(m.start()):
            continue
        pieces.append(src[last:m.start()])
        tok = m.group(0)
        if tok.startswith('"'):
            num = tok[2:-1]
            if num not in reg_ids:
                reg_ids[num] = len(reg_ids)
            pieces.append('"$R%d"' % reg_ids[num])
        else:
            name = tok
            nxt = src[m.end():m.end() + 1]
            if (name == func or name in KEYWORDS or name in TYPES
                    or name.startswith("D_") or name.startswith("func_")
                    or name.endswith("_t") or nxt == "("):
                pieces.append("FUNC" if name == func else name)
            else:
                if name not in var_ids:
                    var_ids[name] = len(var_ids)
                pieces.append("v%d" % var_ids[name])
        last = m.end()
    pieces.append(src[last:])
    return re.sub(r"\s+", " ", "".join(pieces)).strip()


def canonical_key(src, func):
    return hashlib.sha256(canonicalize(src, func).encode()).hexdigest()[:16]


# ------------------------------------------------------------------ score cache

def _atomic_pickle_dump(obj, path):
    tmp = path + ".tmp.%d" % os.getpid()
    with open(tmp, "wb") as f:
        pickle.dump(obj, f)
    os.replace(tmp, path)


def _load_pickle(path, default):
    try:
        with open(path, "rb") as f:
            return pickle.load(f)
    except Exception:
        return default


class ScoreCache:
    """Persistent (binary, func, canonical_key, opt) -> score / words store."""

    def __init__(self, path=CACHE_PATH):
        self.path = path
        self.data = _load_pickle(path, {})
        self.hits = 0
        self.puts = 0

    def get_score(self, binary, func, src, opt):
        v = self.data.get((binary, func, canonical_key(src, func), opt))
        if v is not None:
            self.hits += 1
        return v

    def put_score(self, binary, func, src, opt, score):
        k = (binary, func, canonical_key(src, func), opt)
        if k not in self.data:
            self.puts += 1
        self.data[k] = score

    def get_words(self, binary, func, src, opt):
        v = self.data.get(("words", binary, func, canonical_key(src, func), opt))
        if v is not None:
            self.hits += 1
        return v

    def put_words(self, binary, func, src, opt, words):
        k = ("words", binary, func, canonical_key(src, func), opt)
        if k not in self.data:
            self.puts += 1
        self.data[k] = words

    def save(self):
        disk = _load_pickle(self.path, {})
        disk.update(self.data)  # scores are deterministic: overwrites harmless
        _atomic_pickle_dump(disk, self.path)
        self.data = disk


# ------------------------------------------------------------------ family bandit

FAMAP = {"cast": "cast", "hoistcast": "cast",
         "index2deref": "deref", "deref2index": "deref",
         "mult": "mult", "shift2mult": "mult", "ptrcast": "ptrcast", "castdrop": "castdrop", "castadd": "castadd", "pinwidth": "pinwidth", "decltype": "decltype",
         "opt": "opt", "paramwidth": "paramwidth", "pin": "pin",
         "plusassign": "plusassign", "plusassign-inv": "plusassign",
         "swap": "swap", "tempcopy": "tempcopy", "ternary": "ternary",
         "typeflip": "typeflip", "typewidth": "typewidth", "unpin": "unpin"}
FAMILIES = sorted(set(FAMAP.values()))


def family_of(desc):
    toks = desc.replace(" (sideways)", "").replace(" (pair)", "").split()
    return FAMAP.get(toks[0], toks[0]) if toks else ""


def families_of(desc):
    d = desc.replace(" (sideways)", "").replace(" (pair)", "")
    return [family_of(p.strip()) for p in d.split(" + ") if p.strip()]


class FamilyPrior:
    """Beta posterior per family; historical counts tempered (x0.1), live x1."""

    def __init__(self):
        self.hist_succ = collections.Counter()
        self.hist_fail = collections.Counter()
        self.base_succ = collections.Counter()
        self.base_fail = collections.Counter()
        self.delta_succ = collections.Counter()
        self.delta_fail = collections.Counter()
        self._load()

    def _load(self):
        d = _load_pickle(PRIORS_PATH, {})
        for k in ("hist_succ", "hist_fail"):
            getattr(self, k).update(d.get(k, {}))
        self.base_succ.update(d.get("sess_succ", {}))
        self.base_fail.update(d.get("sess_fail", {}))

    def save(self):
        d = _load_pickle(PRIORS_PATH, {})
        d["hist_succ"] = dict(self.hist_succ)
        d["hist_fail"] = dict(self.hist_fail)
        for dk, bk, lk in (("sess_succ", "base_succ", "delta_succ"),
                           ("sess_fail", "base_fail", "delta_fail")):
            disk = collections.Counter(d.get(dk, {}))
            disk.update(getattr(self, lk))  # fold only this session's deltas
            d[dk] = dict(disk)
            setattr(self, bk, collections.Counter(disk))
            getattr(self, lk).clear()
        _atomic_pickle_dump(d, PRIORS_PATH)

    def credit(self, desc, weight=1.0):
        for fam in families_of(desc):
            if fam:
                self.delta_succ[fam] += weight

    def debit(self, desc, weight=1.0):
        for fam in families_of(desc):
            if fam:
                self.delta_fail[fam] += weight

    def alpha_beta(self, fam):
        # sqrt-tempering: history guides but ~25 live events can overturn it
        a = (1.0 + 0.5 * math.sqrt(self.hist_succ.get(fam, 0.0))
             + self.base_succ.get(fam, 0.0) + self.delta_succ.get(fam, 0.0))
        b = (1.0 + 0.5 * math.sqrt(self.hist_fail.get(fam, 0.0))
             + self.base_fail.get(fam, 0.0) + self.delta_fail.get(fam, 0.0))
        return a, b

    def sample_thetas(self, rng):
        return {fam: rng.betavariate(*self.alpha_beta(fam)) for fam in FAMILIES}

    def posterior(self, fam):
        a, b = self.alpha_beta(fam)
        mean = a / (a + b)
        var = a * b / ((a + b) ** 2 * (a + b + 1))
        sd = math.sqrt(var)
        return mean, max(0.0, mean - 1.645 * sd), min(1.0, mean + 1.645 * sd)


_CACHE = None
_PRIOR = None


def get_cache():
    global _CACHE
    if not ENABLED:
        return None
    if _CACHE is None:
        _CACHE = ScoreCache()
    return _CACHE


def get_prior():
    global _PRIOR
    if not ENABLED:
        return None
    if _PRIOR is None:
        _PRIOR = FamilyPrior()
    return _PRIOR


# --------------------------------------------------------------- historical mining

def _load_pickle_rel(rel):
    p = os.path.join(ROOT, rel)
    return _load_pickle(p, {})


def mine_history():
    """Recompute historical family counters + opt/pin census from all pickles."""
    succ, fail = collections.Counter(), collections.Counter()
    opt_counts = collections.Counter()
    pin_accepts = 0
    n_funcs = {}

    # stochastic runs: applied[] are accepted moves (strict, or sideways x0.3)
    for rel in ("docs/stochastic_results_civ2.pkl",
                "docs/stochastic_results_full_civ2.pkl",
                "docs/stochastic_pairs_results_civ2.pkl"):
        r = _load_pickle_rel(rel)
        n_funcs[rel] = len(r)
        for fn, res in r.items():
            if res.get("opt"):
                opt_counts[res["opt"]] += 1
            for desc in (res.get("applied") or []):
                w = 0.3 if desc.endswith("(sideways)") else 1.0
                for fam in families_of(desc):
                    succ[fam] += w

    # autopin: accepted final pin sets
    for rel in ("docs/autopin_results_civ2.pkl",
                "docs/autopin_results_full_civ2.pkl"):
        r = _load_pickle_rel(rel)
        n_funcs[rel] = len(r)
        for fn, res in r.items():
            pins = res.get("pins") or {}
            pin_accepts += len(pins)
            succ["pin"] += len(pins)

    # segment runs: joint assignments / refines / phaseB applies from logs
    for rel in ("docs/segment_results_corpus.pkl",
                "docs/segment_results_rerun5.pkl"):
        r = _load_pickle_rel(rel)
        n_funcs[rel] = len(r)
        for fn, res in r.items():
            if res.get("opt"):
                opt_counts[res["opt"]] += 1
            for line in (res.get("log") or []):
                if line.startswith("phaseA joint"):
                    m = re.search(r"\{(.*)\}", line)
                    if m:
                        succ["pin"] += max(1, m.group(1).count(":"))
                elif line.startswith("phaseA refine"):
                    succ["pin"] += 1
                elif line.startswith("phaseB"):
                    m = re.match(r"phaseB seg\d+: (.*?) ->", line)
                    if m:
                        for fam in families_of(m.group(1)):
                            succ[fam] += 1.0
    return succ, fail, opt_counts, pin_accepts, n_funcs


def rebuild_history():
    succ, fail, opt_counts, pin_accepts, n_funcs = mine_history()
    prior = FamilyPrior()
    prior.hist_succ = succ
    prior.hist_fail = fail
    prior.save()
    return prior, opt_counts, pin_accepts, n_funcs


def gamec_census():
    p = os.path.join(ROOT, "src", "civ2", "game.c")
    if not os.path.exists(p):
        return {}
    src = open(p, errors="replace").read()
    regs = collections.Counter(re.findall(r'register\s+[^;\n]*?__asm__\("\$(\d+)"\)', src))
    return {"register_pins": sum(regs.values()),
            "pin_regs": dict(regs),
            "symbol_asm": len(re.findall(r'__asm__\("(?![$])', src))}


# ------------------------------------------------------------------------ report

def cmd_report():
    prior, opt_counts, pin_accepts, n_funcs = rebuild_history()
    census = gamec_census()
    lines = ["# Knowledge-base report (tools/kb.py)", "",
             "## Mutation-family bandit prior (tempered historical + live)",
             "",
             "| family | hist succ | sess succ | sess fail | posterior mean | 90% CI |",
             "|---|---|---|---|---|---|"]
    tot = sum(prior.hist_succ.values()) or 1.0
    for fam in sorted(FAMILIES, key=lambda f: -prior.hist_succ.get(f, 0)):
        mean, lo, hi = prior.posterior(fam)
        lines.append(f"| {fam} | {prior.hist_succ.get(fam,0):.0f} "
                     f"({100*prior.hist_succ.get(fam,0)/tot:.1f}%) "
                     f"| {(prior.base_succ.get(fam,0)+prior.delta_succ.get(fam,0)):.1f} "
                     f"| {(prior.base_fail.get(fam,0)+prior.delta_fail.get(fam,0)):.1f} "
                     f"| {mean:.3f} | [{lo:.3f}, {hi:.3f}] |")
    ent = -sum((c/tot) * math.log2(c/tot) for c in prior.hist_succ.values() if c > 0)
    lines += ["",
              f"Accepted-move family entropy: {ent:.2f} bits "
              f"(effective families 2^H = {2**ent:.1f} of {len(FAMILIES)}).",
              "",
              "## Winning opt flags (historical bests)", ""]
    for o, c in opt_counts.most_common():
        lines.append(f"- `{o}`: {c}")
    lines += ["",
              "## Pin census", "",
              f"- game.c register pins (matched corpus): {census.get('register_pins', 0)} "
              f"by reg: {census.get('pin_regs', {})}",
              f"- game.c symbol __asm__ aliases: {census.get('symbol_asm', 0)}",
              f"- autopin accepted pins (historical): {pin_accepts}",
              "",
              "## Source data", ""]
    for rel, n in n_funcs.items():
        lines.append(f"- `{rel}`: {n} funcs")
    lines.append(f"- live session counters folded so far: "
                 f"succ={sum(prior.base_succ.values())+sum(prior.delta_succ.values()):.1f} "
                 f"fail={sum(prior.base_fail.values())+sum(prior.delta_fail.values()):.1f}")
    open(REPORT_PATH, "w").write("\n".join(lines) + "\n")
    print("\n".join(lines))
    print(f"\nwrote {REPORT_PATH}")
    return 0


def cmd_selftest():
    # invariance: variable renaming + register permutation => same key
    src = (
        '#include "common.h"\n'
        'void func_80089724(s32 arg0, M2C_UNK arg1) {\n'
        '    register s32 temp_ret __asm__("$16");\n'
        '    register s32 var_s1 __asm__("$16");\n'
        '    M2C_UNK var_s2;\n'
        '    s32 var_s1_c1;\n'
        '    var_s2 = arg0;\n'
        '    temp_ret = (s32)(func_800894F4(arg1));\n'
        '    var_s1_c1 = var_s1;\n'
        '    func_800C6E70(var_s2, var_s1_c1);\n'
        '}\n')
    renamed = (src.replace("temp_ret", "zz_alpha").replace("var_s1_c1", "zz_beta")
                  .replace("var_s1", "zz_gamma").replace("var_s2", "zz_delta")
                  .replace('"$16"', '"$18"'))
    # note: sequential replace order matters; build carefully instead
    renamed = (
        '#include "common.h"\n'
        'void func_80089724(s32 arg0, M2C_UNK arg1) {\n'
        '    register s32 zz_alpha __asm__("$18");\n'
        '    register s32 zz_gamma __asm__("$18");\n'
        '    M2C_UNK zz_delta;\n'
        '    s32 zz_beta;\n'
        '    zz_delta = arg0;\n'
        '    zz_alpha = (s32)(func_800894F4(arg1));\n'
        '    zz_beta = zz_gamma;\n'
        '    func_800C6E70(zz_delta, zz_beta);\n'
        '}\n')
    k1, k2 = canonical_key(src, "func_80089724"), canonical_key(renamed, "func_80089724")
    print("rename+reg-permute invariance:", "PASS" if k1 == k2 else f"FAIL {k1} != {k2}")
    # discrimination: change a numeric literal => different key
    changed = src.replace("func_800C6E70(var_s2, var_s1_c1)",
                          "func_800C6E70(var_s2, var_s1_c1 + 1)")
    k3 = canonical_key(changed, "func_80089724")
    print("literal-change discrimination:", "PASS" if k3 != k1 else "FAIL")
    # two vars pinned to SAME reg vs DIFFERENT regs must differ
    split = src.replace('register s32 var_s1 __asm__("$16");',
                        'register s32 var_s1 __asm__("$17");')
    k4 = canonical_key(split, "func_80089724")
    print("reg-equality discrimination:", "PASS" if k4 != k1 else "FAIL")
    return 0


if __name__ == "__main__":
    cmd = sys.argv[1] if len(sys.argv) > 1 else "report"
    if cmd == "selftest":
        sys.exit(cmd_selftest())
    elif cmd == "report":
        sys.exit(cmd_report())
    else:
        print(__doc__)
        sys.exit(2)
