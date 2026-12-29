# Civ2 decomp — fold / handoff status (28.12.2026)

Dry snapshot per the Horizon handoff protocol: verified facts (file, command,
number), open questions, one next goal, and what NOT to drag into a fresh chat.

## Repo state (verified)

- Repo `nikitastaf1996/civ2_decomp`, branch `colab-notebook-fixes`.
- This fold commit merges `colab-notebook-fixes` into `main` (fast-forward;
  `origin/main` `ce00b43` is an ancestor). Local `main` == `colab-notebook-fixes`.
- Unpushed at fold time: **160 commits** ahead of `origin/main` (56 ahead of
  `origin/colab-notebook-fixes`). HEAD before this fold:
  `8099fc0` (#841, `func_800246CC`).
- **Push from the sandbox is blocked**: no GitHub credentials in the sandbox
  (`git push` -> "could not read Username"). Read-only `git ls-remote` works.
- Transfer artifact: `civ2_decomp_fold_28.12.bundle` (in Drive folder
  "1 Horizon Engine" and in the workspace root). To publish:
  `git clone civ2_decomp_fold_28.12.bundle work && cd work && git remote add origin https://github.com/nikitastaf1996/civ2_decomp.git && git push origin main colab-notebook-fixes`
  (or fetch from the bundle into an existing clone, then push both branches).
- Match counts: **CIV2 836/1427, SLUS 99/208, combined 935/1635**.
  Stubs (INCLUDE_ASM): CIV2 591 + SLUS 109 = 700.
- Match bank: **41 keys** (`bank.json` in repo root; copy at `/home/user/bank.json`).
- Tree clean at fold: `docs/kb_priors.pkl` session counters committed;
  swarm drafts preserved in `gpu_out/search_drafts/` (289 `*.best.c`),
  wholesale-50 generic drafts + surveys in `gpu_out/manual50/`.

## Latest exact (#841) — func_800246CC (slus, 330 insns, -O1 -G8)

- Fix = **(s16)-cast counter model** for inner loops: extension computed in
  `$2`, destroyed by the loop test, recomputed (`sll v0,a0,16`) in the branch
  delay slot. Plus loop3 init reorder (bases before `var_s0` shift), s16 outer
  counter in `$18` for tail ordering (move before extension).
- Reloc naming matters: `D_8012C6D2` must be accessed as `D_8012C6D0+2`
  (`M2C_FIELD(&D_8012C6D0, s16 *, 0x2)`); a separate `extern` costs 6 positional
  mismatches even when mnemonics match.
- Seg: `gpu_out/seg2/func_800246CC.seg.c`; banked (41 keys) and spliced.

## Parked (best drafts preserved, do not restart from scratch)

- `800A25A0` @9 @-O2 (`gpu_out/search_drafts/func_800A25A0.best.c`).
- `80014638` @2 @-O1 — residual `mfhi a0` vs tgt `mfhi a1`; untried idea:
  fresh intermediate between mfhi and sra (D9C5C lemma).
- `800C8368` @14 @-O1.
- `800E02BC` / `800E02F4` are fragments — never retry.
- Wholesale50 close targets (generic drafts in `gpu_out/manual50/`):
  `80028F0C` slus generic 231 @-O1; hand v2 draft
  `gpu_out/manual50/func_80028F0C.hand.c` is **unscored** (session folded
  mid-check). Then `80022170` (465), `80026044` (837). `8009BF0C` draft
  53 @-O1 / 636 @-O2 (pervasive s-register rotation; wholesale-sized job).

## Next single goal

Score `gpu_out/manual50/func_80028F0C.hand.c`, then fix by aligned-diff rounds
(known axes: fp `$30` for `arg0&0xFFFF`, s5 base hoist, s4 precompute per
variant, tail copy `D_8012A0E0+0x25F8 -> +0x25D4`, dense switch at the end).
Bank -> splice -> commit each exact. Then 22170, 26044, then wholesale50 by size.

## Scoring pipeline (sandbox-only toolchain; rebuild in a fresh sandbox)

- Deb assembler extracted at `/home/user/.tmp_as/root` (libs in
  `usr/lib/x86_64-linux-gnu/`), shims `/home/user/.tmp_as/shim/mipsel-linux-gnu-*`,
  pyelftools `/home/user/.tmp_as/pylibs`, runner `/home/user/.tmp_as/run.py`
  (`score()` / `showdiff()`).
- Pipeline: host cpp -> repo `bin/gcc-2.7.2-psx/cc1`
  (`-mips1 -mcpu=3000 -mgas -msoft-float`) -> `maspsx_wrap.py` ->
  `mipsel-linux-gnu-as`.
- Env: `LD_LIBRARY_PATH=/home/user/.tmp_as/root/usr/lib/x86_64-linux-gnu
  PATH=/home/user/.tmp_as/shim:$PATH PYTHONPATH=/home/user/.tmp_as/pylibs
  CIV2_BANK=$PWD/bank.json`, cwd = repo root.
- `showdiff`/`A.norm` strips `$` and branch targets (registers invisible!):
  for register-only residuals compare raw words (tm_score semantics in
  `tools/auto_pin.py`). `splice_matched.py --help` actually RUNS a splice.

## Lemmas worth keeping

- **addu operand order**: (a) s32 casts on both operands of an address add, or
  (b) fresh intermediate destination when the accumulator dies there. Plain
  swaps/casts canonicalize back. (b) fails when destination is pinned `$2` —
  use (a) there.
- `"" : "=r"(x) : "0"(x)` blocks cse2/anti-fold; `"memory"` clobber does not.
- `(s16)`-cast counter + test on the cast temp reproduces
  extension-destroy-delay-recompute loop tails.
- Wholesale autopin drafts are garbage for the wholesale50 (`pred_best` lies:
  always rescore locally). Manual m2c-convert-then-fix is the method.
  Generic batch transform traps: all-u8 externs (wrong width), `?` -> `s32`
  blanket replace, separate externs vs `Sym+off` relocation naming.

## What NOT to drag into a fresh chat

- `/tmp` scratch variants (246CC varA-varK series), raw diff walls, swarm logs.
- The 40 wholesale50 generic drafts that scored None are superseded by the
  fixed transform already applied in `gpu_out/manual50/` (see survey jsons).
