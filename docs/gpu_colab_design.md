# GPU Reformulation — Joint-Assignment (Pin × Type) Search on Colab

*Companion to `tools/gpu_swarm.py` and `civ2_gpu_colab.ipynb`. Local note, Dec 2026.*

## 0. Why GPU at all — and why not "run cc1 on a GPU box"

GCC 2.7.2 `cc1` + maspsx + `as` is a sequential, branchy, subprocess-per-candidate
workload: a GPU accelerates none of it. The CPU swarm's real cost is not the
compiler's speed, it is the **evaluation count × 0.3 s/eval** ceiling: at ~3
evals/s/core we explored ~10²–10³ candidates per function, and the memo (§3)
diagnoses why that stalls — the decisive variables are **coupled assignment
choices** (which $s-reg each live-through var occupies, what declared type each
var has), so single mutations avalanche and pairs don't compose.

The GPU pays off only after a reformulation that replaces *compiling* with
*scoring*. That is possible because, for the assignment subspace, the map
assignment → assembly is **local and known**:

| Genome trait | Assembly consequence (proven mechanism) |
|---|---|
| `pin(var) = $sN` | rename register tokens at every instruction holding `var` to $sN |
| `type(var) = s16/u16/s8/...` | load/store opcode at accesses through `var` follows width+sign (`lh` vs `lhu` vs `lb`… — the pinwidth mechanism, `func_80059E04` 4→2) |
| two live vars pinned to same $s-reg | impossible allocation → pairwise penalty |

## 1. Formalization

Compile **once** per function (baseline draft, best-known opt flags). From the
baseline stream + opcode alignment to retail + `reg2var_map` attribution
(existing `auto_pin`/`segment_search` machinery), every instruction `j` gets:
baseline opcode, register slots each owned by a source var (or unattributed),
a value-var for load/store sites, and the aligned retail tokens.

A genome θ = (pin_v, type_v)_{v∈vars}. Predicted assembly Â(θ) is the baseline
stream under the local rules above. Energy:

```
E(θ) = Σ_{aligned j} [ 1(op̂_j ≠ op_j) + Σ_slots 1(r̂ ≠ r) ]      (tensor Hamming)
     + imm/unaligned constants                                  (genome-invariant)
     + λ Σ_{(u,v) live-overlap} 1(pin_u = pin_v ≠ keep), λ=4     (collision)
```

E is minimized over θ by an **elitist evolution strategy** on GPU: population
P=8192 genomes, elites copied, offspring = elite + domain-respecting mutation
(pin resample p=0.10/var, type p=0.06/var), ~60 generations ≈ 5×10⁵ predicted
scorings per function, each scoring being two gathers + compares + reductions
over (P × n_insns × 4 slots) integer tensors — milliseconds per generation on a
T4 vs ~0.3 s *per candidate* on CPU. A **batched coordinate polish** then tries
every single-var trait change of the incumbent in one tensor evaluation and
accepts strictly-improving moves (deterministic descent in predicted space).

This is the memo §6 CSP (joint boundary/live-var assignment) with the §3
"tell-tale" fix: instead of the scalar tm count per compile, the *full aligned
token vector* is the energy, and instead of enumerating states with compiles
as transition costs, transition costs are read off the baseline scaffold.

## 2. The verification loop (ground truth unchanged)

Predicted E is a screening metric only — aligned-diff metrics can diverge from
positional tm (the auto-pin v1 trap), and the simulator ignores sext-insertion,
scheduling, and spill ripple effects. So: top-K (default 16) distinct genomes
per function are materialised to C (`segment_search.set_pin` + decl-type
rewrites), pebble-profile-filtered (`stochastic_search.profile_reject`), and
scored with the real `AP.tm_score`; improvements chase the opt fallbacks;
tm=0 is banked and spliced with body re-verification, reverting on failure —
exactly the swarm's acceptance path. Every verified (source, score) pair is
logged to `verify_log.jsonl`.

**Cost ratio:** ~17 real compiles per function (1 baseline + opt probe + top-K)
buy ~10⁵–10⁶ predicted evaluations. That asymmetry — not GPU FLOPs per se — is
the whole trick.

## 3. Scope limits (v1, honest)

- Attribution scaffold: only vars the baseline compile places in callee-saved
  regs (reg2var) get predicted effects; temp-resident vars are genome-neutral
  in prediction (real pins on them are v2, needs def-use attribution).
- Opt flags are a stratum, not a trait (baseline opt fixed per function;
  fallbacks only chased on verified improvement).
- Cast-at-use and extern-decltype traits excluded from the genome v1
  (their assembly effects are non-local); CPU stochastic polish remains the
  tool for those, now starting from GPU winners.
- Length-changing effects (sext pairs, copies materialising) are invisible to
  the token-renaming simulator — predicted-perfect ≠ exact; hence top-K
  diversity is taken from the whole hall-of-fame, not just argmin.

## 4. v2 path the logs enable

`verify_log.jsonl` accumulates (source, opt, tm) triples — at ~10⁴–10⁵ rows the
hand rules can be replaced/augmented by a *learned* surrogate (sequence model
C→asm-diff) trained on the Colab GPU itself, with the rule simulator as its
prior/feature floor. The KB compile cache (107k score-only entries) couldn't
train one (hashes, no sources); this logging fixes that as a by-product.

## 5. Stoppability / hand-back (GitHub branch storage)

Storage is the repo itself: the notebook works on branch `gpu-swarm-run`,
committing + pushing `gpu_out/` (progress, best drafts, verify log,
`game_diff.patch`, summary) plus `bank.json` and any spliced `src/` changes
after every chunk (default 20 functions) and on interrupt. A dead runtime
loses at most the in-flight chunk; a fresh session clones the branch and
resumes from the done-set in `gpu_out/progress.jsonl`. Hand-back = branch +
checkpoint sha; merging on the Arena side is the same consolidation as the
CPU swarm (bank/splice already committed in-branch, re-verified before merge).
Auth in Colab is a `GH_TOKEN` secret (fine-grained PAT, Contents read/write);
the token never touches a cell or the remote config.

## 6. Arithmetic tensor geometry — what transfers (2026-12-29)

Sources read: OpenAI, *Arithmetic tensor geometry* (Dec 9 2026 preprint,
github.com/openai/math, `preprints/Arithmetic-tensor-geometry-December-11-2026/paper.pdf`)
and P. Feng, *Arithmetic Tensor Geometry and the Cost of Sharing Information*,
arXiv:2612.21913. (Note: aiXiv's listing tying ATG to arXiv:2612.04361 is
wrong — that ID is an unrelated robotics paper; the OpenAI PDF above is the
primary source.)

**The paper's core.** Place tensor factors at points of a plane. An index
shared among points `I` costs `Δ(I)·log d`, where `Δ(I)` is half the perimeter
of the convex hull of `I` and `d` the alphabet size; a wire (2 points) costs
its length × log d. Total price `w(Y) = Σ Δ(I_ν) log d_ν` adds under tensor
products, and — the load-bearing fact — **separate linear maps at each point
(tensor restrictions) cannot increase price** (monotonicity, from the planar
asymptotic spectrum). Hence any network reproducing a shared index must pay
the cut price somewhere: sharing one bit among triangle vertices costs 3/2
per bit asymptotically, not the naive 2. The arithmetic extension measures
the same object at all places of a number field with a global height budget
and a two-error (Euclidean-small + divisible) stability theorem.

**Transfer to MATCH (1D/pricing shadow).** Put segment sites on a line
(cuts at `jal` boundaries). Then `Δ(I)` = span of `I`, and a live-through
variable *is* a shared index: it must be paid for in a callee-saved register
at every cut it crosses. Retail's `κ_T(c)` is exactly that cut price — the
memo §5 pebble profile. What ATG adds over §5:

1. **Soft price in the objective, not just a binary filter.** The GPU scorer
   now carries `E_price(θ) = 2·Σ_c relu(κ_T(c) − pinned_live_c(θ))`
   (`build_price_terms`/`Scorer.price_inc`): per-boundary when source/retail
   boundary counts agree, one aggregate row otherwise. Monotonicity is the
   justification for treating deficit as *additive evidence against* a
   genome rather than a few incidental diffs: no local segment edit can
   manufacture the missing shared register at a cut for free.
2. **Total price as triage.** `κ_sum = Σ_c κ_T(c)` (logged per function in
   progress) is the retail weighted-wire-length of the function — a principled
   difficulty covariate alongside baseline diffs for the §8 entropy budget
   and for ordering future passes.
3. **What does NOT transfer:** the number-field/adelic/two-error machinery
   and the `3/2`, `9/4` constants. Our algebra is tropical (min-plus over
   cuts), sites are collinear (Δ = span, no perimeter subtlety), and the
   "alphabet" is registers, not field elements. The honest claim is a
   shared skeleton — *sharing across a cut has a price, local moves can't
   discount it* — not an equivalence.

## 7. T4 perf revision (2026-12-29, side branch)

Diagnosis: the T4 (Turing, CC 7.5, 16 GB / 320 GB/s, no BF16/TF32 tensor
cores) is not the bottleneck — the scorer is gather/compare/sum over
integers (bandwidth + launch + sync bound; tensor-core FLOPS irrelevant),
and per function the phases ran strictly serially (CPU baseline -> GPU ES
-> CPU verifies), leaving the GPU idle through every verify round.

Changes in `tools/gpu_swarm.py`:
- **Pipelined stage-B verify.** `stage_a` (baseline + encode + GPU search)
  and stage-B (real-compiler verifies) are split; a fork pool
  (`--no-pool` disables, `CIV2_VERIFY_WORKERS` overrides, cap 4) compiles
  func N's candidates while the main thread runs stage A for func N+1
  (depth-1 pipeline, rows still written in order). Phase 1 evaluates all
  profile-surviving candidates at `best_opt` in parallel; phase 2 runs the
  fallback opts for every candidate that beat the baseline (superset of
  the old sequential rule). Identical sources are deduped before compile,
  so nothing is compiled twice. Pool workers are CPU-only (never touch
  CUDA); scratch dirs are per-call mkdtemp, so compiles are file-safe.
- **Sync cuts.** ES loop: one `.tolist()` for scores + one batched elite
  copy per generation (~66 syncs/gen -> ~3). Polish: host shadow genomes,
  all single-mutation neighbours scored in ONE batched call per
  steepest-descent step (1 sync/step, stops at a true local optimum).
- **int32 scorer value tensors** (index tensors stay long): halves the
  (P,n,S) intermediate traffic; all ids/counts are far inside int32.
- **Phase timings** in every progress row: `t_base`, `t_es`, `t_verify`
  (wall, submit->collect), keeping `secs` total.
- **pop 16384 x gens 30** (was 8192x60): at similar wall time, more hall
  diversity feeding the fixed top-48 verifies (Pebble 1: generation >>
  selection). Notebook CONFIG updated to match; timings cell reports
  medians so the phase split is measured, not assumed.

## 8. Phase-2 cap incident + integration into the storage branch (2026-12-29)

Live incident: the first perf-rev chunk (uncapped phase 2) ground for
13+ minutes on its first function with zero log output and no checkpoint.
Cause: phase 2 ran the 5 fallback opts for *every* candidate beating
baseline (~40 improvers x 5 opts = ~200 compiles of a monster source on
2 vCPUs, GPU idle). Fix (`295d589`): phase-2 improvers capped to the
top-6 by phase-1 score (`CIV2_PHASE2_MAX`), plus `stageB submit/collect`
log lines per function. Worst case is now 30 fallback compiles.

Integration mechanics (learned): `gh_checkpoint` stages only `gpu_out`,
`bank.json`, `src` — an engine fetched into the clone's working tree
never lands on the storage branch (`gpu-swarm-run`) by itself. The perf
rev was integrated there explicitly (`a36a6de` on `gpu-swarm-run`:
engine + notebook checked out from `colab-notebook-fixes`, committed,
pushed). Engine/notebook blobs are byte-identical across
`gpu-swarm-run`, `colab-notebook-fixes` @ `295d589`, verified by blob
hash. Future engine revs on the side branch need the same one-cell
integrate step to reach the storage branch; clones then inherit them.

State at integration: 467 rows, 332 scored, 199 improved (60%), 0 exact,
aggregate diffs 78,165 -> 72,932. Skips: 119 baseline-uncompilable,
12 no-declared-vars, 4 no-draft (recovery-pass backlog). No rows yet
carry `t_base/t_es/t_verify` (the 461-467 segment was old-engine
interrupt rows); capped-engine rows start with the next chunk.
