# Math Pebbles from the GPU Run (2026-12-29)

*Empirical + theoretical notes from analyzing branch `gpu-swarm-run` at
251 rows (196 scored, 87 improved, 0 exact) and its 1,517-row
`verify_log.jsonl`. All selection is by real positional `tm_score`.*

## Pebble 1 — Generation ≫ selection (the simulator ranks weakly, the pool is strong)

Joining verify_log candidates to their function's baseline (1,308 candidates
on 28 functions with ≥3 logged candidates):

- `corr(pred, tm) = 0.56`, but bias `tm − pred = +53` on average (the aligned
  simulator is far optimistic on large functions), MAE 60.6.
- Within-function selection: argmin-by-pred equals argmin-by-tm on only
  **1/28** functions. Mean selection regret (tm of pred-argmin minus tm of
  best-in-pool): **32.2 diffs — barely better than random selection (34.7)**.
- Yet the pools themselves are good: best-in-pool tm sums to 4,426 over those
  28 functions, far below their baselines. The GPU *generates* winners; it
  cannot *identify* them. **The CPU verification budget is the selector** —
  which retroactively justifies TOPK 48 + diversity over any smaller,
  pred-trusting shortlist.
- Cheap calibration helps a little: `score = pred + λ·pin_count` with
  λ≈12 cuts mean regret 32.2 → 26.9 (regression `tm ~ pred + baseline +
  pin_count` gives pin_count ≈ +2.7 tm/pin, R²=0.39 overall). Ranking
  remains weak; diversity is doing the real work.

*Formal shadow:* if within-pool `pred = tm + ε` with ε roughly independent
of tm at pool scale, expected regret of pred-selection ≈ regret of random
selection (observed ratio 32.2/34.7 ≈ 0.93). Selection only beats random
when `corr(pred, tm | function)` is bounded away from 0 — measurable
directly from verify_log, and currently ≈ 0.1 effective. Any v2 selector
must be validated on this regret metric, not on global corr (0.56 here is
mostly *between*-function scale, which ranking within a function never sees).

## Pebble 2 — The bucket law (triage inversion)

Improvement rate (any strict verified gain) by baseline bucket, n=196:

| baseline | n | improved | rate | mean Δ |
|---|---|---|---|---|
| 0–20 | 62 | 3 | 5% | −0.2 |
| 21–50 | 22 | 10 | 45% | −5.4 |
| 51–100 | 34 | 16 | 47% | −5.8 |
| 101–200 | 71 | 51 | 72% | −15.9 |
| 201+ | 7 | 7 | 100% | −21.1 |

The near-miss band (≤20) — where the CPU swarm harvested its exacts — is
where this genome-only pass is *weakest*: partial gains there need
length-changing edits (sext pairs, copy threads) that the token-renaming
simulator cannot express, so candidates rarely survive positional scoring.
Mid/large baselines yield partial gains easily because many independent
misassignments each contribute removable diffs. Consequence for pass 2:
GPU-improved drafts re-enter the ≤20 band, where the right tool switches
back to segment/CSP polish (the regime that produced func_80089724),
not more evolutionary iterations. (SLUS: 49/83 improved, 59% vs CIV2 34% —
the unharvested binary effect dominates any algorithmic difference.)

## Pebble 3 — κ_sum null result (honest negative)

On the 29 scored rows logging `kappa_sum` (price engine era):
`corr(κ_sum, gain) = −0.17` (n.s.), median split gives identical 69%
improvement rates. Total retail price `Σ_c κ_T(c)` does **not** predict
improvability — baseline bucket (Pebble 2) carries the signal. This does
not refute the per-cut deficit term in the scorer (that is a within-function
guidance signal); it refutes κ_sum as a cross-function triage statistic.

## Lemma (cut-price necessity — precise version)

**Sites** = maximal segments between `jal` boundaries on a line; a cut `c`
sits between consecutive sites. For a compiled candidate `A` matching retail
`T` word-for-word, let `κ_A(c)` = #values held in $s0–$s8 across `c` in `A`,
and `κ_T(c)` likewise for retail.

**Claim.** `A = T ⇒ κ_A(c) = κ_T(c)` at every cut (word equality at the cut
fixes the register file), and more generally the ATG monotonicity shadow:
no assignment of segment-local source edits that leaves any cut's
held-set smaller can compile to `T`. Hence `κ_A(c) < κ_T(c)` ⇒ `A ≠ T`.

**Honesty clause.** The scorer's deficit term counts *pinned* live vars —
sufficient, not necessary, for $s-residence (the allocator may place
unpinned vars in $s-regs). So genome pin-deficit > 0 does **not** prove
non-exactness; the lemma applies to the compiled artifact's κ profile
(the memo §5 `profile_reject`, source-side κ_S ≥ κ_T, is the sound
pre-filter version). The ATG contribution is the *pricing language* that
unifies the filter, the soft energy term, and the triage statistic — and
now lets each be measured separately (Pebbles 1–3).

## Next experiments (in order)

1. Selector v2: rank candidates by `pred + 12·pin_count`, validate on
   verify_log regret before deploying; re-measure `corr(pred,tm|function)`.
2. Pass 2: feed `gpu_out/best/*.gpu.c` (87 improved) into segment/CSP polish
   targeting the ≤20 band; expect exact rate to live there, not in more
   GPU generations.
3. Learned surrogate training set is verify_log (1,517 rows and growing);
   Pebble 1's regret metric is its acceptance test.

## Validation addendum — deficit does not predict partial diffs (2026-12-29)

Computed κ-deficit `Σ_c relu(κ_T(c) − κ_S(c))` for every verify_log
candidate whose source/retail boundary counts agree and whose aliasing
guard passes (674 of 3,905 joined candidates), then:

- deficit = 0 (n=293): 27% improve on baseline, mean tm−base = +10.7
- deficit > 0 (n=381): 27% improve on baseline, mean tm−base = +12.6
- corr(deficit, tm−base) = −0.011; regression `tm ~ pred + base + deficit`
  gives deficit coefficient −0.76 (wrong sign) and R² 0.684 → 0.691.

Conclusion: the cut-price condition is a sound *exactness* necessary
condition (compiled-artifact κ must match retail's at every cut), but its
source-side deficit is **not** a graded predictor of partial positional
diffs, and the scorer's pin-deficit shadow should be regarded as search
guidance only — no validation claim beyond that. Caveats: range
restriction (logged candidates survived the profile filter / price-biased
selection), and deficit is computable on a 17% subset. This negative
result is the correct empirical counterpart to Pebble 3's κ_sum null:
pricing language is validated as logic, falsified as a ranking signal.
