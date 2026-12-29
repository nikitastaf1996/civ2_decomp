# Swarm corpus pass — 2026-12-29

Driver: `tools/swarm_driver.py` (2 workers, smallest-first; per function:
segment CSP timeout-capped → stochastic with all families; exact drafts
banked to `bank.json`, spliced, and re-verified by extracted-body match).
Full per-function record: `docs/swarm_progress.jsonl` (driver's live copy:
`~/swarm/progress.jsonl` — resume by running the driver; done set is read
from there).

## Results (463 / 740 stubs processed before stop)

- Improved vs start: **251**
- Exact (tm=0, spliced + verified): **1** — `func_800B98D0` @ `-O2 -G8`
  (civ2 stubs 626 → 625; matched count 801 → 802 of 1427)
- Near misses parked in drafts: `func_80059E04`@1, `func_80090F24`@2
  (segment draft beats stochastic's 3), `func_800A1510`@6, `func_800A26F8`@6
- Unprocessed remainder: 277 (the larger half of the corpus)

## Caveats found

- **slus no-ops**: `/tmp/m2c_cache_slus.pkl` does not exist, so stochastic
  returns best=None for every slus function. Needs an m2c cache build for
  slus before that binary benefits.
- **Driver opt-parse bug**: `opt=(\S+)` truncated opt strings at the first
  space, so live exact-banking missed stochastic-verified zeros. Recovered
  at harvest by re-scoring near drafts over the full opt set
  (`func_800B98D0`); driver patched (full-line opt capture + full fallback
  scoring) in `tools/swarm_driver.py`.
- KB pickle races between 2 workers: atomic dumps, lost counter updates
  only — treated as noise.
- Exact rate at these budgets is low (~1 per ~460 cold functions);
  improvements are broad but shallow. Deeper budgets on the near-miss
  tail (`best<=6` list above) are the obvious next pass.
