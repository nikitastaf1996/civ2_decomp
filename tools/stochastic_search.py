#!/usr/bin/env python3
"""Stochastic draft search: mutate a near-miss draft, keep what try_match likes.

The cluster report showed the remaining diffs are a soup of small, independent
causes -- a signedness here, a multiply lowering there, two statements in the
wrong order.  No single deterministic pass fixes all of them, but each is a
one-line source rewrite whose effect is only visible after recompiling.  That
is exactly a search problem:

  state    = (draft source, opt flags)
  moves    = syntactic mutations (type flips, casts, multiply factorisations,
             index<->deref, adjacent statement swaps, if/else -> ternary,
             register-pin toggles, temp-copy introduction, opt-flag changes)
  score    = try_match.py --source-only-equivalent positional diffs
             (auto_pin.tm_score; alignment is *not* used for acceptance --
             it rewards shifted content the matcher does not forgive)

Search is hill-climbing with sideways drift and stagnation kicks, seeded per
function for reproducibility.  Every candidate is compile-gated: a mutation
that breaks cc1 simply scores None and is rejected.

Starting points are the auto-pin drafts (`/home/user/civ2_autopin_drafts`) when
present, else the raw m2c cache draft.  Zero-diff results are verified with
the real `tools/try_match.py` against the retail exe before being reported.

Usage:
  python3 tools/stochastic_search.py func_800E00A8 [...]
  python3 tools/stochastic_search.py --autopin-set [--queue-top 15]
"""
import argparse
import collections
import hashlib
import os
import pickle
import random
import re
import subprocess
import sys
import tempfile
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import align_diff as A  # noqa: E402
import auto_pin as AP  # noqa: E402
import kb as KB  # noqa: E402

PROFILE_FILTER = True  # toggled by --no-profile-filter in main (fork inherits)

OPTS = ["-O1 -G8", "-O2 -G8", "-O1 -G0", "-O2 -G0",
        "-O1 -G8 -fno-schedule-insns", "-O1 -G0 -fno-schedule-insns",
        "-O1 -G8 -fno-schedule-insns2", "-O1 -G0 -fno-schedule-insns2",
        "-O2 -G8 -fno-schedule-insns2", "-O2 -G0 -fno-delayed-branch"]


# ------------------------------------------------------------------ mutations

def _lines(src):
    return src.splitlines()


def _join(lines):
    return "\n".join(lines) + "\n"


def mut_type_flip(src, rng):
    out = []
    pat = re.compile(r"^(\s*)((?:[su])(\d+))(\s+)([A-Za-z_]\w*)\s*;$")
    for i, line in enumerate(src.splitlines()):
        m = pat.match(line)
        if m:
            flipped = ("u" if m.group(2)[0] == "s" else "s") + m.group(3)
            nl = list(src.splitlines())
            nl[i] = f"{m.group(1)}{flipped}{m.group(4)}{m.group(5)};"
            out.append((f"typeflip {m.group(5)}->{flipped}", _join(nl)))
    return out


WIDTHS = ["s8", "u8", "s16", "u16", "s32", "u32"]


def mut_type_width(src, rng):
    """Change a declared scalar width (locals and parameters).

    m2c's widths are guesses; the width determines where GCC places
    sign/zero-extension (func_800E00A8: var_s0 must be s16 so the copy
    stays raw and only the call argument is extended)."""
    out = []
    lines = src.splitlines()
    pat = re.compile(r"^(\s*)((?:[su])(\d+))(\s+)([A-Za-z_]\w*)\s*;$")
    for i, line in enumerate(lines):
        m = pat.match(line)
        if not m:
            continue
        cur = m.group(2)
        for w in WIDTHS:
            if w == cur:
                continue
            nl = list(lines)
            nl[i] = f"{m.group(1)}{w}{m.group(4)}{m.group(5)};"
            out.append((f"typewidth {m.group(5)}:{cur}->{w}", _join(nl)))
    # parameters in the definition header (before the opening brace)
    try:
        ob, _end = AP.P.find_body_span(src, _current_func(src))
    except SystemExit:
        ob = -1
    if ob > 0:
        head = src[:ob]
        for m in re.finditer(r"\b((?:[su]\d+|u?int|u?long))(\s+)(arg\d+)\b", head):
            cur = m.group(1)
            base = {"int": "s32", "uint": "u32", "long": "s32", "ulong": "u32"}.get(cur)
            if base is None and cur not in WIDTHS:
                continue
            cur_eff = base or cur
            for w in WIDTHS:
                if w == cur_eff:
                    continue
                nh = head[:m.start(1)] + w + head[m.end(1):]
                out.append((f"paramwidth {m.group(3)}:{cur}->{w}", nh + src[ob:]))
    return out


def _current_func(src):
    m = re.search(r"(?m)^[A-Za-z_][A-Za-z0-9_* \t]*\b(func_[0-9A-Fa-f]+)\s*\([^)]*\)\s*\{", src)
    return m.group(1) if m else ""


def mut_cast_wrap(src, rng):
    out = []
    lines = src.splitlines()
    for i, line in enumerate(lines):
        m = AP.ASSIGN_RE.match(line)
        if not m:
            continue
        var, rhs = m.group(1), m.group(2).strip()
        if rhs.startswith("(") and re.match(r"\(\s*(?:u|s)?\d+\s*\)", rhs):
            continue
        casts = ["s32", "u32"]
        if rhs.startswith("*") or re.match(r"[A-Za-z_]\w*\s*\(", rhs):
            casts += ["u8", "s8", "u16"]
        for c in casts:
            nl = list(lines)
            nl[i] = f"{line[:m.start(2)]}({c})({rhs});"
            out.append((f"cast ({c}) on {var}={rhs[:24]}", _join(nl)))
    return out


def mut_mult_factor(src, rng):
    out = []
    lines = src.splitlines()
    for i, line in enumerate(lines):
        if AP.P.DECL_RE.match(line):
            continue
        for m in re.finditer(r"\b([A-Za-z_]\w*) \* (\d+)\b", line):
            x, c = m.group(1), int(m.group(2))
            if c < 4:
                continue
            repls = []
            for d in range(2, min(c, 65)):
                if c % d == 0 and c // d >= 2:
                    repls.append(f"{x} * {d} * {c // d}")
                    repls.append(f"{x} * {c // d} * {d}")
            if c & (c - 1) == 0:
                repls.append(f"{x} << {c.bit_length() - 1}")
            repls.append(f"{m.group(2)} * {x}")
            for r in repls:
                nl = list(lines)
                nl[i] = line[:m.start()] + r + line[m.end():]
                out.append((f"mult {m.group(0)}->{r}", _join(nl)))
        for m in re.finditer(r"\b([A-Za-z_]\w*) << (\d+)\b", line):
            x, k = m.group(1), int(m.group(2))
            if k <= 8:
                nl = list(lines)
                nl[i] = line[:m.start()] + f"{x} * {1 << k}" + line[m.end():]
                out.append((f"shift2mult {m.group(0)}", _join(nl)))
    return out


def mut_index_deref(src, rng):
    out = []
    lines = src.splitlines()
    for i, line in enumerate(lines):
        if AP.P.DECL_RE.match(line) or line.lstrip().startswith("extern"):
            continue
        for m in re.finditer(r"\b([A-Za-z_]\w*)\[([^\[\]]+)\]", line):
            nl = list(lines)
            nl[i] = line[:m.start()] + f"*({m.group(1)} + {m.group(2)})" + line[m.end():]
            out.append((f"index2deref {m.group(0)}", _join(nl)))
        for m in re.finditer(r"\*\(([A-Za-z_]\w*) \+ ([^()]+)\)", line):
            nl = list(lines)
            nl[i] = line[:m.start()] + f"{m.group(1)}[{m.group(2)}]" + line[m.end():]
            out.append((f"deref2index {m.group(0)}", _join(nl)))
    return out


def mut_stmt_swap(src, rng):
    out = []
    lines = src.splitlines()
    for i in range(len(lines) - 1):
        a, b = lines[i], lines[i + 1]
        if AP.ASSIGN_RE.match(a) and AP.ASSIGN_RE.match(b):
            nl = list(lines)
            nl[i], nl[i + 1] = b, a
            out.append((f"swap L{i+1}", _join(nl)))
    return out


TERNARY_RE = re.compile(
    r"if \(([^;{}]+)\) \{\s*(\w+) = ([^;]+);\s*\} else \{\s*\2 = ([^;]+);\s*\}")


def mut_ternary(src, rng):
    out = []
    for m in TERNARY_RE.finditer(src):
        repl = f"{m.group(2)} = ({m.group(1).strip()}) ? {m.group(3).strip()} : {m.group(4).strip()};"
        out.append((f"ternary {m.group(2)}", src[:m.start()] + repl + src[m.end():]))
    return out


def mut_plus_assign(src, rng):
    out = []
    lines = src.splitlines()
    for i, line in enumerate(lines):
        m = re.match(r"^(\s*)(\w+) \+= ([^;]+);\s*$", line)
        if m:
            nl = list(lines)
            nl[i] = f"{m.group(1)}{m.group(2)} = {m.group(2)} + {m.group(3)};"
            out.append((f"plusassign {m.group(2)}", _join(nl)))
            continue
        m = AP.ASSIGN_RE.match(line)
        if m:
            mm = re.match(rf"^{re.escape(m.group(1))} \+ (.+)$", m.group(2).strip())
            if mm:
                nl = list(lines)
                nl[i] = f"{line[:m.start(1)]}{m.group(1)} += {mm.group(1)};"
                out.append((f"plusassign-inv {m.group(1)}", _join(nl)))
    return out


def declared_vars(src):
    out = []
    for m in re.finditer(
            r'(?m)^\s*(?:register\s+)?((?:M2C_UNK|void|[su]\d+|u?int|u?long|\w+_t)[ \t\*]*)([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?(?:\s*__asm__\("[^"]*"\))?;\s*(?:/\*.*\*/)?$',
            src):
        out.append((m.group(2), m.group(1).strip()))
    return out


def mut_pin_toggle(src, rng):
    out = []
    lines = src.splitlines()
    pinned = set(re.findall(r"register\s+[^;\n]*?\b([A-Za-z_]\w*)\s+__asm__\(", src))
    # removals
    for i, line in enumerate(lines):
        m = re.match(r"^(\s*)register\s+(.*?)\b([A-Za-z_]\w*)\s+__asm__\([^)]*\);\s*(?:/\*.*\*/)?$", line)
        if m:
            nl = list(lines)
            nl[i] = f"{m.group(1)}{m.group(2)}{m.group(3)};"
            out.append((f"unpin {m.group(3)}", _join(nl)))
    # additions
    for var, _typ in declared_vars(src):
        if var in pinned:
            continue
        for i, line in enumerate(lines):
            new, ok = AP.rewrite_decl(line, var, "s0")  # placeholder reg; replaced below
            if not ok:
                continue
            for regname in ("s0", "s1", "s2", "s3", "s4", "s5", "s6", "s7"):
                nl = list(lines)
                nl[i] = AP.rewrite_decl(line, var, regname)[0]
                out.append((f"pin {var}=${regname}", _join(nl)))
            break
    return out


def mut_temp_copy(src, rng):
    out = []
    lines = src.splitlines()
    decls = dict(declared_vars(src))
    for i, line in enumerate(lines):
        m = AP.ASSIGN_RE.match(line)
        if not m:
            continue
        var, rhs = m.group(1), m.group(2).strip()
        if re.fullmatch(r"[A-Za-z_]\w*", rhs) or re.fullmatch(r"-?(?:0x[0-9a-f]+|\d+)", rhs):
            continue
        copy_name = f"{var}_c1"
        if copy_name in src:
            continue
        # declaration: insert after the last declaration line before i
        ins = next((j for j in range(i - 1, -1, -1)
                    if re.match(r"^\s*(?:register\s+)?[\w\* ]+\w+;\s*(?:/\*.*\*/)?$", lines[j])), None)
        if ins is None:
            continue
        typ = decls.get(var, "s32")
        nl = list(lines)
        nl.insert(ins + 1, f"    {typ} {copy_name};")
        # shift indices: original line i is now i+1
        nl.insert(i + 2, f"    {copy_name} = {var};")
        # replace later uses of var until its next assignment
        for j in range(i + 3, len(nl)):
            mj = AP.ASSIGN_RE.match(nl[j])
            if mj and mj.group(1) == var:
                # uses in this line's RHS still refer to the old var; stop after
                nl[j] = re.sub(rf"\b{re.escape(var)}\b", copy_name, nl[j].split("=", 1)[0] + "=" +
                               re.sub(rf"\b{re.escape(var)}\b", var, nl[j].split("=", 1)[1]))
                break
            nl[j] = re.sub(rf"\b{re.escape(var)}\b", copy_name, nl[j])
        out.append((f"tempcopy {var}->{copy_name}", _join(nl)))
    return out


CASTVAR_RE = re.compile(r"\(\s*((?:[su]\d+|u?int|u?long))\s*\)\s*([A-Za-z_]\w*)")
DECLLINE_RE = re.compile(r"^\s*(?:register\s+)?[\w\* ]+\w+\s*(?:\[[^\]]*\])?;\s*(?:/\*.*\*/)?$")


def mut_hoist_cast(src, rng):
    """Hoist a repeated pure cast (e.g. `(s16)arg2` used twice) into one temp.

    Retail loads/copies the extended value once and reuses the register;
    the draft re-extending inline is a classic m2c shape mismatch."""
    out = []
    lines = src.splitlines()
    occ = collections.defaultdict(list)
    for i, line in enumerate(lines):
        if AP.P.DECL_RE.match(line):
            continue
        for m in CASTVAR_RE.finditer(line):
            occ[(m.group(1), m.group(2))].append(i)
    for (typ, var), idxs in occ.items():
        if len(idxs) < 2:
            continue
        tmp = f"{var}_h1"
        if tmp in src:
            continue
        first = idxs[0]
        ins = next((j for j in range(first - 1, -1, -1)
                    if DECLLINE_RE.match(lines[j])), None)
        if ins is None:
            continue
        indent = re.match(r"^\s*", lines[first]).group(0)
        nl = list(lines)
        for j in idxs:
            nl[j] = CASTVAR_RE.sub(
                lambda m: tmp if (m.group(1), m.group(2)) == (typ, var) else m.group(0),
                nl[j])
        nl.insert(first, f"{indent}{tmp} = ({typ}){var};")
        nl.insert(ins + 1, f"    {typ} {tmp};")
        out.append((f"hoistcast ({typ}){var}->{tmp}", _join(nl)))
    return out


MUTATIONS = [mut_type_flip, mut_type_width, mut_cast_wrap, mut_mult_factor,
             mut_index_deref, mut_stmt_swap, mut_ternary, mut_plus_assign,
             mut_pin_toggle, mut_temp_copy, mut_hoist_cast,
]


def mut_ptr_cast(src, rng):
    """Cast the ADDRESS in deref-of-indexed-global: *(T *)(&D_sym + idx).

    m2c declares globals M2C_UNK, so &D arithmetic scales by sizeof(M2C_UNK)
    and derefs load the wrong width (func_80059E04: lb/lbu/lw vs retail
    lh/lh/lb, sll x8 vs x2).  Casting the pointer (not the loaded value)
    fixes load width and index scale together."""
    out = []
    lines = src.splitlines()
    for li, line in enumerate(lines):
        for m in re.finditer(r"\*\s*\(", line):
            j = m.end()
            depth, k = 1, j
            while k < len(line) and depth:
                if line[k] == "(":
                    depth += 1
                elif line[k] == ")":
                    depth -= 1
                k += 1
            if depth:
                continue
            inner = line[j:k - 1]
            dm = re.match(r"\s*&\s*(D_[0-9A-Fa-f]+)\s*[+-]\s*.+$", inner, re.S)
            if not dm:
                continue
            for w in WIDTHS:
                nl = list(lines)
                nl[li] = line[:m.end()] + f"({w} *)" + line[m.end():]
                out.append((f"ptrcast ({w} *){dm.group(1)} L{li + 1}", _join(nl)))
    return out

MUTATIONS.append(mut_ptr_cast)


def mut_cast_drop(src, rng):
    """Drop a value cast around a dereference: (T)(*p) -> *p.

    m2c wraps loads in guessed width casts ((s8)(*ptr)); the cast often
    narrows the load (lb instead of lh) or forces sign-extension pairs.
    Removing it lets the load width follow the pointed-to type (the
    complement of mut_ptr_cast, which fixes the pointer type)."""
    out = []
    lines = src.splitlines()
    cpat = re.compile(r"\((s8|u8|s16|u16|s32|u32|int|uint|short|char|long|ulong)\)\s*\(")
    for li, line in enumerate(lines):
        for m in cpat.finditer(line):
            j = m.end()
            depth, k = 1, j
            while k < len(line) and depth:
                if line[k] == "(":
                    depth += 1
                elif line[k] == ")":
                    depth -= 1
                k += 1
            if depth:
                continue
            inner = line[j:k - 1]
            if not inner.lstrip().startswith("*"):
                continue
            nl = list(lines)
            nl[li] = line[:m.start()] + inner + line[k:]
            out.append((f"castdrop ({m.group(1)}) L{li + 1}", _join(nl)))
    return out

MUTATIONS.append(mut_cast_drop)

def mut_cast_add(src, rng):
    """Wrap a dereference operand in a width cast: *p -> (T)(*p).

    Complement of mut_cast_drop and narrower than mut_cast_wrap (which
    casts the whole RHS): the cast binds only the load, changing its
    width (lb/lbu/lh/lhu) without touching the surrounding expression.
    Manually won func_80059E04 tm 5->4 (L32 (s8) wrap on the load).
    Sites are found on a comment/string-masked copy of each line (so
    /* extern */ stars never match); indices carry over to the original."""
    out = []
    lines = src.splitlines()
    castpat = re.compile(r"\(\s*(s8|u8|s16|u16|s32|u32)\s*\)\s*\(?\s*$")
    def mask(s):
        s = re.sub(r"/\*.*?\*/", lambda m: " " * (m.end() - m.start()), s)
        s = re.sub(r"//.*$", lambda m: " " * (m.end() - m.start()), s)
        s = re.sub(r'"(?:\\.|[^"\\])*"', lambda m: " " * (m.end() - m.start()), s)
        return s
    for li, line in enumerate(lines):
        mline = mask(line)
        for m in re.finditer(r"\*", mline):
            i = m.start()
            j = i - 1
            while j >= 0 and mline[j] == " ":
                j -= 1
            if j >= 0 and (mline[j].isalnum() or mline[j] in "_)]"):
                w = j
                while w >= 0 and (mline[w].isalnum() or mline[w] == "_"):
                    w -= 1
                if mline[w + 1:j + 1] != "return":
                    continue
            if castpat.search(mline[:i]):
                continue
            k = i + 1
            while k < len(mline) and mline[k] == " ":
                k += 1
            if k < len(mline) and mline[k] == "(":
                depth, e = 0, k
                while e < len(mline):
                    if mline[e] == "(":
                        depth += 1
                    elif mline[e] == ")":
                        depth -= 1
                        if depth == 0:
                            break
                    e += 1
                if depth:
                    continue
                end = e + 1
            else:
                mm = re.match(r"[A-Za-z_]\w*(?:\+\+|--)?", mline[k:])
                if not mm:
                    continue
                end = k + mm.end()
            for cast in ("(s8)", "(u8)", "(s16)", "(u16)"):
                nl = list(lines)
                nl[li] = line[:i] + cast + "(" + line[i:end] + ")" + line[end:]
                out.append((f"castadd {cast} L{li + 1}", _join(nl)))
    return out

MUTATIONS.append(mut_cast_add)

def mut_pin_width(src, rng):
    """Change a pinned register variable's declared width (s16 -> s32 etc).

    GCC 2.7.2 picks load signedness from the destination var's declared
    type: loads into `register s16 __asm__` temps come out lhu (+sign
    extend), while a pinned s32 temp with an (s16) cast on the load
    emits lh. Won func_80059E04 tm 4->2 composed with (s16) casts."""
    swap = {"s8": "s16", "u8": "u16", "s16": "s32", "u16": "u32",
            "s32": "s16", "u32": "u16"}
    out = []
    lines = src.splitlines()
    pat = re.compile(r"(register\s+)(s8|u8|s16|u16|s32|u32)(\s+\w+\s+__asm__)")
    for li, line in enumerate(lines):
        for m in pat.finditer(line):
            newt = swap[m.group(2)]
            nl = list(lines)
            nl[li] = line[:m.start()] + m.group(1) + newt + m.group(3) + line[m.end():]
            var = m.group(3).split()[0]
            out.append((f"pinwidth {var}:{m.group(2)}->{newt} L{li + 1}", _join(nl)))
    return out

MUTATIONS.append(mut_pin_width)

def mut_decl_type(src, rng):
    """Swap an extern symbol's declared type: extern M2C_UNK D_x -> u8 D_x.

    The extern type sets pointer-arithmetic scale for &D_sym + idx uses
    (M2C_UNK is 4-byte; retail often treats the symbol as byte/halfword
    data, folding scale into index chains). Sensitivity proved on
    func_80059E04: extern swaps swing tm between 2 and 80."""
    alts = {
        "M2C_UNK": ("u8", "s8", "u16", "s16", "u32", "s32"),
        "u8": ("M2C_UNK", "u16", "s16"),
        "s8": ("M2C_UNK", "u16", "s16"),
        "u16": ("M2C_UNK", "u8", "s8", "u32", "s32"),
        "s16": ("M2C_UNK", "u8", "s8", "u32", "s32"),
        "u32": ("M2C_UNK", "u8", "u16", "s16"),
        "s32": ("M2C_UNK", "u8", "u16", "s16"),
    }
    out = []
    lines = src.splitlines()
    pat = re.compile(r"extern\s+(M2C_UNK|u8|s8|u16|s16|u32|s32)\s+(\w+)\s*;")
    for li, line in enumerate(lines):
        m = pat.search(line)
        if not m:
            continue
        for newt in alts[m.group(1)]:
            nl = list(lines)
            nl[li] = line[:m.start(1)] + newt + line[m.end(1):]
            out.append((f"decltype {m.group(2)}:{m.group(1)}->{newt} L{li + 1}", _join(nl)))
    return out

MUTATIONS.append(mut_decl_type)

def generate(src, opt):
    """All (desc, src2, opt2) mutation neighbours of the current state."""
    rng = random.Random(0)  # generation is exhaustive; sampling happens in search
    out = []
    for fn in MUTATIONS:
        try:
            for desc, s2 in fn(src, rng):
                if s2 != src:
                    out.append((desc, s2, opt))
        except Exception:
            continue
    for o in OPTS:
        if o != opt:
            out.append((f"opt {o}", src, o))
    return out


# ------------------------------------------------- register-profile filter
# Pebble-game necessary condition (PRIVATE_complexity_memo.md §5): at each
# call boundary, retail holds κ_T values in callee-saved registers.  A draft
# whose source has fewer than κ_T variables live across the corresponding
# call cannot compile to retail (GCC would have to spill/move a value retail
# kept resident) -- reject such mutations *before* compiling.  Sound by
# construction: liveness is over-approximated on both sides, and the filter
# disables itself when locals' addresses are taken (aliasing breaks the
# source-level live count).

STORE_BRANCH = {"sw", "sb", "sh", "swc1", "sdc1", "beq", "bne", "beqz", "bnez",
                "bgez", "bgtz", "blez", "bltz", "beql", "bnel", "beqzl", "bnezl",
                "bgezl", "bgtzl", "blezl", "bltzl", "b", "bal", "jr", "jal", "j",
                "mult", "multu", "div", "divu"}


def _norm_reg_uses(norms, i):
    toks = norms[i].split(" ")
    uses, defs = set(), set()
    op = toks[0]
    regs = [t for t in toks[1:] if t in AP.REGS]
    paren = [m.group(1) for t in toks[1:] for m in [AP.PAREN_RE.search(t)] if m]
    allregs = regs + [r for r in paren if r in AP.REGS]
    if op in STORE_BRANCH or not allregs:
        uses.update(allregs)
    else:
        if regs and regs[0] in AP.SREGS:
            defs.add(regs[0])
            uses.update(r for r in allregs[1:] if r in AP.SREGS)
        else:
            uses.update(r for r in allregs if r in AP.SREGS)
    return uses, defs


def retail_boundary_kappa(binary, func):
    """κ_T per call boundary (index after jal+delay) from the retail listing."""
    tgt = A.target_listing(binary, func)
    norms = [A.norm(t) for _w, t in tgt]
    bounds = [i + 2 for i, t in enumerate(norms) if t.split(" ")[0] in ("jal", "bal")
              and i + 2 <= len(norms)]
    ud = [_norm_reg_uses(norms, i) for i in range(len(norms))]
    INF = float("inf")
    out = []
    for b in bounds:
        live = set()
        for reg in AP.SREGS:
            defs_idx = [i for i in range(len(norms)) if reg in ud[i][1]]
            uses_idx = [i for i in range(len(norms)) if reg in ud[i][0]]
            prev = [d for d in defs_idx if d < b]
            if not prev:
                continue
            d0 = prev[-1]
            nxt = min([d for d in defs_idx if d > d0], default=INF)
            if any(b <= u < nxt for u in uses_idx):
                live.add(reg)
        out.append(len(live))
    return out


CALL_RE = re.compile(r"\b([A-Za-z_]\w*)\s*\(")
KEYWORDS_CALL = {"if", "for", "while", "switch", "sizeof", "return", "do", "else"}
TYPE_NAMES = {"s8", "u8", "s16", "u16", "s32", "u32", "int", "uint", "long",
              "ulong", "char", "short", "float", "double", "void", "M2C_UNK"}


PROTO_RE = re.compile(r"^\s*[A-Za-z_][\w\* ]*?\s+[A-Za-z_]\w*\s*\([^)]*\)\s*;\s*(?:/\*.*\*/)?$")


def _call_lines(src):
    out = []
    for i, line in enumerate(src.splitlines()):
        if (AP.P.DECL_RE.match(line) or PROTO_RE.match(line)
                or line.lstrip().startswith(("extern", "#"))):
            continue
        for m in CALL_RE.finditer(line):
            if m.group(1) not in KEYWORDS_CALL and m.group(1) not in TYPE_NAMES:
                out.append(i)
                break
    return out


def _source_boundary_kappa(src):
    """κ_S per call line: #locals live across the call (source-level scan)."""
    lines = src.splitlines()
    ob = next((i for i, l in enumerate(lines) if l.rstrip().endswith("{")), None)
    if ob is None:
        return None
    body = lines[ob + 1:]
    params = set(re.findall(r"\b(arg\d+)\b", lines[ob]))
    declared = {v for v, _t in declared_vars(src)} | params
    # aliasing guard: address taken of a local -> live count unreliable
    for v in declared:
        if re.search(rf"&\s*{re.escape(v)}\b", src) or re.search(rf"\b{v}\s*\[", src):
            return None
    out = []
    for ci in _call_lines(src):
        if ci <= ob:
            continue
        li = ci - ob - 1
        live = 0
        for v in declared:
            pat = re.compile(rf"\b{re.escape(v)}\b")
            before = "\n".join(body[:li])
            defs_before = bool(re.search(rf"\b{re.escape(v)}\s*=[^=]", before)) or v in params
            if not defs_before:
                continue
            for j in range(li + 1, len(body)):
                if pat.search(body[j]):
                    if re.match(rf"^\s*{re.escape(v)}\s*=[^=]", body[j]):
                        break  # reassigned before any use: not live across
                    live += 1
                    break
        out.append(live)
    return out


def source_boundary_live(src):
    """Per call line: set of locals live across the call (source-level scan).

    Same liveness rules as _source_boundary_kappa, but returns the var sets.
    None if the aliasing guard trips or the body is not found."""
    lines = src.splitlines()
    ob = next((i for i, l in enumerate(lines) if l.rstrip().endswith("{")), None)
    if ob is None:
        return None
    body = lines[ob + 1:]
    params = set(re.findall(r"\b(arg\d+)\b", lines[ob]))
    declared = {v for v, _t in declared_vars(src)} | params
    for v in declared:
        if re.search(rf"&\s*{re.escape(v)}\b", src) or re.search(rf"\b{v}\s*\[", src):
            return None
    out = []
    for ci in _call_lines(src):
        if ci <= ob:
            continue
        li = ci - ob - 1
        live = set()
        for v in declared:
            pat = re.compile(rf"\b{re.escape(v)}\b")
            before = "\n".join(body[:li])
            defs_before = bool(re.search(rf"\b{re.escape(v)}\s*=[^=]", before)) or v in params
            if not defs_before:
                continue
            for j in range(li + 1, len(body)):
                if pat.search(body[j]):
                    if re.match(rf"^\s*{re.escape(v)}\s*=[^=]", body[j]):
                        break  # reassigned before any use: not live across
                    live.add(v)
                    break
        out.append(live)
    return out


def profile_reject(src, func, binary, kappa_T):
    """True iff source live-through profile violates retail's at some boundary.

    Conservative: any ambiguity (aliasing, call-count mismatch, unparseable)
    returns False (do not reject)."""
    if not kappa_T:
        return False
    kS = _source_boundary_kappa(src)
    if kS is None or len(kS) != len(kappa_T):
        return False
    return any(s < t for s, t in zip(kS, kappa_T))


# ---------------------------------------------------------------------- search

def verify_with_try_match(draft_path, func, opt, binary):
    r = subprocess.run([sys.executable, os.path.join(ROOT, "tools", "try_match.py"),
                        draft_path, func, "--bin", binary, "--opt", opt],
                       capture_output=True, text=True, cwd=ROOT)
    if "MATCH" in r.stdout:
        return 0
    m = re.search(r"(\d+) diffs?", r.stdout)
    return int(m.group(1)) if m else None


def search_function(task):
    func, binary, start_src, start_opt, budget_sec, max_evals, mode_arg = task
    seed = int(hashlib.sha256(func.encode()).hexdigest()[:8], 16)
    rng = random.Random(seed)
    twords, tlines = AP.target_words_lines(binary, func)
    kappa_T = retail_boundary_kappa(binary, func) if PROFILE_FILTER else []
    workdir = tempfile.mkdtemp(prefix="stoch_")
    cache = {}
    stats = {"profile_rejects": 0, "kb_hits": 0}
    # If the starting draft itself violates the kappa condition, the textual
    # liveness model is unreliable for this func (values GCC keeps in $s regs
    # across calls that the scan misses) -- disable the filter for this func
    # rather than rejecting the incumbent.
    filter_on = PROFILE_FILTER and not profile_reject(start_src, func, binary, kappa_T)

    kb_cache = KB.get_cache()
    kb_prior = KB.get_prior()

    def score(src, opt):
        key = (hashlib.sha256(src.encode()).hexdigest(), opt)
        if key in cache:
            return cache[key]
        if kb_cache is not None:
            hit = kb_cache.get_score(binary, func, src, opt)
            if hit is not None:
                stats["kb_hits"] += 1
                cache[key] = hit
                return hit
        if filter_on and profile_reject(src, func, binary, kappa_T):
            stats["profile_rejects"] += 1
            cache[key] = None
            return None
        p = os.path.join(workdir, "cand.c")
        open(p, "w").write(src)
        s = AP.tm_score(binary, p, opt, func, twords, tlines)
        if s is not None and kb_cache is not None:
            kb_cache.put_score(binary, func, src, opt, s)
        cache[key] = s
        return s

    t0 = time.time()
    s0 = score(start_src, start_opt)
    if s0 is None:
        return func, {"error": "starting draft does not compile/score"}
    cur_src, cur_opt, cur_score = start_src, start_opt, s0
    best_src, best_opt, best_score = start_src, start_opt, s0
    applied = []
    evals = 0
    since_improve = 0
    sideways = 0
    force = False

    mode = mode_arg if mode_arg != "auto" else ("steepest" if s0 <= 40 else "random")
    if mode in ("steepest", "pairs"):
        do_pairs = mode == "pairs"
        pairs_done = False
        sideways = 0
        while best_score > 0 and evals < max_evals and time.time() - t0 < budget_sec:
            nbrs = generate(cur_src, cur_opt)
            seen = set()
            uniq = []
            for desc, s2, o2 in nbrs:
                k = (s2, o2)
                if k not in seen:
                    seen.add(k)
                    uniq.append((desc, s2, o2))
            if not uniq:
                break
            if kb_prior is not None:
                th = kb_prior.sample_thetas(rng)
                uniq.sort(key=lambda t: (-th.get(KB.family_of(t[0]), 0.5), rng.random()))
            else:
                rng.shuffle(uniq)
            uniq = uniq[:170]
            scored = []
            for desc, s2, o2 in uniq:
                if evals >= max_evals or time.time() - t0 >= budget_sec:
                    break
                sc = score(s2, o2)
                evals += 1
                if sc is not None:
                    scored.append((sc, desc, s2, o2))
            if not scored:
                break
            scored.sort(key=lambda t: t[0])
            if kb_prior is not None:
                for _sc, _d, _s2, _o2 in scored:
                    kb_prior.debit(_d, 0.05)
            sc, desc, s2, o2 = scored[0]
            if sc < cur_score:
                cur_src, cur_opt, cur_score = s2, o2, sc
                applied.append(desc)
                if kb_prior is not None:
                    kb_prior.credit(desc, 1.0)
                sideways = 0
                pairs_done = False
                if sc < best_score:
                    best_src, best_opt, best_score = s2, o2, sc
            elif sc == cur_score and sideways < 4:
                eq = [t for t in scored if t[0] == cur_score]
                sc, desc, s2, o2 = rng.choice(eq)
                cur_src, cur_opt, cur_score = s2, o2, sc
                applied.append(desc + " (sideways)")
                if kb_prior is not None:
                    kb_prior.credit(desc, 0.3)
                sideways += 1
            elif do_pairs and not pairs_done:
                # Stalled at a single-mutation local optimum: try composing
                # the two best near-miss neighbours (each alone is neutral or
                # slightly bad; together they may unlock the fix).
                pairs_done = True
                pool = [t for t in scored if t[0] <= cur_score + 6][:14]
                best_pair = None
                for (sa, da, sra, oa) in pool:
                    nbrsA = {}
                    for d2, s2x, o2x in generate(sra, oa):
                        nbrsA.setdefault(d2, (s2x, o2x))
                    for (sb, db, srb, ob) in pool:
                        if db == da or db not in nbrsA:
                            continue
                        if evals >= max_evals or time.time() - t0 >= budget_sec:
                            break
                        sx, ox = nbrsA[db]
                        scx = score(sx, ox)
                        evals += 1
                        if scx is not None and scx < best_score and (
                                best_pair is None or scx < best_pair[0]):
                            best_pair = (scx, da, db, sx, ox)
                if best_pair is None:
                    break
                scx, da, db, sx, ox = best_pair
                cur_src, cur_opt, cur_score = sx, ox, scx
                applied.append(da + " + " + db + " (pair)")
                if kb_prior is not None:
                    kb_prior.credit(da + " + " + db, 1.0)
                sideways = 0
                pairs_done = False
                if scx < best_score:
                    best_src, best_opt, best_score = sx, ox, scx
            else:
                break
    else:
        while best_score > 0 and evals < max_evals and time.time() - t0 < budget_sec:
            nbrs = generate(cur_src, cur_opt)
            # de-duplicate identical neighbours
            seen = set()
            uniq = []
            for desc, s2, o2 in nbrs:
                k = (s2, o2)
                if k not in seen:
                    seen.add(k)
                    uniq.append((desc, s2, o2))
            if not uniq:
                break
            if kb_prior is not None:
                th = kb_prior.sample_thetas(rng)
                desc, s2, o2 = rng.choices(
                    uniq, weights=[th.get(KB.family_of(d), 0.5) for d, _x, _y in uniq], k=1)[0]
            else:
                desc, s2, o2 = rng.choice(uniq)
            sc = score(s2, o2)
            evals += 1
            if sc is None:
                if kb_prior is not None:
                    kb_prior.debit(desc, 0.5)
                if force:
                    force = False
                continue
            if sc < cur_score or (force and sc is not None):
                cur_src, cur_opt, cur_score = s2, o2, sc
                applied.append(desc)
                if kb_prior is not None:
                    kb_prior.credit(desc, 0.3 if force else 1.0)
                force = False
                sideways = 0
                if sc < best_score:
                    best_src, best_opt, best_score = s2, o2, sc
                    since_improve = 0
                    continue
                since_improve += 1
            elif sc == cur_score and sideways < 6 and rng.random() < 0.35:
                cur_src, cur_opt, cur_score = s2, o2, sc
                applied.append(desc + " (sideways)")
                if kb_prior is not None:
                    kb_prior.credit(desc, 0.3)
                sideways += 1
                since_improve += 1
            else:
                if kb_prior is not None:
                    kb_prior.debit(desc, 1.0)
                since_improve += 1
            if since_improve >= 45:
                # stagnation kick: jump back to best and force-accept one move
                cur_src, cur_opt, cur_score = best_src, best_opt, best_score
                force = True
                since_improve = 0
                sideways = 0

    res = {"start": s0, "best": best_score, "evals": evals, "opt": best_opt,
           "applied": applied, "best_src": best_src if best_score < s0 else None,
           "profile_rejects": stats["profile_rejects"], "kb_hits": stats.get("kb_hits", 0)}
    if best_score == 0:
        p = os.path.join(workdir, "best.c")
        open(p, "w").write(best_src)
        res["verified"] = verify_with_try_match(p, func, best_opt, binary)
    if kb_cache is not None:
        kb_cache.save()
    if kb_prior is not None:
        kb_prior.save()
    return func, res


def _run(task):
    fn, res = search_function(task[:7])
    res["origin"] = task[7]
    return fn, res


_PREV_RESULTS = None


def _prev_opt(func):
    global _PREV_RESULTS
    if _PREV_RESULTS is None:
        p = os.path.join(ROOT, "docs", "stochastic_results_civ2.pkl")
        _PREV_RESULTS = pickle.load(open(p, "rb")) if os.path.exists(p) else {}
    rec = _PREV_RESULTS.get(func) or {}
    return rec.get("opt")


def load_start(func, binary, queue):
    best = f"/home/user/civ2_search_drafts/{func}.best.c"
    if os.path.exists(best):
        return open(best).read(), "search-best"
    pin = f"/home/user/civ2_autopin_drafts/{func}.pinned.c"
    if os.path.exists(pin):
        # some auto-pin drafts only compile through the repair chain; fall
        # back to raw m2c when the scoring chain rejects the draft outright
        src = open(pin).read()
        try:
            tw, tl = AP.target_words_lines(binary, func)
            with tempfile.NamedTemporaryFile("w", suffix=".c", delete=False) as tf:
                tf.write(src)
                tf.flush()
                s = AP.tm_score(binary, tf.name, queue.get(func, (0, "", "-O1 -G8"))[2],
                                func, tw, tl)
            if s is not None:
                return src, "autopin"
        except Exception:
            pass
    for cache_p in (f"/tmp/m2c_cache_{binary}_v2.pkl", f"/tmp/m2c_cache_{binary}.pkl"):
        if os.path.exists(cache_p):
            drafts = {n: c for n, _a, c in pickle.load(open(cache_p, "rb")) if c}
            if func in drafts:
                return A.PROLOGUE + drafts[func] + "\n", "raw-m2c"
    return None, None


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument("funcs", nargs="*")
    ap.add_argument("--bin", dest="binary", default="civ2", choices=["civ2", "slus"])
    ap.add_argument("--autopin-set", action="store_true",
                    help="use the improved auto-pin functions as the corpus")
    ap.add_argument("--queue-top", type=int, default=0,
                    help="also include the top N queue functions")
    ap.add_argument("--budget-sec", type=float, default=40)
    ap.add_argument("--max-evals", type=int, default=140)
    ap.add_argument("--mode", default="auto", choices=["auto", "steepest", "random", "pairs"],
                    help="auto: steepest for starts <=40 diffs, random above; "
                         "pairs = steepest + pair-mutation phase at local optima")
    ap.add_argument("--no-profile-filter", action="store_true",
                    help="disable the pebble-profile pre-compile rejection")
    ap.add_argument("--no-kb", action="store_true",
                    help="disable knowledge-base cache + bandit prior")
    ap.add_argument("--jobs", type=int, default=2)
    ap.add_argument("--out", default=None)
    ap.add_argument("--drafts-dir", default="/home/user/civ2_search_drafts")
    args = ap.parse_args(argv)
    global PROFILE_FILTER
    PROFILE_FILTER = not args.no_profile_filter
    KB.ENABLED = not args.no_kb

    queue = {}
    for line in open(os.path.join(ROOT, "docs", "matching_queue.txt")):
        p = line.split(None, 5)
        if len(p) >= 5 and not line.startswith("#"):
            try:
                queue[p[3]] = (int(p[0]), p[4], p[5].strip() if len(p) > 5 else "-O1 -G8")
            except ValueError:
                pass

    names = list(args.funcs)
    if args.autopin_set:
        R = pickle.load(open(os.path.join(ROOT, "docs", "autopin_results_civ2.pkl"), "rb"))
        names += [f for f, r in sorted(R.items()) if r.get("after", 1) < r.get("base", 0)]
    if args.queue_top:
        names += [f for f, _q in sorted(queue.items(), key=lambda kv: kv[1][0])[:args.queue_top]]
    names = sorted(set(names))

    tasks = []
    for fn in names:
        src, origin = load_start(fn, args.binary, queue)
        if src is None:
            print(f"{fn}: no starting draft", file=sys.stderr)
            continue
        opt = _prev_opt(fn) or queue.get(fn, (0, "", "-O1 -G8"))[2]
        tasks.append((fn, args.binary, src, opt, args.budget_sec, args.max_evals,
                      args.mode, origin))
    print(f"{len(tasks)} functions", file=sys.stderr)

    from multiprocessing import Pool
    results = {}
    with Pool(args.jobs) as pool:
        for fn, res in pool.imap_unordered(_run, tasks):
            results[fn] = res
            print(f"{fn}: start={res.get('start')} best={res.get('best')} "
                  f"evals={res.get('evals')} opt={res.get('opt')}", file=sys.stderr)

    os.makedirs(args.drafts_dir, exist_ok=True)
    exact = []
    improved = 0
    for fn, res in results.items():
        if "best" not in res:
            continue
        if res["best"] < res["start"]:
            improved += 1
            open(os.path.join(args.drafts_dir, f"{fn}.best.c"), "w").write(res["best_src"])
        if res["best"] == 0:
            exact.append(fn)
    pickle.dump(results, open("/tmp/stochastic_results.pkl", "wb"))

    out_path = args.out or os.path.join(ROOT, "docs", f"stochastic_report_{args.binary}.md")
    lines = [f"# Stochastic search results ({args.binary})", "",
             f"- functions: {len(results)}, improved: {improved}, exact: {len(exact)}",
             f"- total diffs: {sum(r.get('start',0) for r in results.values())} -> "
             f"{sum(r.get('best',0) for r in results.values())}",
             f"- best drafts: `{args.drafts_dir}`", "",
             "## Per-function", "",
             "| func | queue | start | best | evals | applied moves |",
             "|---|---|---|---|---|---|"]
    for fn in sorted(results):
        res = results[fn]
        q = queue.get(fn, ("?", "?"))
        if "best" in res:
            moves = "; ".join(res["applied"][-6:]) or "-"
            lines.append(f"| {fn} | {q[0]}/{q[1]} | {res['start']} | {res['best']} | "
                         f"{res['evals']} | {moves} |")
        else:
            lines.append(f"| {fn} | {q[0]}/{q[1]} | ERROR {res.get('error','')} | | | |")
    if exact:
        lines += ["", "## Exact (verify_with_try_match recorded in pickle)"] + \
                 [f"- {f}: try_match={results[f].get('verified')}" for f in exact]
    open(out_path, "w").write("\n".join(lines) + "\n")
    print(f"wrote {out_path}; improved {improved}, exact {exact}", file=sys.stderr)
    return 0


if __name__ == "__main__":
    sys.exit(main())
