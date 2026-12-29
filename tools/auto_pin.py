#!/usr/bin/env python3
"""Derive register pins automatically from aligned diffs, then verify by recompiling.

`tools/pin_retail.py` fixes one failure shape by hand: variables copied from
arguments at entry (`var = argN`) that retail keeps in a different callee-saved
register.  The cluster report (`docs/cluster_report_civ2.md`) showed that most
remaining near-miss regions are the same *kind* of failure -- shape-correct
instructions holding the right value in the wrong register -- but spread over
computed variables, call results and constants, not just entry copies.

This tool generalises the pin derivation:

  1. compile the draft and align it against retail (`align_diff`),
  2. collect register votes from shape-identical aligned instruction pairs
     (candidate reg -> retail reg at the same operand position),
  3. identify which source variable each candidate callee-saved register holds,
     by walking the cc1 output's first definitions and matching them against
     the draft's simple assignments (`v = argN`, `v = K`, `v = other`, call
     results),
  4. add the entry-copy constraints `pin_retail.py` uses (retail's
     `addu $sN,$aM,$zero` sequence), introducing a pinned copy variable for an
     argument retail keeps saved but the draft uses directly,
  5. rewrite the declarations to `register T v __asm__("$NN");`, recompile and
     keep the pin set only if the positional diff count actually improves
     (greedy leave-one-out afterwards).  A second round re-derives constraints
     from the pinned compile's alignment.

Pins to caller-saved registers are never emitted (they do not survive calls);
those votes are counted and reported as unfixable-by-pin.

Usage:
  python3 tools/auto_pin.py func_8007D464 [func_...]     # single functions
  python3 tools/auto_pin.py --from-clusters              # the 81 shape-same funcs
"""
import argparse
import collections
import contextlib
import difflib
import io
import os
import pickle
import re
import subprocess
import sys
import tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import align_diff as A  # noqa: E402
import pin_retail as P  # noqa: E402
import try_match as TM  # noqa: E402

SREGS = {"s0", "s1", "s2", "s3", "s4", "s5", "s6", "s7", "s8"}
REGS = SREGS | {
    "zero", "at", "v0", "v1", "a0", "a1", "a2", "a3",
    "t0", "t1", "t2", "t3", "t4", "t5", "t6", "t7", "t8", "t9",
    "k0", "k1", "gp", "sp", "fp", "ra",
}
NUM2NAME = {str(16 + i): f"s{i}" for i in range(8)}
NUM2NAME.update({"30": "s8", "4": "a0", "5": "a1", "6": "a2", "7": "a3",
                 "2": "v0", "3": "v1", "0": "zero"})
NUM2NAME.update({str(8 + i): f"t{i}" for i in range(8)})
NUM2NAME.update({"24": "t8", "25": "t9"})
ALLOCATABLE = set(NUM2NAME.values()) - {"zero"}
PAREN_RE = re.compile(r"\((\w+)\)\s*$")


# ---------------------------------------------------------------- compile/score

def trim_cand(cand, tgt):
    tgt_zeros = 0
    while tgt_zeros < len(tgt) and tgt[-1 - tgt_zeros][0] == 0:
        tgt_zeros += 1
    while len(cand) > len(tgt) and cand[-1][0] == 0:
        cz = 0
        while cz < len(cand) and cand[-1 - cz][0] == 0:
            cz += 1
        if cz <= tgt_zeros:
            break
        cand.pop()
    return cand


def compile_cand(binary, draft_path, opt, func):
    try:
        with contextlib.redirect_stderr(io.StringIO()):
            cand, obj = A.compile_draft(binary, draft_path, opt, func)
    except (SystemExit, Exception):
        return None
    finally:
        pass
    # /tmp is a small tmpfs in the sandbox and compile_draft never cleans up
    # its scratch dir; thousands of compiles otherwise fill the disk.
    import shutil
    shutil.rmtree(os.path.dirname(obj), ignore_errors=True)
    return cand


def target_words_lines(binary, func):
    path = os.path.join(ROOT, "asm", "us", binary, "nonmatchings", "game", f"{func}.s")
    ti = TM.parse_target_instructions(open(path).read(), func)
    return [w for _a, w, _l in ti], [l for _a, _w, l in ti]


def compile_obj(binary, draft_path, opt, func):
    try:
        with contextlib.redirect_stderr(io.StringIO()):
            _cand, obj = A.compile_draft(binary, draft_path, opt, func)
    except (SystemExit, Exception):
        return None
    return obj


def tm_score(binary, draft_path, opt, func, twords, tlines):
    """Positional diff count with try_match.py --source-only semantics.

    (An earlier version of this tool accepted pins by aligned edited-insn
    count; that metric rewards shifted content the matcher does not forgive,
    e.g. func_800A8904 improved 61->40 aligned while worsening 27->75 under
    try_match.  Acceptance now uses this count exclusively; alignment is used
    only to *derive* constraints in derive().)
    """
    import struct as _struct
    from elftools.elf.elffile import ELFFile
    obj = compile_obj(binary, draft_path, opt, func)
    if obj is None:
        return None
    with open(obj, "rb") as f:
        e = ELFFile(f)
        text = e.get_section_by_name(".text").data()
        symtab = e.get_section_by_name(".symtab")
        rel = {}
        rs = e.get_section_by_name(".rel.text")
        if rs:
            for r in rs.iter_relocations():
                s = symtab.get_symbol(r["r_info_sym"])
                rel[r["r_offset"]] = (r["r_info_type"], s.name, s["st_info"]["bind"])
        off = size = None
        for s in symtab.iter_symbols():
            if s.name == func and s["st_info"]["type"] == "STT_FUNC":
                off, size = s["st_value"], s["st_size"]
                break
        if off is None:
            nd = None
            cand = b""
        else:
            nd = 0
            cand = text[off:off + size] if size else text[off:]
    import shutil
    shutil.rmtree(os.path.dirname(obj), ignore_errors=True)
    if nd is None:
        return None
    n = max((len(cand) + 3) // 4, len(twords))
    nd = 0
    for k in range(n):
        ca = _struct.unpack_from("<I", cand, 4 * k)[0] if 4 * k + 4 <= len(cand) else None
        ta = twords[k] if k < len(twords) else None
        same = ca is not None and ta is not None
        if same and (off + 4 * k) in rel:
            rtype, sym_name, sym_bind = rel[off + 4 * k]
            tl_k = tlines[k] if k < len(tlines) else ""
            if rtype == 7 and "%gp_rel(" not in tl_k:
                same = False
            elif rtype in (5, 6) and "%gp_rel(" in tl_k:
                same = False
            else:
                mk = 0xFC000000 if (ca >> 26) in (2, 3) else 0xFFFF0000
                same = (ca & mk) == (ta & mk)
                if same and sym_bind == "STB_GLOBAL" and sym_name not in tl_k:
                    same = False
        elif same:
            same = ca == ta
        if not same:
            nd += 1
    return nd


def cc1_asm(binary, draft_path, opt, func):
    w = os.path.join(tempfile.mkdtemp(prefix="autopin_cc1_"), "d")
    r = subprocess.run(
        f"mipsel-linux-gnu-cpp -P -undef -nostdinc -I{ROOT}/include -D_LANGUAGE_C -DLANGUAGE_C "
        f"-D__GNUC__=2 -Dmips -D__mips__ -D__mips -Dpsx -D__psx__ -D__psx -D_PSYQ -D_MIPSEL "
        f"-DVERSION_US -DSKIP_ASM {draft_path} > {w}.i && "
        f"{ROOT}/bin/gcc-2.7.2-psx/cc1 -quiet {opt} -mips1 -mcpu=3000 -mgas -msoft-float "
        f"-fgnu-linker -w -o {w}.s {w}.i && "
        f"python3 {ROOT}/tools/maspsx_wrap.py --bin {binary} --c-file {draft_path} "
        f"--in-s {w}.s --out-s {w}.maspsx.s",
        shell=True, capture_output=True, text=True)
    if r.returncode:
        return None
    return open(w + ".maspsx.s").read()


# ------------------------------------------------------- candidate reg -> var

def first_def_events(cc1_text, func):
    """Ordered first-definition events for callee-saved regs in the cc1 output.

    Returns [(reg_name, kind, detail)] where kind is 'arg' (detail=argN),
    'const', 'copy' (detail=source reg), 'call' (detail=call index).
    """
    events = []
    seen = set()
    call_idx = 0
    in_func = False
    for raw in cc1_text.splitlines():
        line = raw.strip()
        if line.startswith(func + ":"):
            in_func = True
            continue
        if not in_func:
            continue
        if line.startswith(".end") or (line and not line.startswith(
                ("\t", " ", "#", ".", "$", "gcc2", "__gnu", ";;", "nop")) and ":" in line
                and not re.match(r"\$?\w+:", line)):
            break
        if re.match(r"(jal|bal)\b", line):
            call_idx += 1
            continue
        m = re.match(r"(?:addu|move|or)\s+\$(\d+),\$(\d+)(?:,\$(?:zero|0))?\s*(?:#.*)?$", line)
        if m:
            dst, src = NUM2NAME.get(m.group(1)), m.group(2)
            if dst in ALLOCATABLE and dst not in seen:
                seen.add(dst)
                if src in ("4", "5", "6", "7"):
                    events.append((dst, "arg", f"arg{int(src) - 4}"))
                elif src in ("0", "zero"):
                    events.append((dst, "const", "0"))  # cc1: `move $sX,$0`
                elif src == "2" and call_idx > 0:
                    events.append((dst, "call", call_idx))
                elif NUM2NAME.get(src) in ALLOCATABLE:
                    events.append((dst, "copy", NUM2NAME[src]))
            continue
        m = re.match(r"(?:li|addiu)\s+\$(\d+),(?:\$(?:zero|0),)?(-?(?:0x[0-9a-f]+|\d+))\s*(?:#.*)?$", line)
        if m:
            dst = NUM2NAME.get(m.group(1))
            if dst in ALLOCATABLE and dst not in seen:
                seen.add(dst)
                events.append((dst, "const", str(int(m.group(2), 0))))
            continue
        # any other first definition (arithmetic, load, ...) -> expr event
        m = re.match(r"([a-z][a-z0-9.]*)\s+\$(\d+),", line)
        if m and m.group(1) not in ("sw", "sb", "sh", "swc1", "sdc1"):
            dst = NUM2NAME.get(m.group(2))
            if dst in ALLOCATABLE and dst not in seen and not dst.startswith("a"):
                seen.add(dst)
                events.append((dst, "expr", m.group(1)))
    return events


ASSIGN_RE = re.compile(r"^\s*([A-Za-z_]\w*)\s*=\s*([^;]+);\s*(?:/\*.*\*/)?$")


def draft_assignments(src):
    out = []
    for line in src.splitlines():
        m = ASSIGN_RE.match(line)
        if not m or "==" in line:
            continue
        var, rhs = m.group(1), m.group(2).strip()
        if re.fullmatch(r"arg[0-3]", rhs):
            out.append((var, "arg", rhs))
        elif re.fullmatch(r"-?(?:0x[0-9a-f]+|\d+)", rhs):
            out.append((var, "const", str(int(rhs, 0))))
        elif re.fullmatch(r"[A-Za-z_]\w*", rhs):
            out.append((var, "copy", rhs))
        elif "(" in rhs and re.match(r"[A-Za-z_]\w*\s*\(", rhs):
            out.append((var, "call", rhs))
        else:
            out.append((var, "expr", rhs))
    return out


def reg2var_map(events, assignments):
    """Match cc1 first-def events against draft assignments (windowed, in order)."""
    reg2var = {}
    used = [False] * len(assignments)
    call_seen = 0
    for reg, kind, detail in events:
        found = None
        lo = next((i for i, u in enumerate(used) if not u), len(assignments))
        for i in range(lo, min(lo + 8, len(assignments))):
            if used[i]:
                continue
            var, akind, aval = assignments[i]
            if akind != kind:
                continue
            if kind == "arg" and aval != detail:
                continue
            if kind == "const" and aval != detail:
                continue
            if kind == "copy":
                if reg2var.get(detail) == aval:
                    pass
                elif detail not in reg2var and aval not in reg2var.values():
                    # `v = w` compiled as a register copy: the source register
                    # must hold w -- record that tentatively too.
                    reg2var.setdefault(detail, aval)
                else:
                    continue
            found = i
            break
        if found is not None:
            used[found] = True
            reg2var[reg] = assignments[found][0]
        elif kind == "arg":
            reg2var[reg] = detail  # holds the argument itself
        elif kind == "call":
            call_seen += 1
    return reg2var


# ------------------------------------------------------------------- votes

def token_votes(cand_toks, tgt_toks, votes):
    for c, t in zip(cand_toks, tgt_toks):
        if c in REGS and t in REGS:
            if c != t:
                votes[(c, t)] += 1
            continue
        cm, tm = PAREN_RE.search(c), PAREN_RE.search(t)
        if cm and tm and cm.group(1) in REGS and tm.group(1) in REGS:
            if cm.group(1) != tm.group(1):
                votes[(cm.group(1), tm.group(1))] += 1


def alignment_votes(cand_norm, tgt_norm):
    """Register votes from opcode-aligned instruction pairs.

    Aligning on opcodes (not full norm strings) keeps swapped-register pairs
    paired in order -- norm-level alignment happily cross-matches
    `addu s2,..` / `addu s3,..` against each other's retail counterparts and
    reports a harmless-looking move instead of two wrong registers.
    """
    votes = collections.Counter()
    cand_ops = [opcode_of(t) for t in cand_norm]
    tgt_ops = [opcode_of(t) for t in tgt_norm]
    sm = difflib.SequenceMatcher(None, cand_ops, tgt_ops)
    for op, i1, i2, j1, j2 in sm.get_opcodes():
        if op != "equal":
            continue
        for k in range(i2 - i1):
            token_votes(cand_norm[i1 + k].split(" "), tgt_norm[j1 + k].split(" "), votes)
    # fallback: 1-1 replace blocks under full-norm alignment (covers regions the
    # opcode alignment paired differently, e.g. duplicated opcode runs)
    sm2 = difflib.SequenceMatcher(None, cand_norm, tgt_norm)
    for op, i1, i2, j1, j2 in sm2.get_opcodes():
        if op != "replace" or (i2 - i1) != (j2 - j1):
            continue
        if opcode_seq(cand_norm, i1, i2) != opcode_seq(tgt_norm, j1, j2):
            continue
        for k in range(i2 - i1):
            token_votes(cand_norm[i1 + k].split(" "), tgt_norm[j1 + k].split(" "), votes)
    return votes


def opcode_of(t):
    return t.split(" ", 1)[0]


def opcode_seq(norms, i1, i2):
    return tuple(t.split(" ", 1)[0] for t in norms[i1:i2])


# ------------------------------------------------------------------ pinning

def rewrite_decl(line, var, regname):
    m = re.match(rf"^(\s*)(.*?)\b{re.escape(var)}\s*;\s*(/\*.*?\*/)?\s*$", line)
    if not m or "=" in line:
        return line, False
    decl = m.group(2).strip()
    if decl.startswith("register"):
        return line, False
    sep = "" if decl.endswith("*") else " "
    new = f"{m.group(1)}register {decl}{sep}{var} __asm__(\"{P.numeric('$' + regname)}\");"
    if m.group(3):
        new += "  " + m.group(3)
    return new, True


def arg_copies_in_order(src):
    out = []
    for m in re.finditer(r"(?m)^\s*(\w+)\s*=\s*(arg[0-3])\s*;\s*$", src):
        if (m.group(1), m.group(2)) not in out:
            out.append((m.group(1), m.group(2)))
    return out


def apply_pins(src, func, pins, intros):
    """pins: var->regname ('s3'); intros: [(var, regname, argname)] new copy vars."""
    ob, end = P.find_body_span(src, func)
    head, body = src[:ob + 1], src[ob + 1:end]
    tail = src[end:]

    # 1. rewrite declarations for pinned vars
    lines = body.splitlines()
    for var, regname in pins.items():
        for i, line in enumerate(lines):
            new, ok = rewrite_decl(line, var, regname)
            if ok:
                lines[i] = new
                break
    body = "\n".join(lines)

    # 2. introduce variables for arguments retail keeps saved (pin_retail step 1)
    intro_decls = []
    for var, regname, _arg in intros:
        intro_decls.append(f"    register M2C_UNK {var} __asm__(\"{P.numeric('$' + regname)}\");")
    for var, _regname, arg in intros:
        # Retail reads the saved copy everywhere the draft read the argument;
        # rewrite every use (pin_retail's narrow [,;)] rewrite misses the
        # expression uses, which are exactly the ones that then mismatch).
        if re.search(rf"&\s*{re.escape(arg)}\b", body):
            continue  # address taken: a register variable cannot replace it
        body = re.sub(rf"\b{re.escape(arg)}\b", var, body)

    # 3. restructure: declarations, then argument copies (retail order first),
    #    then the remaining statements without the old draft copy lines.
    ret = P.retail_copies(func, "civ2")
    var_of_arg = {}
    for v, a in arg_copies_in_order(src):
        var_of_arg.setdefault(a, v)
    for var, _r, arg in intros:
        var_of_arg[arg] = var
    copy_lines = []
    for reg, arg in ret:
        if arg in var_of_arg:
            copy_lines.append(f"    {var_of_arg[arg]} = {arg};")
    for v, a in arg_copies_in_order(src):
        line = f"    {v} = {a};"
        if line not in copy_lines and a not in {arg for _r, arg in ret}:
            copy_lines.append(line)

    decls, stmts = [], []
    copy_re = re.compile(r"^\s*\w+\s*=\s*arg[0-3]\s*;\s*$")
    for line in body.splitlines():
        if P.DECL_RE.match(line) or re.match(r"^\s*register\s", line):
            decls.append(line)
        elif copy_re.match(line) or not line.strip():
            continue
        else:
            stmts.append(line)
    decls.extend(intro_decls)
    body = "\n".join(["", *decls, *copy_lines, "", *stmts]) + "\n"
    return head + body + tail


# --------------------------------------------------------------- per-function

def derive(func, binary, draft_path, opt, tgt, tgt_norm):
    cand = compile_cand(binary, draft_path, opt, func)
    if cand is None:
        return None
    cand = trim_cand(cand, tgt)
    src = open(draft_path).read()
    cand_norm = [A.norm(t) for _w, t in cand]
    votes = alignment_votes(cand_norm, tgt_norm)

    asm = cc1_asm(binary, draft_path, opt, func)
    reg2var = {}
    if asm:
        reg2var = reg2var_map(first_def_events(asm, func), draft_assignments(src))

    var_votes = collections.defaultdict(collections.Counter)
    unfixable = collections.Counter()
    for (creg, treg), w in votes.items():
        if treg not in SREGS:
            unfixable[treg] += w
            continue
        var = reg2var.get(creg)
        if var is None and creg in ("a0", "a1", "a2", "a3"):
            var = f"arg{creg[1]}"
        if var:
            var_votes[var][treg] += w

    already = set(re.findall(r"register\s+[^;\n]*?\b([A-Za-z_]\w*)\s+__asm__\(", src))
    pins = {}
    conflicts = []
    for var, ctr in var_votes.items():
        if var.startswith("arg") or var in already:
            continue
        if not re.search(rf"(?m)^\s*[\w\* ]*\b{re.escape(var)}\s*(?:\[[^\]]*\])?;\s*(?:/\*.*\*/)?$",
                         src.split("{", 1)[-1]):
            continue  # not a declared local (global/store target polluted reg2var)
        reg, w = ctr.most_common(1)[0]
        pins[var] = reg
    # one register per variable, one variable per register (strongest wins)
    by_reg = collections.defaultdict(list)
    for var, reg in pins.items():
        by_reg[reg].append((var_votes[var][reg], var))
    for reg, lst in by_reg.items():
        if len(lst) > 1:
            lst.sort(reverse=True)
            for _w, var in lst[1:]:
                conflicts.append((var, reg, "register contested"))
                del pins[var]

    # m2c names a variable after the register it occupies in the *retail*
    # asm it analysed (var_s3 lives in $s3 in retail -- func_8007D464's swap
    # is exactly this).  Add those as candidates where votes are silent;
    # forward-selection acceptance will reject the ones that are wrong.
    taken = set(pins.values())
    for m in re.finditer(r"(?m)^\s*[\w\* ]*?\b((?:var|temp)_s(\d))\s*(?:\[[^\]]*\])?;\s*(?:/\*.*\*/)?$", src):
        var, regname = m.group(1), "s" + m.group(2)
        if var not in pins and var not in already and regname not in taken and regname in SREGS:
            pins[var] = regname
            taken.add(regname)

    # entry-copy introductions (pin_retail step 1): retail saves argN to $sK,
    # no draft variable holds it there.  Sources: retail's own entry copies, and
    # alignment votes saying the argument's value lives in a saved register.
    intros = []
    ret = P.retail_copies(func, binary)
    draft_copy_args = {detail for _r, k, detail in first_def_events(asm, func) if k == "arg"} if asm else set()
    have_var = {a for _v, a in arg_copies_in_order(src)}

    def add_intro(rname, arg):
        # one introduction per argument: retail entry copies win over votes
        if rname not in SREGS or arg in have_var:
            return
        if any(arg == ia for _iv, _r, ia in intros):
            return
        v = "var_" + rname
        if v in pins or any(v == iv for iv, _r, _a in intros):
            return
        intros.append((v, rname, arg))

    for reg, arg in ret:
        if reg[1:] in SREGS and arg in draft_copy_args:
            add_intro(reg[1:], arg)
    for var, ctr in var_votes.items():
        if re.fullmatch(r"arg[0-3]", var):
            add_intro(ctr.most_common(1)[0][0], var)
    return {"pins": pins, "intros": intros, "conflicts": conflicts,
            "unfixable": dict(unfixable), "reg2var": reg2var,
            "votes": dict(var_votes)}


def process_function(task):
    func, binary, code, opt, rounds = task
    tgt = A.target_listing(binary, func)
    tgt_norm = [A.norm(t) for _w, t in tgt]
    workdir = tempfile.mkdtemp(prefix="autopin_")
    draft_path = os.path.join(workdir, f"{func}.c")
    open(draft_path, "w").write(A.PROLOGUE + code + "\n")

    twords, tlines = target_words_lines(binary, func)

    def score_of(path):
        return tm_score(binary, path, opt, func, twords, tlines)

    base_score = score_of(draft_path)
    if base_score is None:
        return func, {"error": "baseline compile failed"}

    cur_path = draft_path
    cur_score = base_score
    all_pins, all_intros = {}, []
    history = []

    for rnd in range(1, rounds + 1):
        d = derive(func, binary, cur_path, opt, tgt, tgt_norm)
        if d is None:
            history.append((rnd, "derive failed"))
            break
        pins = {v: r for v, r in d["pins"].items() if v not in all_pins}
        intros = [it for it in d["intros"] if it[0] not in {i[0] for i in all_intros}]
        if not pins and not intros:
            history.append((rnd, "no new pins"))
            break
        cand_src = open(cur_path).read()
        # Forward selection: add pins/intros one at a time, keep the best
        # improvement, repeat.  Handles both interacting pin sets (only the
        # full set helps) and individually wrong guesses (full set rejected).
        acc_pins, acc_intros = {}, []
        rem_pins = dict(pins)
        rem_intros = list(intros)
        best_path, best_score = cur_path, cur_score
        for _pass in range(4):
            best_cand = None  # (score, path, kind, key)
            trials = [("pin", v) for v in rem_pins] + [("intro", it[0]) for it in rem_intros]
            for kind, key in trials:
                tp = dict(acc_pins)
                ti = list(acc_intros)
                if kind == "pin":
                    tp[key] = rem_pins[key]
                else:
                    ti.append(next(i for i in rem_intros if i[0] == key))
                tpath = os.path.join(workdir, f"{func}.r{rnd}f.c")
                open(tpath, "w").write(apply_pins(cand_src, func, tp, ti))
                s2 = score_of(tpath)
                if s2 is None:
                    continue
                if s2 < best_score and (best_cand is None or s2 < best_cand[0]):
                    best_cand = (s2, tpath, kind, key)
            if best_cand is None:
                break
            s2, tpath, kind, key = best_cand
            best_score, best_path = s2, tpath
            if kind == "pin":
                acc_pins[key] = rem_pins.pop(key)
            else:
                it = next(i for i in rem_intros if i[0] == key)
                acc_intros.append(it)
                rem_intros.remove(it)
            if best_score == 0:
                break
        if best_score < cur_score:
            all_pins.update(acc_pins)
            all_intros.extend(acc_intros)
            cur_path, cur_score = best_path, best_score
            history.append((rnd, f"pins={acc_pins} intros={acc_intros} -> {best_score}"))
            if cur_score == 0:
                break
            continue
        history.append((rnd, f"pins did not help ({pins} {intros}); stays {cur_score}"))
        break

    pinned_src = open(cur_path).read() if cur_score < base_score else None
    return func, {"base": base_score, "after": cur_score, "pins": all_pins,
                 "intros": all_intros, "history": history,
                 "pinned_src": pinned_src, "opt": opt}


def load_tasks(binary, names):
    queue = {}
    for line in open(os.path.join(ROOT, "docs", "matching_queue.txt")):
        p = line.split(None, 5)
        if len(p) >= 5 and not line.startswith("#"):
            try:
                queue[p[3]] = (int(p[0]), p[4], p[5].strip() if len(p) > 5 else "-O1 -G8")
            except ValueError:
                pass
    drafts = {}
    for cache in (f"/tmp/m2c_cache_{binary}_v2.pkl", f"/tmp/m2c_cache_{binary}.pkl"):
        if os.path.exists(cache):
            drafts = {n: c for n, _a, c in pickle.load(open(cache, "rb")) if c}
            break
    tasks = []
    for fn in names:
        if fn in drafts:
            opt = queue.get(fn, (0, "", "-O1 -G8"))[2]
            tasks.append((fn, binary, drafts[fn], opt))
    return tasks, queue


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument("funcs", nargs="*")
    ap.add_argument("--bin", dest="binary", default="civ2", choices=["civ2", "slus"])
    ap.add_argument("--from-clusters", action="store_true",
                    help="use the shape-same function set from docs/cluster_regions_<bin>.pkl")
    ap.add_argument("--rounds", type=int, default=2)
    ap.add_argument("--jobs", type=int, default=2)
    ap.add_argument("--out", default=None)
    ap.add_argument("--drafts-dir", default="/home/user/civ2_autopin_drafts")
    args = ap.parse_args(argv)

    if args.from_clusters:
        D = pickle.load(open(os.path.join(ROOT, "docs", f"cluster_regions_{args.binary}.pkl"), "rb"))
        names = sorted({r["func"] for r in D["regions"]
                        if r["sigs"]["immfold"][0] == r["sigs"]["immfold"][1]})
    else:
        names = args.funcs
    tasks, queue = load_tasks(args.binary, names)
    tasks = [(f, b, c, o, args.rounds) for (f, b, c, o) in tasks]
    print(f"{len(tasks)} functions", file=sys.stderr)

    from multiprocessing import Pool
    results = {}
    with Pool(args.jobs) as pool:
        for func, res in pool.imap_unordered(process_function, tasks):
            results[func] = res
            q = queue.get(func, ("?", "?"))
            print(f"{func}: queue[{q[0]}/{q[1]}] base={res.get('base')} after={res.get('after')} "
                  f"pins={res.get('pins')} intros={res.get('intros')}", file=sys.stderr)

    os.makedirs(args.drafts_dir, exist_ok=True)
    improved = 0
    exact = []
    total_base = total_after = 0
    for func, res in results.items():
        if "base" not in res:
            continue
        total_base += res["base"]
        total_after += res["after"]
        if res["after"] < res["base"]:
            improved += 1
            open(os.path.join(args.drafts_dir, f"{func}.pinned.c"), "w").write(res["pinned_src"])
        if res["after"] == 0:
            exact.append(func)
    pickle.dump(results, open("/tmp/autopin_results.pkl", "wb"))

    out_path = args.out or os.path.join(ROOT, "docs", f"autopin_report_{args.binary}.md")
    lines = [f"# Auto-pin results ({args.binary})", "",
             f"- functions processed: {len(results)}",
             f"- improved: {improved}, exact (0 positional diffs): {len(exact)}",
             f"- total positional diffs: {total_base} -> {total_after}",
             f"- pinned drafts: `{args.drafts_dir}` (only for improved functions)",
             "- scores are try_match.py --source-only-equivalent positional diffs "
             "vs the splat listing (relocation-aware). Exact-zero functions should "
             "still be confirmed with `try_match.py` against the retail exe before "
             "splicing.", ""]
    if exact:
        lines.append("## Exact matches (verify with try_match.py, then splice)")
        lines += [f"- {f}" for f in exact]
        lines.append("")
    lines.append("## Per-function")
    lines.append("")
    lines.append("| func | queue | base | after | pins | intros |")
    lines.append("|---|---|---|---|---|---|")
    for func in sorted(results):
        res = results[func]
        q = queue.get(func, ("?", "?"))
        if "base" in res:
            pins_s = ", ".join(f"{v}={r}" for v, r in res["pins"].items()) or "-"
            intros_s = ", ".join(f"{v}({a})" for v, _r, a in res["intros"]) or "-"
            lines.append(f"| {func} | {q[0]}/{q[1]} | {res['base']} | {res['after']} | {pins_s} | {intros_s} |")
        else:
            lines.append(f"| {func} | {q[0]}/{q[1]} | ERROR {res.get('error','')} | | | |")
    open(out_path, "w").write("\n".join(lines) + "\n")
    print(f"wrote {out_path}; improved {improved}, exact {len(exact)}", file=sys.stderr)
    return 0


if __name__ == "__main__":
    sys.exit(main())
