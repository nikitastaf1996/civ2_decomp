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
