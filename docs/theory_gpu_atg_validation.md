# Theory Note — Math Value of the GPU Tensor Swarm, as Validation (2026-12-29)

*Private working note on branch `colab-notebook-fixes`. Not announced.
Companion: `docs/math_pebbles_gpu_atg.md` (data), `docs/gpu_colab_design.md`
(method), `docs/gpu_atg_research_notes.md` (snapshot). Live run state:
branch `gpu-swarm-run`.*

## 0. Claim scope (read first)

This is a **validation-shaped** result, not a theorem about arithmetic
tensor geometry. Our setting is a tropical (min-plus) shadow of ATG's
spectral pricing — segments on a line, registers as alphabet — and it can
neither confirm nor refute ATG's number-theoretic claims. What it can do,
and does below, is test whether the *cut-pricing intuition* (sharing across
a cut has a price; exactness must pay it) has empirical content for
inverting a heuristic compiler. Answer: as exactness logic yes, as a
graded ranking/triage signal no (two falsifications). The durable math
content is elsewhere: a precisely stated necessary condition, two
empirical laws about surrogate-screened search, and a transferable
validation methodology (regret, not correlation).

## 1. Lemma — cut-price necessity

Sites = segments between `jal` boundaries (path graph). A cut `c` separates
consecutive sites; `κ(c)` counts values held in $s0–$s8 across `c`.

**Lemma.** If compiled candidate `A` equals retail `T` word-for-word, then
`κ_A(c) = κ_T(c)` for every cut `c`. Contrapositive: `κ_A(c) < κ_T(c)` at
any cut ⇒ `A ≠ T`.

*Proof sketch.* Word equality at the cut fixes the register file there;
`κ` is a function of that file. ∎ (One line — the content is in the
*applicability conditions* below, not the proof.)

**Applicability / honesty clauses.**
- The lemma is about the *compiled artifact's* κ profile. The genome-side
  pin-deficit used in the GPU scorer (pinned live vars per cut) is a
  sufficient-but-not-necessary proxy: unpinned vars may still be allocated
  to $s-regs. Sound pre-filter form: source-side `κ_S ≥ κ_T` per boundary
  (memo §5, `profile_reject`), under textual-liveness assumptions (no
  address-taken aliasing; boundary correspondence between source calls and
  retail `jal`s — when counts disagree the filter disables itself).
- ATG monotonicity ("local maps cannot raise price") is the same moral
  skeleton in spectral algebra; here it justifies treating cut deficit as
  evidence against exactness, never as a diff-count predictor (see §3).

## 2. Empirical laws (transferable beyond PS1)

**Law G (generation ≫ selection).** With a cheap surrogate scoring a pool
of candidates for an expensive exact oracle, measure *selection regret*
`tm(argmin_pred) − min tm` on logged (pred, tm) pairs. On n=1,308–3,122
logged candidates (28–62 functions): regret(pred) ≈ 32–33 diffs vs regret
(random) ≈ 35 — pred-ranking is near-random *within* a function despite
global corr(pred, tm) ≈ 0.56–0.66 (between-function scale). The pool
contains winners (oracle best ≪ baseline); identifying them is the
bottleneck, so verification budget should buy *diversity*, not trust.
Calibration `pred + 12·pin_count` reduces regret modestly (32.2→26.9 on
first log; 32.8→31.1 on second) — directional, not decisive.

**Law B (bucket inversion).** Strict-improvement rate by baseline bucket
(n=196): ≤20 → 5%, 21–50 → 45%, 51–100 → 47%, 101–200 → 72%, 201+ → 100%.
Partial-gain yield *rises* with difficulty for a token-local genome,
because large baselines decompose into many independent removable
misassignments, while the ≤20 band needs length-changing edits outside
the genome. Triage implication: use this pass as a mass improver, hand
its outputs to segment/CSP polish for finishes; do not spend more
generations on the near-miss band expecting marginal gains.

## 3. Falsified signals (negative results, kept deliberately)

1. **Total price κ_sum as triage:** corr(κ_sum, gain) = −0.026 (n=63);
   median split identical. Dead.
2. **κ-deficit as graded predictor:** on 674 computable logged candidates,
   deficit=0 vs >0 both improve on baseline at 27%; corr(deficit,
   tm−baseline) = −0.011; regression coefficient wrong-signed, ΔR²≈0.007.
   Dead as ranking signal (caveats: range restriction from prior
   filtering; computable subset 17%). The scorer's `PRICE_W` term is
   therefore guidance-only, pending an ablation (PRICE_W 2→0) — not a
   validated component.

These nulls are the empirical counterpart of §1: pricing language is
validated as *logic*, falsified as *signal*. Recording both halves is
what separates this from ATG-flavored hype.

## 4. Transferable methodology

For any search where evaluation is expensive and a local-effect surrogate
exists: (i) formalize the assignment subspace and its coupling graph
(width = live-through variables); (ii) screen with the surrogate in batch;
(iii) validate the selector by regret on logged pairs, never by global
correlation; (iv) spend the exact-oracle budget on diversity; (v) log
every (candidate, score) pair — the log becomes the next surrogate's
training set and this note's evidence base.

## 5. Release posture (community-facing)

Private until there are spliced exacts. PS1 decomp currency is matching %
and verified splices; mass-improved drafts alone read as "show us
matches". Sequence: finish GPU pass → segment/CSP pass 2 on improved
drafts (the ≤20 band) → merge exacts + best drafts to `main` with
re-verification → writeup leading with matches, code and notebook,
theory as appendix, ATG credited as inspiration with §0 caveats attached.
No ATG-overclaiming: the community will (correctly) judge the splices,
and the math framing must survive that scrutiny.

## 6. Open experiments

- PRICE_W ablation (2 vs 0) on a fixed function subset; measure verified
  improvement rate and regret, not pred score.
- Selector v2 acceptance test: regret on verify_log before deployment.
- Pass 2 exacts from `gpu_out/best/` drafts via segment polish.
- Recovery pass for 51 baseline-uncompilable drafts (draft_repair/m2c
  variants) — disjoint from theory, listed for completeness.
