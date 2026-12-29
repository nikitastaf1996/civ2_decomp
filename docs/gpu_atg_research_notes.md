# Research Notes — GPU Tensor Swarm × Arithmetic Tensor Geometry (snapshot 2026-12-29)

*Side-branch consolidated notes. Live run state lives on branch `gpu-swarm-run`
(`gpu_out/progress.jsonl`, `gpu_out/best/`, `gpu_out/verify_log.jsonl`).*

## The method in one paragraph

MATCH (inverting PsyQ GCC 2.7.2) stalls under compile-per-candidate search
because the decisive variables — per-variable $s-register pins and declared
integer types — are jointly coupled. Those assignments have *local, known*
assembly consequences (pin ⇒ register-token rename; type ⇒ load/store opcode,
the pinwidth mechanism), so after **one** baseline compile per function a
candidate's predicted assembly is a tensor rewrite of the baseline stream.
The GPU then evolutionarily searches assignment space (~10⁵ predicted
scorings/function) while the real compiler verifies only the top-48 diverse
survivors. Acceptance is unchanged: positional `tm_score`, byte-equality,
splice + body re-verification.

## ATG transfer (see gpu_colab_design.md §6 for detail)

- Sites = segments on a line; live-through var = shared index; Δ drops to span.
- Retail `κ_T(c)` per call cut = cut price that must be paid in $s-regs.
- Implemented: soft price-deficit energy `2·Σ_c relu(κ_T(c) − pinned_live_c(θ))`
  inside the GPU scorer (was previously only the memo §5 binary filter);
  `kappa_sum = Σκ_T` logged per function as weighted-wire-length triage.
- Not transferred: adelic/two-error machinery and perimeter constants —
  our algebra is tropical/min-plus over cuts, theirs is spectral.
- Primary-source caution: aiXiv conflated ATG with arXiv:2612.04361 (in fact
  an unrelated robotics paper). Real texts: OpenAI Math preprint
  (github.com/openai/math, Dec 2026) and Feng, arXiv:2612.21913.

## Empirical snapshot (branch gpu-swarm-run, at consolidation time)

- Processed: 251 rows · scored: 196 · improved: 87 (~44% of scored) · exact: 0
- Total positional diffs over scored set: 16,317 → 14,708 (−1,609)
- SLUS improvements included (first scored SLUS gains of the project; the
  prior CPU swarm scored zero SLUS for lack of an m2c cache).
- Notable single functions: func_8001CE74 (slus) 190→48; func_800C67FC
  18→11 found via diverse verification despite predicted-best 20.
- Infrastructure lessons baked into civ2_gpu_colab.ipynb: pyelftools import,
  hashlib import in embedded engine, toolchain asserts (fresh VMs lose
  apt/cc1//tmp), chunked GitHub-branch checkpoints (20 functions/push).

## Open threads

1. Exact finishes: improved drafts now feed a second pass (CPU stochastic /
   segment polish starting from `gpu_out/best/*.gpu.c`).
2. Simulator-vs-verified divergence analysis from `verify_log.jsonl`
   (per-candidate src/tm/pred) — quantifies where the aligned metric lies.
3. `kappa_sum` vs improvement-rate correlation (price as difficulty covariate).
4. Learned surrogate v2 once verify_log reaches ~10⁴–10⁵ rows.
