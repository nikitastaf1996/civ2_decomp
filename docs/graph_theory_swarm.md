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
treewidth of the scope-overlap graph over variables** (G_var:
vars adjacent iff they co-occur in a segment scope; junction
bags are var sets). Consequences we adopt:

- Exact gluing = junction-tree DP over a tree decomposition of
  G_var; cost is exponential in bag size, polynomial otherwise.
  (Step-0 correction, §7: G_seg in §1 is the *dual* graph — its
  treewidth inflates with long-lived vars and is not the DP
  parameter.)
- If G_var needs large bags, there is no clever exact algorithm
  hiding (their ETH-flavored exclusions point the same way) —
  stochastic segment search is the right tool there, which is
  retroactively the correct response to `func_80089648`.
- The SAC forest condition is the treewidth-≤1 rung of this
  ladder, not a separate phenomenon.

## 3. Pass-2 triage protocol (concrete, gated)

**Step 0 (gate — measure before believing):** build G_var (+ G_seg
dual diagnostic) for the 199 improved drafts + 12 near-miss funcs
(`tools/coupling_triage.py`, source-text spans). Estimate treewidth
by min-fill ordering (upper bound) and max-clique heuristics (lower
bound); also ω(G_int) and source κ_max. Results: §7. If everything
lands at tw ≥ 7 the ladder below is vacuous and stochastic stays —
no code change.

**Buckets by tw(G_var):**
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

## 7. Step-0 results (2026-12-29, `tools/coupling_triage.py`)

Ran the gate measurement: 199 improved drafts (`gpu_out/best/*.gpu.c`
from `gpu-swarm-run`) + near-miss band (11/12 located;
`func_8001C78C` slus draft exists in neither dir). Source-text spans
throughout; LB prices = greedy clique, UB = min-fill. Raw records:
`docs/graph_triage_step0.jsonl`. Runtime ~0.37 s/draft.

**Cohort A — 199 improved drafts (the big tail functions):**
buckets by tw_var UB: ≤1: 4 · 2–3: 13 · 4–6: 20 · ≥7: **162**.
tw_var median 14, p90 42, max 112 (LB = UB everywhere; the graphs
are near-complete under span scopes). κ_max_src median 1, max 21.
ω(G_int) LB > 9 in 145/199.

**Cohort B — near-miss ≤10 band (11 analysed):**
`func_8009270C` tw_var 1 · `func_80072AD8` 2 · `func_80090F24` 2 ·
`func_80016138` 3 · `func_8002C32C` 3 · `func_80089648` 3 ·
`func_800A1510` 3 · `func_800D8C58` 4 · `func_800A26F8` 5 ·
`func_80059E04` 6 · `func_80088BD8` 10. κ_max_src ≤ 6 throughout.

**Verdict — the ladder is non-vacuous only for the small-var
cohort today.** For cohort B, junction DP over G_var is feasible
now (bags ≤ 7 vars; realistic state counts far below 10^7 after
pin-domain pruning) and 10/11 sit in DP/beam buckets. Two honest
caveats: (1) `func_80089648` measures tw_var 3 — its CSP failure
was contradictory alignment constraints, not bag size; DP would
*prove* unsat fast rather than rescue it. (2) Cohort A's numbers
are substantially a span artifact: scope = span ∩ segment ⊇ true
liveness, so long-lived vars clique-ify the primal graph. The
ground-truth refinement is compiled liveness (candidate asm +
`reg2var` scopes, both already computed inside `gpu_swarm.encode`)
— a v2 of the tool, not a reason to run DP on the 162 today.
Boundary-seed matching upgrade (§3) remains valid regardless.

## 8. Integration built (2026-12-29): triage v2 + matching boundary seed

- **`coupling_triage.py --compiled`**: scopes from compiled candidate
  liveness (one baseline compile per draft; registers attributed via
  `reg2var_map`/`first_def_events`, same machinery as the GPU encode;
  segments from `target_boundaries`; κ from retail
  `retail_boundary_kappa`). Fork pool via `--jobs`. This replaces the
  span approximation that inflated §7 cohort A; bucketing the 199
  drafts on compiled scopes is the remaining gate before any
  junction-DP build. (Sandbox has no MIPS toolchain: compiled mode
  verified to degrade to per-draft error records, source mode
  regression-checked. Live run happens in Colab.)
- **Boundary seed = max-weight matching**: `segment_search.
  boundary_pins` now assigns vars×$s-regs by optimal bipartite
  matching on the vote matrix (Hungarian, zero-padded; brute-force
  verified 180/180 random instances) instead of majority vote +
  strongest-wins deletion. Return signature unchanged; only the
  seed improves (a var whose best reg loses now falls back to its
  best *free* reg instead of being dropped).
- Notebook: GRAPH TRIAGE v2 cell appended (15 cells).

Live swarm state at integration: 507 rows, 361 scored, 203 improved,
0 exact; t_verify median 2.6 s (max 42.7 s). The earlier 11-minute
"stall" resolved as `func_8004EFA0` (3061→3012, secs 667.7, mostly
encode/pipeline time on a monster) — capped engine healthy.

## 9. Triage v2 results (compiled liveness, Colab run 2026-12-29)

204 improved drafts analysed, 0 errors. Buckets on compiled scopes
vs §7 span-based numbers (199 drafts) in parentheses:

- tw<=1: **103** (4) · tw 2-3: **47** (13) · tw 4-6: **45** (20) ·
  tw>=7: **9** (162)
- tw_var median 1 (14), p90 6, max 9 (112); LB=UB, 0 uncertain.
- tw_seg (dual) median 4, max 69. omega(G_int)>9: **3** (145).

The span artifact verdict of §7 is confirmed and quantified:
textual spans inflated the big-draft cohort by ~10x in treewidth.
On compiled scopes, junction DP (tw<=3) covers 150/204, beam DP
(tw 4-6) another 45, and only 9 drafts remain stochastic-hard.

Caveats, bracket the truth: v2 scopes = vars owning an insn of the
compiled candidate (-O1 -G8, else -O2 -G8) inside each target
segment — live-through-only vars (call-carried, no insn in segment)
are not in any scope, so v2 can *understate* coupling where it is
purely live-through; the §7 span scopes overstate it. The DP pass
itself must use boundary live sets (retail + reg2var), not either
approximation. kappa_T_max line was lost to a summary crash in the
first v2 run (fixed: output now written before summary; kappa key
mode-aware) — rerun pending for that line + the jsonl.

## 10. Triage v2 records + kappa_T + pass-2 shortlist (2026-12-29)

`docs/graph_triage_v2.jsonl`: 204 records, 0 errors (file landed on
gpu-swarm-run @ a3d738b via gh_checkpoint; that checkpoint also
carried the staged tools fixes — storage branch segment_search /
coupling_triage blobs now identical to this branch).

- **kappa_T_max** (retail live s-regs at target boundaries):
  median 4, p90 7, **max 8 — no boundary over-subscribed** (9 s-regs).
- Near-miss in GPU-best set: only func_8002C32C (diff 7, tw 0, seg 2,
  var 4) and func_80094544 (diff 9, tw 0, seg 4, var 3); next
  func_800C67FC diff 11 tw 0 but var=1 (residual diffs likely
  structural, not pinning).
- tw<=1 & diff<=30: 8002C32C@7, 80094544@9, 800C67FC@11, 800184C0@16,
  800A8F94@16, 8001B428@17, 80095F14@19, 8001CBB8@25, 800857CC@26,
  8001C2D8@27, 800B097C@29.
- tw 2-3 heads: 8001B8E4@27, 8001B9A0@27, 80018F24@44, 8001C3E8@54,
  80029784@57, 8001BCC0@60.
- tw>=7 (9, stochastic-hard): 80062E08 tw9, 80026044/8002C444/
  8009B240 tw8, 8001CC58/8001ECC0/8002A26C/8006AA0C/8007D7DC tw7.

Caveat for pass 2: DP is exact over pinning given the draft's source
structure; residual diffs after optimal pinning are structural
(expressions/literals) and need KB-family edits, not more search.
CPU near-miss drafts (80059E04@1 etc.) are NOT in this set — pass 2
should union gpu_out/best with civ2_search_drafts.

## 11. Junction-DP first run (6 drafts, 2026-12-29)

Ran tools/junction_dp.py (v3) rounds=3 budget=14 on func_8002C32C,
func_80094544, func_800C67FC, func_8001B8E4, func_8001B9A0,
func_80018F24. Exactly one strict improvement (tool writes output
only when best<start by exact tm_score):

- **func_800C67FC**: temp_a0 pin $19 (s3) -> $17 (s1); start 11,
  best **7** (recovered by direct tm_score of the jdp draft;
  baseline 18 -> ES 11 -> DP 7; not exact, residuals structural).
  Draft: gpu-swarm-run @1e4c28d
  gpu_out/jdp/func_800C67FC.jdp.c. Note this is the var=1 func
  whose attribution failed in v1/v2 -- pin_map union fixed it.

Other five flat (no output file). func_8002C32C known from the v2
run: all 8 surrogate-ranked candidates verified worse (best 16 vs
7) -- ES incumbent is a pin-local optimum there.

Interpretation: on ES-optimized drafts the DP mostly *checks*
pin optima rather than beating them; gains are single flips ES
sampling missed. Residual diffs on the flat five are structural.
GPU progress at last checkpoint: 522 rows / 376 scored / 204
improved / 0 exact (unchanged by the DP run; jdp draft not yet
spliced or folded into progress).

Addendum: sweep of the remaining tw<=1 diff<=30 cohort (func_800184C0,
800A8F94, 8001B428, 80095F14, 8001CBB8, 800857CC, 8001C2D8, 800B097C)
produced no new jdp drafts -- all flat. DP total: 1 improvement in
14 funcs tried (func_800C67FC 11->7). On ES-optimized drafts pinning
is exhausted; residuals are structural (expressions/literals) and
belong to segment-local mutation search (segment_search Phase B /
KB families), exact-verified.

## 12. Near-miss structural pass (seg2/seg3, 2026-12-29)

segment_search.process over the <=10 band (13 funcs, exact-verified
writes to gpu_out/seg2/):

- Seg2 (kb cache still in acceptance path): one improvement,
  func_80090F24 3->2 (gpu_out/seg2/func_80090F24.seg.c). All other
  band funcs flat; func_8001C78C no draft (slus raw-m2c, not in
  bundle). process_best anomalies (func_800C67FC=11, func_80094544
  =23) exposed kb canonical-cache poisoning of pin variants ->
  patched @bec76ff (cache disabled in process acceptance; prior kept).
- Seg3 (uncached rerun): func_80090F24@2, func_80094544@9,
  func_800C67FC@7 all flat with process_best == start_exact.

Verdict: single-mutation segment steepest + pin search exhausts
quickly on the band; residuals need targeted reads of the actual
remaining insn diffs (func_80059E04@1, func_80090F24@2) or joint
multi-edits beyond the mutation families. Segment_scores
StopIteration (insert-at-end) fixed @c5477bb en route.

## 13. First detour exact: func_80059E04 spliced (2026-12-29)

Remaining diff was one insn: candidate `sll v1 v0 3` vs target
`sll v1 v0 1` in the var_s0*0x1A sequence. Root cause: loads via
`&D_8010D6B4 + temp_v1` with D_ declarated M2C_UNK (scale 4), so
cc1 folded 26*4=104; target offset is 26 bytes. Fix: byte-cast the
bases at the three first-block loads (`(s16 *)((u8 *)&D_8010D6B4 +
temp_v1)` etc.) -> exact tm_score 0. Validated locally via cc1
(sll $3,$2,1), then in Colab: try_match --source-only MATCH
(size 0x180). Note EXE-mode try_match needs disks/us/CIV2.EXE,
absent in the Colab clone (rc2) -- bank_add --source-only is the
path there. Banked (bank.json 3 entries) and spliced into
src/civ2/game.c (INCLUDE_ASM 625->624), checkpoint gpu-swarm-run
@df728c9. Counts: CIV2 matched 803/1,427, combined 897/1,635.

func_80090F24@1 pending: remaining diff is `andi s0 s0 65535` vs
target `nop` (u16 temp_s0 truncation scheduled into the lhu delay
slot). s32 decl variants score 7 (allocation/scheduling drift);
pin/split variants under test.

## 14. Second detour exact: func_80090F24 spliced (2026-12-29)

Path 3->2 (segment steepest) ->1 (DP factor/4: temp_a0=(arg2-1)*2
with M2C_UNK scale-4 loads giving the target x8 byte offset) ->0.
Final diff was `andi s0 s0 65535` (u16 temp_s0 truncation scheduled
into the lhu delay slot) vs target `nop`. Fix: pin temp_s0 as
`register s32 temp_s0 __asm__("$16")` and split the assignment
(`temp_s0 = (arg1 * 0x94) + 0x1FC; temp_s0 = arg0 + temp_s0;`) to
force cc1's target scheduling (chain in s0, addiu 508, addu s2).
Plain s32 variants scored 7 (cc1 reassociation/allocation drift).
Banked+spliced (source-only MATCH), INCLUDE_ASM 624->623,
checkpoint gpu-swarm-run @f87f4ef. Counts: CIV2 matched
804/1,427, combined 898/1,635. Bank now 4 entries.

§15 Sandbox-native scoring (Colab swarm retired); func_800A26F8 (#805)
and func_800A1510 (#806) exact, 2026-12-29. Branches merged in the
sandbox clone: gpu-swarm-run @1c5c037 into colab-notebook-fixes
(clean merges 3e05401+71ccd64). Scoring is now sandbox-local:
binutils-mipsel-linux-gnu .deb extracted under ~/.tmp_as (as/objdump
via LD_LIBRARY_PATH), host cpp shimmed as mipsel-linux-gnu-cpp,
pyelftools in ~/.tmp_as/pylibs. Validation: seg drafts 800A26F8 and
80059E04 score 0, 800A1510 original draft 6 -- identical to Colab
verdicts. The sandbox clone has disks/us/CIV2.EXE, so bank_add now
gates on try_match EXE mode instead of --source-only. Bank path
defaults to ~/bank.json (CIV2_BANK env overrides); repo bank.json
union-synced to 6 entries.
#805 func_800A26F8: m2c had dropped the unused arg1, shifting the
whole signature; restoring the 5-param form (body names arg2/arg3/
arg4 were already original) -> exact 0. Spliced (source-only,
Colab), INCLUDE_ASM 623->622 @1c5c037. Matched 805/1,427.
#806 func_800A1510 @-O1 -G8 = 0, three fixes: (i) undo m2c's split
-- single u32 var_s2 (u8 decl narrowed the field load to lbu; u16
decl CSE-collapsed the second load and added andi-65535 at use);
(ii) second 0x22C load volatile (lhu preserved, CSE blocked) with
the first load plain so andi targets s2 directly; (iii) var_s0
init restructured as if/else-if chain so cc1's reorg fills the
bnez delay slot (addiu s0,1) instead of the jal delay slot.
Banked (EXE-mode MATCH) + spliced, INCLUDE_ASM 622->621 @e8b7e01.
Counts: CIV2 matched 806/1,427, combined 900/1,635; stubs 621+114.
Also folded: junction-DP draft func_800C67FC @7 (-O2 -G8) into
gpu_out/best (was @11) @1fedade. Band continues: func_8001C78C@6
(slus), func_8002C32C@7, func_800C67FC@7, func_8009270C@8,
func_80016138@8, func_80089648@8.

§16 func_8002C32C (slus) exact #807; C67FC folded. The u16 local
var_a3 (param already s32) caused andi-65535 masking at both uses
and andi/beqz where target has a bare blez a3; s32 decl alone
scored 40 (cc1 allocated the 0xD constant to v0 and the byte load
to v1, target opposite, plus a missing load-delay nop). Exact fix:
s32 var_a3 + restructure the goto loop as while(*var_a2 != 0) {
if (var_a3 <= 0) break; ... } -- block order flips temp allocation
(byte->v0, const->v1 hoisted before blez, nop in blez delay).
Banked EXE-mode + spliced, INCLUDE_ASM slus 114->113. Counts:
CIV2 806/1,427, SLUS 95/208, combined 901/1,635; stubs 621+113=734.
Next band: func_8001C78C@6 (slus, 39 insns, NO draft anywhere --
needs hand-draft or m2c), func_800C67FC@7 (DP draft folded @7,
structural), func_8009270C@8, func_80016138@8, func_80089648@8,
then the 149-unscored recovery pass (now feasible sandbox-locally).

§17 Five-func band cracked sandbox-locally (#808-#812), 2026-12-29.
All residuals were width/split/scheduling source-shape issues:
#808 func_8009270C (civ2): u8 arg0 -> s32 + var_s0=arg0-0x3E8
assigned pre-call so (s16)cast targets s0 (sll/sra16, not
andi255-1000); temp_a1 pinned $5; temp_ptr accumulator form fixes
addu operand order. #809 func_80016138 (civ2): D_8010BA3C/48 as
s32 arrays (x4 scale; u16 temp_v0 masked the store) + temp_acc
accumulator variable pins addu loaded-first order. #810
func_80089648 (civ2): s16->s32 arg0 (raw copy), var_v0 unpinned,
single var_s1 pinned $17 (m2c split var_s1_c1->$20/s4 removed),
asm memory barrier + temp_a0 pinned $4 assigned pre-if so arg
setup lands in bgez delay slot and jal delay stays nop.
#811 func_800C67FC (civ2, -O2 -G8): u8 pinned temp -> plain s32
(lw a0 direct, no lbu/andi) + explicit temp_s1=arg0+0x304 pre-if
(s1 hoist). #812 func_8001C78C (slus): NO draft existed anywhere;
hand-drafted from the 39-insn listing -- s16 loop var do-while
with (s16) index sign-extension shared across three array stores
is exact @-O1 -G8 first try (do-while s32 variant 11, for-loop 2).
Counts: CIV2 810/1,427, SLUS 96/208, combined 906/1,635; stubs
617+112=729; bank 12 entries. Next band: func_80072AD8@9,
func_80088BD8@9, func_80094544@9, func_800D8C58@10.
