# Knowledge-base report (tools/kb.py)

## Mutation-family bandit prior (tempered historical + live)

| family | hist succ | sess succ | sess fail | posterior mean | 90% CI |
|---|---|---|---|---|---|
| pin | 646 (35.3%) | 0.3 | 9.6 | 0.569 | [0.408, 0.730] |
| cast | 322 (17.6%) | 0.6 | 3.8 | 0.688 | [0.499, 0.876] |
| opt | 188 (10.2%) | 0.6 | 4.5 | 0.606 | [0.398, 0.814] |
| typewidth | 164 (8.9%) | 0.0 | 3.1 | 0.643 | [0.421, 0.866] |
| paramwidth | 113 (6.2%) | 0.9 | 7.0 | 0.474 | [0.270, 0.678] |
| unpin | 109 (5.9%) | 0.0 | 1.3 | 0.730 | [0.493, 0.967] |
| tempcopy | 88 (4.8%) | 0.0 | 1.8 | 0.670 | [0.419, 0.921] |
| swap | 54 (3.0%) | 0.0 | 1.2 | 0.680 | [0.406, 0.953] |
| typeflip | 52 (2.9%) | 0.0 | 0.8 | 0.720 | [0.449, 0.991] |
| plusassign | 20 (1.1%) | 0.0 | 0.0 | 0.763 | [0.457, 1.000] |
| mult | 15 (0.8%) | 0.0 | 0.0 | 0.747 | [0.425, 1.000] |
| deref | 2 (0.1%) | 0.0 | 0.0 | 0.626 | [0.210, 1.000] |
| ternary | 2 (0.1%) | 0.0 | 0.0 | 0.626 | [0.210, 1.000] |
| castdrop | 0 (0.0%) | 0.0 | 0.5 | 0.400 | [0.000, 0.831] |
| ptrcast | 0 (0.0%) | 2.9 | 7.5 | 0.315 | [0.106, 0.523] |

Accepted-move family entropy: 3.08 bits (effective families 2^H = 8.4 of 15).

## Winning opt flags (historical bests)

- `-O1 -G8`: 56
- `-O2 -G8 -fno-strength-reduce`: 22
- `-O1 -G0`: 18
- `-O1 -G8 -fschedule-insns -fschedule-insns2`: 11
- `-O2 -G0`: 9
- `-O2 -G8`: 8
- `-O1 -G8 -fno-schedule-insns`: 7
- `-O1 -G0 -fno-schedule-insns2`: 5
- `-O1 -G0 -fno-schedule-insns`: 5
- `-O2 -G0 -fno-delayed-branch`: 4
- `-O1 -G8 -fno-schedule-insns2`: 4
- `-O2 -G8 -fno-schedule-insns2`: 4

## Pin census

- game.c register pins (matched corpus): 44 by reg: {'6': 2, '4': 2, '3': 3, '16': 10, '17': 13, '18': 7, '2': 2, '19': 2, '20': 2, '5': 1}
- game.c symbol __asm__ aliases: 98
- autopin accepted pins (historical): 268

## Source data

- `docs/stochastic_results_civ2.pkl`: 28 funcs
- `docs/stochastic_results_full_civ2.pkl`: 86 funcs
- `docs/stochastic_pairs_results_civ2.pkl`: 17 funcs
- `docs/autopin_results_civ2.pkl`: 81 funcs
- `docs/autopin_results_full_civ2.pkl`: 448 funcs
- `docs/segment_results_corpus.pkl`: 23 funcs
- `docs/segment_results_rerun5.pkl`: 5 funcs
- live session counters folded so far: succ=5.3 fail=41.1
