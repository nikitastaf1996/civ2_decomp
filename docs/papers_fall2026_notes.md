# Fall 2026 AI complexity results — primary-source notes (read 2026-12-29)

Read at the source: Alman & Vassilevska Williams (arXiv:2610.06783), Anthropic
"VP ≠ VNP over every field" (github.com/anthropics/formal-math), OpenAI "The
Exponential Time Hypothesis is False" (openai/math, tex source). The integer-
multiplication result (Oct 6) was *not* read at primary level — snippet-level
only ("faster than n log n", conjectured impossible since 1971).

## 3SUM / APSP (Anthropic model found it; authors simplified + Lean-checked)

- Mechanism: sparse evaluation of thin matrix products. Take Schönhage's
  ten-multiplication identity (Coppersmith) and *prune* the recursion to only
  the wanted output entries — an FFT-pruning analog. Leaf count bounded by
  Lemma 11 (orders split at m/9); cost O(N^2 log^2 D / D^{1/18}) for
  N × D by D × N products with ≤ N^2/√D wanted entries.
- 3SUM in O(n^{1.9992}), APSP in O(n^{2.9995}) — first polynomial improvements
  over textbook algorithms. Via known reductions this also refutes the
  real-valued 3SUM/APSP hypotheses, Exact Triangle, Zero-Weight k-Clique, and
  three rectangular Online Matrix–Vector conjectures.
- The Exact Triangle reduction is made deterministic (in place of VX20's
  randomized one) via FKP24-style deterministic prime-mod hashing with FFT
  false-positive counting.
- Claude also verified the main results in Lean 4 / Mathlib.

## VP ≠ VNP (Claude, sole author; OpenAI posted a parallel claim hours later)

- Theorem: over every field (char ≠ 2 for PERM; all fields for HC), arithmetic
  circuits for PERM_m / HC_m need > m^{c(log m)^{1/3}} = 2^{Ω((log m)^{4/3})}
  gates. Extends to border complexity: VNP ⊄ VP-bar over every field.
- Prior best *general* lower bound was Ω(n log d) (Strassen; Baur–Strassen) —
  nothing super-quadratic in m was known for PERM. This is quasipolynomial.
- Proof skeleton (their Fig. 1): spectral points/prices on tensor networks.
  Win-win: either prices are *flat* (Euclidean-realizable → Poincaré →
  tree-like → k^{3/2}-bit encodings → rate bound), or *contracting* on
  Mat_μ(𝔽₂) (D(μ) ≤ s·D(1), s² < μ → no accelerators at any larger scale).
  PERM enters only twice, via Valiant completeness substitution; the circuit
  is inspected only twice. Full proof in Lean files (thm_allfields etc.).
- In-paper caveats: which case holds is unknown even over ℝ; the two
  hypotheses are not shown mutually exclusive; exponent 1/3 not claimed optimal.

## ETH is false (OpenAI Oct 17/25; Anthropic same-day independent)

- OpenAI: deterministic exact #k-SAT counting for every fixed k ≥ 2, poly
  space, time (n+m)^{O_k(1)} · 2^{O_k(n log log n / √log n)} (sparse case
  2^{O(n/√log n)}). Method: clause-factor product polynomial (degree ≤ 3n in
  the sparse proof-friendly case), sparse parity tests, rational
  interpolation; sharp bound via tensor contraction (their Appendix D).
  Corollaries: 2^{o(v)} counting of independent sets / colorings / perfect
  matchings; subexponential Max-k-SAT approximation. Paper itself warns
  2^{o(n)} does not transfer through polynomial reductions.
- Threshold reality check (Zenodo note, Oct 27): as parameterised, the
  algorithm is exhaustive search below 2^{10^10} variables (main text) /
  2^{131071} (Appendix D). Anthropic's version (hexagon:2610.00577) doesn't
  beat 2^n until n > 10^{10000} (m = 5n regime), and its Lean-proven bound
  2^{O(n (log log n)^2 / √log n)} is *weaker* than the bound claimed in its
  paper. Both labs acknowledge: Lean verifies the formal statement follows
  from axioms; nothing machine-checks that the formal statement matches the
  intended claim.
- Review: Impagliazzo, Paturi, and Williams examining openly — no NDA, no
  certification. Williams: "every computer scientist should probably put a
  little more weight on the plausibility of P = NP."

## Relevance to this project (calibration, not directly usable results)

- The credible pattern in all three: model proposes, machine checker
  verifies, outsiders replay. Our loop has the same shape with a *stronger*
  verifier: tm_score compares against retail bytes, so there is no
  statement-vs-intent gap of the kind the ETH papers flag.
- Disanalogy remains: algorithm *discovery* under a checker is what AI did;
  P≠NP lower-bound barriers (relativization/natural proofs/algebrization)
  are untouched. Consensus unchanged; Clay still lists P vs NP unsolved.
- Viola's meta-induction ("experts underestimate efficient computation") is
  historically fair sociology, weak evidence for P=NP specifically.

## Machinery outcomes this session (2026-12-29)

- Splice: func_80089724 into src/civ2/game.c, verified exact (0xd0,
  -O1 -G8) after alias-decl fix for callee param-width rewriting.
- castdrop family: implemented; negative on stubborn pair (0 gains /
  1119 evals); stays in rotation at low prior.
- castadd family: implemented (comment-masked deref cast-wrap). Won
  func_80059E04 tm 5→4 (manual L32 (s8) wrap), func_80072AD8 10→9,
  part of func_80088BD8 12→9.
- pinwidth family + mechanism: GCC 2.7.2 chooses load signedness from the
  destination var's declared type — pinned s16 loads come out lhu, pinned
  s32 with (s16) cast emits lh. Won func_80059E04 tm 4→2.
- decltype family (extern symbol type swaps): part of func_80059E04
  tm 2→1 sideways walk and func_80088BD8 12→9.
- func_80059E04 rests at tm=1: single residual `sll v1,v0,3` vs retail `,1`
  (scale-4 pointer arithmetic on M2C_UNK externs folded into the ×26 index
  chain). Nine manual addressing repairs score 73–94 (cascade through $at
  allocation); ~2700 further stochastic evals found no composition.
- Frontier: func_80089648@8 unchanged (CSP-unsat history), func_80072AD8@9,
  func_80088BD8@9. Drafts in ../civ2_search_drafts (not committed).
