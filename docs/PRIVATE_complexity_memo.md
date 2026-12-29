# PRIVATE MEMO — Complexity-Theoretic Analysis of Matching Decompilation
### &nbsp;"Find another pebble" — SLUS_007.92 / CIV2.EXE under PsyQ GCC 2.7.2
*Local only. Not for publication. Numbers from this workspace's runs are marked [ours].*

---

## 0. TL;DR — the pebble

Our stochastic search stalls at 10–20 residual diffs because register allocation
is a *global* coupling: one wrong live-through assignment poisons every segment
of the function (an NK-landscape with large K). Blind mutation search is
exponential in the total number of coupled choice points.

**The pebble: decompose the function at call boundaries and search segment-locally
with the boundary register-file pinned to retail's.** At a `jal`, caller-saved
registers die by ABI; only values in `$s0–$s8`, stack slots and `$gp` cross the
boundary. The boundary state is therefore tiny (in practice ≤3 live-through
variables ⇒ ≤336 assignments). Segment-local synthesis given fixed boundary
in/out states is a small CSP; gluing segments is a Viterbi DP over a path
graph — exponential only in the *live-through width*, linear in function length.
Auto-pin was the degenerate case of this (boundary states guessed from entry
copies only); the generalization enumerates/borrows boundary states from the
*target at every call*, decoupling the segments that currently avalanche.

Secondary pebbles: (i) pebble-game register-pressure profiles as a polynomial
necessary-condition filter that rejects most bad mutations before compiling;
(ii) register-renaming symmetry canonicalization of the search cache (Burnside
orbit counting); (iii) entropy triage — spend compute only where residual
choice-entropy is below the search budget.

---

## 1. Formalization

Let $C$ be the PsyQ GCC 2.7.2 compiler (fixed flags $f$, e.g. `-O1 -G8 -mips1
-mcpu=3000 -mgas -msoft-float`, plus maspsx ASPSX-emulation), a deterministic
poly-time transducer from C source $s$ to an instruction sequence
$C_f(s)$ over the MIPS I alphabet $\Sigma$ ($|\Sigma| \approx 10^2$ insn forms).
For a retail target word-sequence $T \in \Sigma^n$:

**MATCH**: decide $\exists s \in \mathcal{L}(\text{C89}_{\text{PsyQ}})$ with
$C_f(s) = T$ (byte equality; certificate $s$, verification poly-time ⇒ in NP).

Three things we are *not* doing, which matters for every hardness statement:

1. **Not semantic synthesis.** "Find $s$ semantically equivalent to $T$" is
   undecidable in general (Rice) and PSPACE-flavoured even bounded. Our oracle
   is stronger and cheaper: byte equality against a *total deterministic*
   compiler. The price: we must reproduce not *a* correct program but the
   *exact* output of one specific heuristic pipeline.
2. **Not optimal code generation.** We need $C_f(s)=T$ for the *actual*
   heuristic $C_f$, including its suboptimal quirks (its tie-breaks are part
   of the target's fingerprint).
3. **Not decompilation in the m2c sense.** m2c gives a semantically-equivalent
   draft quickly; matching is inverting the heuristic's *decision sequence*.

So MATCH = inverting a fixed heuristic transducer. Model $C_f$ as making a
sequence of *decision points* (register picks, scheduling tie-breaks, strength
reductions, extension placements, spill choices). A source $s$ matches iff it
steers every decision point to retail's branch. The search variable at each
point is (mostly) source syntax: types, casts, spellings, statement order,
pins. Decision points are coupled by data flow. **The whole game is the
coupling graph of these decision points** — its width decides feasibility.

---

## 2. Complexity map (established results)

| Subproblem | Class | Source |
|---|---|---|
| Optimal codegen, expression **trees** | **P**, linear DP | Sethi–Ullman 1970; Aho–Johnson–Ullman, JACM 1977 (DP over trees, linear time) |
| Optimal codegen, expression **DAGs** | **NP-complete**, even 1 register, even height-1 sharing; even ∞ registers (copy-minimization) | Bruno–Sethi 1976; Aho–Johnson–Ullman 1977, reduction from **Feedback Node Set**; survey: Aho–Sethi, "How Hard Is Compiler Code Generation?", LNCS 1979 |
| Min-register scheduling of a DAG | NP-complete; DP in $O(n\,2^{2n})$, practical to $n\approx 50$ | *Scheduling expression DAGs for minimal register need*, Computer Languages 1998 ("ncv" algorithm) |
| Instruction scheduling (unit-time, 1 issue) | NP-complete even in the simple case | standard (Ullman); optimal CP/ILP schedulers solve 99.99% of SPEC blocks (Malik, U. Waterloo thesis) |
| Register allocation by colouring | NP-complete in general; **poly on interval graphs** (straight-line code ⇒ chordal interference ⇒ perfect elimination ordering) | Chaitin et al. 1981; Appel–George |
| Delay-slot filling (given schedule) | **P** (bipartite matching) | — |
| Semantic equivalence of two C functions | undecidable (general); coNP-portable bounded | Rice; SMT practice |
| CSP on graphs of treewidth ≤ w | **P for fixed w**, $O(f(w)\cdot n)$; and tight: bounded-arity CSP tractable *iff* bounded treewidth | Courcelle 1990; Kreutzer et al. survey |

Consequences for MATCH:

- **Worst case is NP-hard** and the hardness is not an artifact: real functions
  are DAGs (common subexpressions, reused variables), and the Feedback-Node-Set
  reduction shows the hardness hides in *evaluation order + register retention*
  choices — precisely the choices our search flips blindly.
- **But** the instance parameters that make it hard (DAG sharing width,
  live-range width) are *small* in PS1-era game code: median function ≈30
  insns [ours: median 6 diff-regions on the ≤40-diff frontier], expression
  trees are shallow. The $O(n2^{2n})$ DP precedent says: when the coupling
  width is ≤ ~10 decisions, exact methods beat stochastic ones.
- MATCH ∈ NP with a *cheap perfect oracle* (recompile + byte-compare) is a
  much better position than superoptimization (Massalin 1987: enumeration dies
  past ~12 insns / 10–15 opcodes; STOKE 2013: MCMC needed for x86-64) — because
  our search space is *source syntax near a known-good draft*, not all
  instruction sequences.

---

## 3. Why blind stochastic search stalls (entropy accounting)

**Oracle information waste.** A compile returns the full diff *vector*
($\approx n \log_2|\Sigma|$ bits: which positions, which insns). Our acceptance
scalar $\mathrm{nd}$ ($\approx \log_2 n$ bits) discards ~all of it. Hill-climbing
on the scalar is gradient-free search in a space where the oracle is shouting
the coordinates. Alignment-guided proposals recover part of the vector; §6
uses *all* of it (boundary states read off the target).

**Avalanche coupling = NK landscape.** GCC allocation is global: flip one
variable's width and the allocator re-solves the whole interference graph —
dozens of insns change. In Kauffman NK terms, each decision's effect depends
on $K$ others with $K$ large (whole live-range graph). Random-restart
hill-climbing on rugged NK landscapes needs time exponential in $K$ in the
worst case; our empirical wall — pairs of mutations also failing [ours: 0/17
on the ≤20 frontier, ≤800 evals each] — is the signature of higher-order
coupling, not of insufficient evals. Two mutations don't compose because the
allocator re-decides *between* them.

**Reachable components.** Mutations define a graph on drafts; exact sources
outside the grammar's connected component (e.g. needing loop restructuring or
a different factoring shape) are unreachable at any budget. Several frontier
functions are likely component-disconnected, not merely local optima —
distinguishable empirically: local optima have improving pairs nearby;
disconnected targets show *flat* sideways clouds (observed).

**Entropy budget intuition.** Write residual choice-entropy
$\hat H \approx \sum_{\text{points}} \log_2(\text{options})$ (proxied by
#vars·log(regs) + #calls·width + #strength-reductions…). Blind search cost
scales like $2^{\hat H_{\text{eff}}}$; we observe success exactly where
$\hat H$ is small (≤40-diff frontier, single-cause diffs) and stalls where
couplings are dense. This is the triage principle of §8.

---

## 4. Counting bounds (the Erdős part you asked for)

**Pigeonhole ⇒ idiom mining is provably non-empty while regions ≫ classes.**
Frontier corpus [ours]: 844 diff regions, 512 distinct immfold signatures
(750 exact, 491 opcode-level). Structurally, 1-insn immfold classes live in a
space bounded by opcode-pair patterns ($\lesssim|\Sigma_{\text{op}}|^2 \approx
60^2$, plus ins/del variants) — a few thousand at most. With 11,608 regions
over the full corpus [ours], *some* immfold class must occur ≥ 11608/#classes
times; empirically the top class covers 34 functions [ours]. Cluster mining
was not a heuristic hunch; density forces it. Van-der-Waerden flavour: in any
long enough instruction stream coloured by opcode-class, long monochromatic
aligned patterns are unavoidable — idioms are combinatorially inevitable, and
the most frequent ones are the highest-density (hence most valuable) rewrites.

**Ershov/Strahler capacity.** A tree expression with Ershov number $E$ needs
$E$ registers spill-free; a *balanced* tree with $2^{E-1}$ leaves saturates
$E$ registers — register capacity grows **exponentially in register count**
(2^N leaves with N registers). With ~10–15 effective temp registers in GCC
2.7.2 -O1, spill-free local expressions reach $2^{10}$–$2^{15}$ leaves: inside
expressions, registers essentially never bind. **The binding constraint is
global: live-through values across statements/calls.** This is why local
mutational fixes (casts, widths, factorisations) work on ≤40-diff functions
and why the frontier (allocation-shaped diffs) does not yield to them.

**Incompressible residue.** By a counting argument, for most length-$n$
targets the shortest matching source has length $\gtrsim$ something like
$H(T \mid C_f)$ — the conditional Kolmogorov complexity of the target given
the compiler. Functions whose residual $H$ exceeds any feasible search budget
are information-theoretically out of reach *by search*; the only route is
structure (width-bounded exact methods, §6) or a better prior (§7). The
project's last-2% holdouts should be expected to have this character; triage
them, don't grind them.

---

## 5. Pebble games I — register-pressure profiles as a filter (secondary pebble)

The (black) pebble game on a value DAG computes the minimum registers needed
— Sethi–Ullman/Ershov for trees; for DAGs the pebbling number (NP-hard in
general, but *lower bounds* are cheap). Hong–Kung's red–blue pebble game
(1981) generalizes: with $S$ fast pebbles, any computation of DAG $G$ needs
$\ge S\cdot(H(2S)-1)$ I/O moves, via $S$-partitions and the span bound
$\rho(2S,G)$ — the max vertices pebblable with $2S$ pebbles. (Recent activity:
partial-computation variants, Papp 2025 — the area is alive.)

**Application — necessary-condition profile filter.** From the *retail*
listing alone (poly-time): at every program point $p$, let
$\kappa_T(p)$ = #values live across $p$ that retail holds in callee-saved
registers (readable from the listing: defined before, used after a call).
Any matching source must realize $\kappa_T(p)$ simultaneously-live
$s$-resident values at the corresponding point — pebble that requirement:
$\kappa_{\text{draft}}(p) \ge \kappa_T(p)$ wherever the draft's own compile
places values. Violations ⇒ the draft *cannot* match (GCC would have to spill
or move a value retail kept) ⇒ **reject before scoring**. This is a
poly-time necessary condition (interval-overlap counting), costing
milliseconds vs ~300 ms per compile. In our search logs the majority of
evaluations are allocation-breaking mutations — the filter should kill most
of them pre-compile. It also *localizes*: the first point where
$\kappa_{\text{draft}} < \kappa_T$ is the segment whose source shape is wrong
— turning a scalar score into a coordinate. (Auto-pin exploited a shadow of
this: it pinned vars to satisfy profile constraints at entry. The filter is
the same idea as a *test*, usable by every tool.)

Hong–Kung dual use: the span $\rho(2S, \text{segment})$ bounds how much
straight-line code can execute with $S$ live-through values — segments that
saturate the span are natural decomposition cuts (§6).

---

## 6. The pebble — call-boundary decomposition (main leverage)

**Claim.** Let segments be maximal instruction ranges between `jal`s
(call boundaries), with loops handled as their own segments (§6.4). Fix a
boundary state $\sigma$ = partial injective map from live-through source
variables to $\{s_0..s_8, \text{stack}\}$. Given $\sigma_{\text{in}},
\sigma_{\text{out}}$ fixed, segment synthesis (find draft segment compiling
to retail segment) is a small CSP whose coupling graph is segment-local —
because GCC's allocation decisions inside the segment are overwhelmingly
determined by (a) boundary assignments of live values, (b) segment-local
structure. Glue = DP over the segment path.

**Complexity.** Let $w$ = max live-through $s$-variables at any boundary.
States per boundary: $\sum_{k\le w} P(9,k)$ (assign $k$ vars injectively to
9 $s$-regs, rest stack) — $w{=}3$: 1+9+72+504 ≈ 586 worst case, but *retail
gives us $\sigma$ directly* (read the target's register file at each boundary
from alignment) — so per-boundary state is usually **known**, not enumerated.
DP cost: $O(\text{segs} \times |\Sigma_\sigma|^2 \times \text{seg-search})$
with $|\Sigma_\sigma|$ tiny in practice; exponential only in $w$
($w \le 8$ by ABI, typically ≤3 [ours: auto-pin intros ≤3]). This is
fixed-parameter tractable in live-through width, linear in length —
Courcelle-regime: the segment path graph has pathwidth $= w$ in the
choice-graph sense, and bounded-arity CSP on bounded-treewidth graphs is
tractable *and* the bound is tight (Kreutzer et al.).

**Why this beats global search.** Global search must *discover* boundary
assignments implicitly while every probe re-solves global allocation
(avalanche, §3). Decomposition fixes $\sigma$ from the target (free
information the scalar score discards), turning each segment into an
independent ≤40-diff-class problem — the regime where our tools already win.
Segment scores are additive *when segment lengths match*; use aligned
per-segment score for guidance, positional (try_match) score for acceptance,
as now.

**Prototype (reuses existing tools):**
1. Segment retail + draft at `jal`s (alignment gives correspondence; loops:
   segment = loop body with header/footer boundaries).
2. Extract $\sigma$ per boundary from retail via alignment (generalize
   `retail_copies` from function entry to *every* boundary — the machinery
   exists in `auto_pin.derive`, restricted to entry).
3. Per segment: steepest mutation search with boundary vars pinned to
   $\sigma$ (pins are just `__asm__` decls — auto-pin's `apply_pins`), i.e.
   segment-local polish in the regime that works.
4. Viterbi-glue boundary states (start: retail's $\sigma$ sequence; the DP
   only needs enumeration where alignment is ambiguous).
5. Compose draft; verify with try_match; splice exacts.

**Honest obstacles.**
- GCC allocation is global: pinning boundaries does not *guarantee* GCC
  reproduces segment codegen (live-range splitting/rematerialisation can
  still differ). Mitigated by acceptance gating — wrong segments just score
  badly, independently, instead of poisoning everything.
- Control flow: segments defined by calls ≠ basic blocks; branches/loops
  cross segments. First prototype: restrict to functions/segments where
  alignment segments cleanly (structured code — most PS1 game code).
- Delay slots: a segment ending at `jal` includes its delay slot; maspsx
  differences are localized there (handle by extending segments by 1 insn).
- Functions with 0–1 calls gain nothing (single segment = today's search).
  Check frontier call counts before investing.

**Meet-in-the-middle corollary.** With $\sigma$ known from the target,
MITM (enumerate draft-side mutations $2^{k/2}$, target-side inverse idioms
$2^{k/2}$, join on boundary hash) degenerates into per-segment search —
§6 is MITM with the middle supplied free by the ABI. The classical
Schroeppel–Shamir $2^{k/2}$ saving is real but subsumed here.

---

## 7. Symmetry & priors (supporting pebbles)

**Register-renaming group action.** $S_8$ (permutations of $s_0..s_7$) acts on
instruction streams; search cache keys should be canonical forms under this
action. Orbit count by Burnside: $\frac{1}{|G|}\sum_g |\mathrm{Fix}(g)|$ —
for $k$ used $s$-regs the redundancy factor is up to $(8-k)!$ (Bansal's
peephole-superoptimization work exploits exactly this renaming symmetry).
Cheap win: canonicalize cache keys in stochastic search.

**Learned prior from 890 matched pairs.** We own 890 (source, retail) matched
pairs — a training set nobody else has for this compiler. MDL framing:
score$' = $ diffs $+\ \lambda(-\log P_{\text{prior}}(\text{edits}))$ where the
prior is estimated from matched pairs + our own search logs (which mutation
families actually produced gains — a bandit we can read off the pickles).
DreamCoder-style: mined idiom clusters (§4) are library primitives with
frequencies as priors. Effect: search orders proposals by posterior mass
instead of uniformly — the stochastic-search analogue of STOKE's MCMC with
learned proposals, but *supervised by ground truth pairs*.

---

## 8. Entropy triage (where NOT to spend compute)

Estimate per function: $\hat H$ = residual choice-entropy proxy
(#distinct live vars × log #regs + boundary widths + strength-reduction
count + …) and width $w$. Allocate budget by $\min(\hat H, f(w))$: functions
with high $\hat H$ *and* high $w$ are the incompressible residue (§4) — skip
or defer. Our empirical map matches: wins concentrated at low residual diffs
and low coupling; stalls at high coupling. A complexity-theoretic budget
allocation would have skipped the pairs round (0/17) *a priori*: pairs only
help when coupling order ≤2; allocation coupling is global (order ≫2) —
predictable from §3 before spending 7 minutes.

---

## 9. Recommended next prototype (ordered)

1. **Profile filter** (§5) inside stochastic search scoring: reject
   profile-violating mutations pre-compile. Half-day; speeds everything.
2. **Boundary-pin extraction at every `jal`** (generalize entry copies) +
   segment-local steepest search (§6 steps 1–3) on the ≤20 frontier
   (func_80089724@3 first — check its call structure; if it segments well,
   this is the test case).
3. **Canonical cache keys** under $S_8$ (§7) — one-line-ish change, do with 1.
4. **Bandit mutation prior** from existing search pickles (§7) — read off
   which families paid; reweight proposal distribution.
5. Viterbi glue (§6 step 4) only if step 2 shows segment-additive gains.

### Implementation status (2026-12-29)

- **Step 1 DONE + validated.** Profile filter in `tools/stochastic_search.py`
  (`retail_boundary_kappa`, `_source_boundary_kappa`, `profile_reject`,
  `--no-profile-filter`). On `func_80089724`, κ_S of the search-best draft
  equals κ_T exactly; a mutilated draft (boundary-crossing uses deleted) is
  correctly rejected pre-compile. Two real bugs found en route: (i)
  boundary-local liveness must use *last-def-before-boundary with no intervening
  redef* (global last-def gave κ_T ≡ 0); (ii) `declared_vars` did not parse
  `register … __asm__` declarations, so pinned live-through vars were invisible
  to the liveness scan, κ_S undercounted, and the filter falsely rejected
  pinned candidates — silently disabling pin-based mutations. Fixed.
- **Step 2 DONE (prototype) + test case EXACT.** `tools/segment_search.py`:
  segment at `jal`s; per-boundary retail live-reg sets (backward liveness);
  **CSP seed** — source live sets matched to retail reg sets via intersection
  domains + injectivity; Hamming BFS around the seed (copy-chain threads sit
  1 step off the CSP solution); coordinate refinement; then segment-local
  steepest (Phase B). 🎯 **`func_80089724` 3→0 MATCH** (verified vs retail
  exe, `size 0xd0`, 18 evals, ~4 s): joint assignment `var_s2→$s2`,
  `temp_ret→$s0`, `var_s1/temp_ret_c1/var_s1_c1→$s1`. Draft:
  `civ2_segment_drafts/func_80089724.segment.c` (splice pending).
  Lessons: single-pin greedy fails — copy chains (`temp_ret→temp_ret_c1→var_s1
  →var_s1_c1`) must move *jointly* or a copy materialises, the length shifts,
  and positional diffs explode (3→54); light-touch decl rewrites beat
  `apply_pins` body restructure (which hoists copies out of `if`s).
- **Frontier batch** (`80059E04`@7, `800A1510`@7, `80089648`@8, `80072AD8`@10,
  `80088BD8`@12): only `800A1510` 7→6 (Phase B typewidth). Diagnosis:
  seeds=0 — source↔retail call correspondence breaks (source call-lines
  7v6 / 11v9 / 5v6 / 1v2 vs retail `jal`s); `80089648` CSP-unsat (copy-thread
  `var_v0`/`var_s2` both forced to `$s2`) and an exhaustive pin search over
  its pool proved *no* pin assignment beats 8. Residual diffs are
  element-type/scale (`lb↔lh↔lw`, `sll` amounts) and expression shape —
  corroborating the pairs-round verdict. Wider ≤40 corpus (23 funcs)
  completed: 5 improved, all via Phase A joint assignments — `80047C9C`
  38→31, `80088788` 33→26, `8009446C` 32→29, `800CB828` 24→21, `800D8C58`
  17→12 (518→493 over scored funcs); Phase B added nothing there. Five funcs
  initially errored: their search-best drafts themselves violate κ_S ≥ κ_T
  under textual liveness (values GCC keeps in $s-regs that the scan misses)
  — the filter must never reject the incumbent; a guard disabling the
  filter per-func when the start violates was added to both tools, and the
  rerun gave `800A7EDC` 20→18, `800D9F34` 49→46. All 9 segment-improved
  drafts promoted to search-best (pre-segment backups kept).
- **Steps 3–4 DONE as KB v1 (`tools/kb.py`, 2026-12-29).** $S_8$-canonical
  compile/score cache (orbit representatives under var-renaming × reg
  permutation; persistent across runs — warm rerun of the stubborn four:
  51 s vs 102 s wall, 657 cache hits / 1391 evals) + mutation-family bandit
  (Beta posterior; historical pseudo-counts sqrt-tempered from all pickles —
  sprint/full/pairs/autopin/segment — live credits/debits at full weight,
  folded to disk after every func). New family **`ptrcast`** (cast the
  address base in `*((T *)&D_sym + idx)`): cracked `func_80059E04` 7→5 —
  first strict gains on that func from any method; the bandit credited it
  live. Residual 5→0 blocked by a GCC 2.7.2 quirk: loads into `register s16`
  asm variables emit `lhu` + sign-extend pairs at uses (+8 insns), and
  per-site index scaling breaks CSE of the shared scale insn — retail's
  shape (shared `sll v1,v0,1` + `lh …,%lo($at)`) needs both absences at
  once. **Step 5 still unmet** (no segment-additive dominance shown).

---

## 10. References

- Aho & Sethi, *How Hard Is Compiler Code Generation?*, LNCS 1979 (DAG codegen
  NP-complete; FNS reduction; tree algorithms survey).
- Aho, Johnson & Ullman, *Optimal Code Generation for Expression Trees*, JACM
  1977 (linear DP for trees).
- Bruno & Sethi 1976; Sethi & Ullman 1970 (Ershov-number labelling).
- *Scheduling expression DAGs for minimal register need*, Computer Languages
  1998 (DP $O(n2^{2n})$; NP-completeness of min-register scheduling).
- Malik, *Constraint Programming Techniques for Optimal Instruction
  Scheduling*, U. Waterloo thesis (optimal CP schedulers, 99.99% blocks).
- Hong & Kung, *I/O Complexity: The Red-Blue Pebble Game*, JACM 1981;
  Papp, *Impact of Partial Computations on the Red-Blue Pebble Game*, 2025.
- Courcelle 1990; Kreutzer et al., *Structural Decomposition Methods*
  (bounded-treewidth CSP tractability + tightness); Bodlaender (treewidth DP).
- Massalin, *Superoptimization: A Look at the Smallest Program*, 1987;
  Schkufza et al., *Stochastic Superoptimization (STOKE)*, ASPLOS 2013;
  Bansal & Aiken, peephole superoptimization (renaming symmetry);
  Sasnauskas et al., *Souper*, 2017.
- Ershov numbers / Strahler numbers (tree register need; exponential capacity).

*Estimates from our runs cited inline as [ours]. Complexity attributions are
to the published results above; applications to MATCH (§§5–6) are this memo's
arguments and should be treated as conjectures until prototyped (§9).*
