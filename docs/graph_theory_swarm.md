# Graph theory integration: coupling graphs, treewidth triage, and the coloring view of pinning

*Private (side branch). Framing + pass-2 protocol, no engine change yet.
Papers skimmed at chunk-0 level (OpenAI mathematics collection,
Sep–Oct 2026 preprints, not peer reviewed) plus OpenGoat notes read
directly. Gate for any code change: the Step-0 measurement in §3.*

## 1. The three graphs already in the stack

**G_seg — segment coupling graph** (`tools/segment_search.py`):
nodes are `jal`/`bal`-delimited segments; segment *i* and *j* are
adjacent when their var scopes overlap (a var live-through the
boundary — or the liveness window — between them); edge weight
*w_ij* = number of shared vars. Straight-line code gives a path
(treewidth 1); branches, joins and back-edges add chords. This is
the graph on which segment CSP died for `func_80089648` (CSP-unsat).

**G_int — interference graph** (GPU scorer's `live_overlap_pairs`,
and the source of `κ_T(c)`): vertices are source vars; *u ~ v* iff
simultaneously live somewhere. A pin assignment is a *coloring* of
G_int: colors = {$s0..$s8}, and genome code 0 ("keep baseline") is an
escape hatch outside the coloring. For straight-line (interval)
liveness the graph is an interval graph, hence perfect: χ = ω, and
`κ_T(c)` at cut *c* is exactly the local clique size. Loops/joins
break interval structure — χ > ω becomes possible, and that gap is
where pin-0s get forced.

**Price/twist graph** (ATG transfer, design §6): vertices = vars
(pole bounds), edges = simultaneously-live pairs with
multiplicities (collision pairs in the scorer). Filed pebbles from
the Dec-25 skim of *Synthetic arithmetic cohomology I*: their twist
picture (vertices = pole bounds, edges = pair multiplicities) is
isomorphic to this graph, and their Euler characteristic
χ = Π(widths) − Σ(diagonal energies) has exactly our energy shape
(global invariant minus sum of local sharing costs). Their
determinant formula holds *whenever the positive-energy pairs form
a forest* — the same acyclicity condition under which segment
decomposition factorizes. (This closes the open filing question
from that skim: filed here instead of in the pebbles doc.)

## 2. Segment gluing is a choice system (OpenAI, Sep 25)

*Parity lifts and bounded-treewidth witnesses for
Weisfeiler–Leman equivalence* defines a **choice system**: finite
domains *D_i* with pairwise agreement maps *λ^ij : D_i → L_ij*,
*λ^ji : D_j → L_ij*; a *successful choice* picks *d_i ∈ D_i* with
*λ^ij(d_i) = λ^ji(d_j)* for all pairs. Their worked example is
verbatim our problem: domains = allowed partial assignments on
scopes *V_i*, pair maps = restriction to *V_i ∩ V_j*, successful
choice = a family joining to one global assignment.

The paper's machinery (homomorphism counts from bounded-treewidth
graphs detecting choice systems; obstructions extractable from
small bags) makes the operative parameter explicit: **the
treewidth of the scope-overlap graph** — our G_seg. Consequences
we adopt:

- Exact gluing = junction-tree DP over a tree decomposition of
  G_seg; cost is exponential in bag size, polynomial otherwise.
- If G_seg needs large bags, there is no clever exact algorithm
  hiding (their ETH-flavored exclusions point the same way) —
  stochastic segment search is the right tool there, which is
  retroactively the correct response to `func_80089648`.
- The SAC forest condition is the treewidth-≤1 rung of this
  ladder, not a separate phenomenon.

## 3. Pass-2 triage protocol (concrete, gated)

**Step 0 (gate — measure before believing):** build G_seg for the
199 improved drafts + 12 near-miss funcs, from existing liveness
machinery (`retail_boundary_kappa`, `live_overlap_pairs`).
Estimate treewidth by min-fill/min-degree ordering (upper bound)
and max-clique heuristics (lower bound); also ω(G_int). Publish
the bucket distribution. If everything lands at tw ≥ 7 the ladder
below is vacuous and stochastic stays — no code change.

**Buckets by tw(G_seg):**
- **tw ≤ 1 (forest):** segments independent given boundary pins —
  exact per-segment optimisation (the SAC condition).
- **tw 2–3:** junction-tree DP; bag state = pin/type assignments
  of bag-shared vars (typically ≤ 2·κ_max vars; most are pin-0,
  so effective state count is far below 10^|bag|).
- **tw 4–6:** beam DP over the decomposition.
- **tw ≥ 7:** current stochastic segment search, unchanged.

**Cross-checks:** ω(G_int) > 9 (+ caller-saved slack) ⇒ some var
is forced pin-0 — a checkable prediction against genome optima.
**Boundary seeds:** replace the greedy injective majority vote in
the segment CSP seed with max-weight bipartite matching
(vars × regs vote matrix); small, safe, strictly better seed.

## 4. Coloring view (OpenAI, Oct 5) — formalization only

*Correspondence coloring graphs with a forbidden clique* proves
χ_DP(G) ≤ C_r·Δ/log Δ for K_r-free graphs (resolving the
Alon–Krivelevich–Sudakov conjecture in DP form). Pinning *is* a
correspondence coloring: lists L(v) = pin domains, edge matchings
M_uv = same-register pairs along simultaneously-live edges. But
their bound is asymptotic (large-Δ thresholds, tiny constants
matter) — at V ≤ ~64 it has no quantitative content. Recorded as
the right formalization; no scorer change. (Companion: linear
list-coloring bound via Hadwiger number, Sep 23 — same verdict.)

## 5. Negative results that bound ambitions

- **PSD/matching (OpenAI, Oct 5):** *Exponential PSD rank of
  positively shifted matching matrices* — every exact SDP lift of
  the perfect-matching polytope has size 2^Ω(n). Boundary
  assignment feasibility should therefore **not** be encoded as a
  PSD/SDP lift; stay combinatorial (matching + treewidth DP).
  Complement, the positive side: PSD *completion* on a chordal
  pattern always works (OpenGoat note-179, Grone–Johnson–Sá–
  Wolkowicz lineage) — gluing partial Gram-like information is
  possible exactly on chordal patterns, and our loop-induced
  coupling graphs are precisely the non-chordal ones.
- **Pebbling (OpenGoat note-86):** clean reversible space on the
  height-h pyramid is h+2…2h while black pebbling needs h+1
  (Lean-checked). Our segment endpoints are *dirty* (live-through
  vars persist at `jal` boundaries), so the black-pebbling model
  is the right ancestor; reversible clean-endpoint bounds do not
  apply. Recorded so nobody re-derives with clean endpoints.
- **Graph decompositions at the integral expectation threshold
  (OpenAI, Oct 5):** mined and *rejected* — random-graph
  containment thresholds (Kahn–Kalai), no deterministic-instance
  content for us.

## 6. Honesty clauses

- All OpenAI items are Sep–Oct 2026 collection preprints, skimmed
  at abstract/intro level only.
- Treewidth here is of a *derived* graph (segments from compiled
  liveness), reported as [clique-LB, min-fill-UB] interval.
- §2 is a framing transfer (choice-system isomorphism), not a new
  theorem about decompilation; §3 is a protocol gated on Step-0
  measurement over the 199 banked drafts.
- No engine term changes are justified by anything in §4–§5.
