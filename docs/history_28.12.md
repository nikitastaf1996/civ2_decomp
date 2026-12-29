# История дня 28.12.2026 — Civ2 (PS1) matching decomp: математика, идеи, реализация

*Собрано по репозиторию `nikitastaf1996/civ2_decomp`: все ветки, git-log дня
(08:33 → fold), `docs/` (math pebbles, theory validation, graph theory,
leverage graph, KB/swarm reports), `tools/`, `gpu_out/`.*
*Ветки на конец дня: `main` == `colab-notebook-fixes` == `dc750d3` (pushed);
`origin/gpu-swarm-run` полностью смерджен (0 уникальных коммитов).*

## Итог дня цифрами

- Матched: старт дня CIV2 800/1427 → **CIV2 836/1427, SLUS 99/208,
  combined 935/1635**. Стабы: 591 + 109 = 700.
- Точные совпадения сегодня: `80089724` (segment CSP), `800E00A8`,
  `800B98D0` (CPU swarm, -O2), затем ручная серия **#805–#841** (37 exact:
  A26F8, A1510, 2C32C, five-band #808–812, #813–841).
- Банк проверенных совпадений: **41 ключ** (`bank.json`).
- GPU swarm (Colab): 739 функций, 590 scored, **250 improved** (`gpu_out/best/*.gpu.c`), 0 exact.
- CPU swarm: 463/740 processed, 251 improved, 1 exact до ручной серии.
- Финальный fold `dc750d3`: 344 файла (kb-счётчики сессии, все search drafts,
  wholesale-survey, handoff-doc), push обеих веток на GitHub выполнен.

## Математика (pebbles из живого прогона)

**Law G — generation ≫ selection.** Surrogate (`pred`) коррелирует с точным
`tm_score` глобально (0.56), но внутри функции выбор argmin-by-pred совпал с
истинным argmin лишь в **1/28** случаев; средний regret 32.2 diff против
34.7 у случайного выбора. Пул GPU *порождает* победителей, но не умеет их
*узнавать*: селектор = бюджет CPU-верификации. Калибровка `pred + 12·pins`
снижает regret 32.2 → 26.9 — направление, не решение. Валидировать селекторы
надо по regret на залогированных парах, никогда по глобальной корреляции.

**Law B — bucket inversion.** Доля улучшений по базовому бакету (n=196):
≤20 → 5%, 21–50 → 45%, 51–100 → 47%, 101–200 → 72%, 201+ → 100%.
Near-miss полоса ≤20 — самая слабая для token-genome (нужны length-changing
правки вне симулятора); зато pass-2 инструменты (segment/CSP, ручные diff-reads)
дожимают именно её. GPU — массовый улучшайзер, финиш — вручную/segment.

**Cut-price lemma.** Для compiled A == retail T: κ_A(c) = κ_T(c) на каждом
кате (сегменты между jal). Цена расшаривания через кат — точная логика
необходимости. Но κ_sum как triage-статистика мертва (corr −0.17, null),
а source-side deficit не предсказывает partial diffs (corr −0.011, n=674;
нулевой и положительный deficit одинаково дают 27% улучшений). Итог:
pricing-язык валиден как логика exactness, фальсифицирован как ranking-сигнал —
обе половины записаны честно (`docs/math_pebbles_gpu_atg.md`,
`docs/theory_gpu_atg_validation.md`).

**KB-приоры** (mutation families, `docs/kb_report.md`, cache 107,769):
ptrcast 0.783, castadd 0.714, pinwidth 0.667, decltype 0.600, castdrop 0.400;
энтропия принятых ходов 3.08 бит (эффективно 8.4 семейств из 15).

## Идеи (графы и структура)

- **Три графа в одном стеке**: G_seg (segment coupling), G_int
  (interference; пининг = раскраска, κ_T(c) = размер локальной клики),
  price/twist-граф (ATG-перенос: вершины = pole bounds, рёбра = кратности;
  χ = Π(widths) − Σ(diag energies) — та же форма энергии).
- **Segment gluing = choice system**: junction-tree DP точен, цена
  экспоненциальна по bag; параметр — treewidth G_var. Лестница:
  tw≤1 per-segment exact, 2–3 junction DP, 4–6 beam DP, ≥7 stochastic.
- **Triage v2** (compiled liveness, 204 драфта): tw≤1: **103**, 2–3: 47,
  4–6: 45, ≥7: 9; median κ_T 4, p90 7, max 8. Урок: span-аппроксимация
  завышала cohort A ~10× (162 → 9 в ≥7) — мерить по compiled liveness.
- **Junction DP**: точен по пинингу при данном драфте, но residuals
  структурны (DP total 1/14: C67FC 11→7, позже дожат вручную до exact).
  Вывод: exact DP по реестровым переменным ≠ exact по коду.
- **Cache poisoning** (`bec76ff`): canonical key KB-кеша коллидировал
  pin-варианты одного драфта (C67FC флип невидим; 94544 возвращал baseline
  вместо 9 при истинном 11→7). Лечится отключением кеша в acceptance;
  prior по-прежнему ведёт порядок кандидатов. Exact compiles only.
- **Leverage graph** (`tools/leverage_graph.py`, `docs/leverage_graph.md`):
  рёбра jal из retail asm + PageRank по стабам, join с verified scores.
  Полосы: manual15 (низкие verified band40), wholesale50 (худшие pred_best —
  батч-поиск, ~0.95–0.99 grounded), hidden-easy (1CE74: 200→48, 9BF0C: 563→53),
  hubs (B7D48 fanin 60, B80B0 fanin 49 — leaf-up, small first).
  Предупреждение: `pred_best` врёт — всегда перемерять локально.

## Реализация

- **Пайплайн скоринга** (sandbox-native): host cpp → repo cc1
  (`-mips1 -mcpu=3000 -mgas -msoft-float`) → `maspsx_wrap.py` →
  `mipsel-linux-gnu-as`; `tools/try_match.py` positional tm_score +
  релокационная маска (jal/lui/addiu Sym+off). `bank_add` пишет только
  byte-exact; `splice_matched` подставляет тела вместо INCLUDE_ASM.
- **GPU swarm** (`tools/gpu_swarm.py`, Colab notebook, ветка gpu-swarm-run =
  storage с чекпоинтами каждые 20 функций): joint pin×type tensor search,
  TOPK 48 + diversity, pipelined stage-B verify. Финал: 739 rows, 250 improved,
  0 exact — ровно по Law G (генерация сильна, селекция слаба).
- **CPU swarm driver**: segment CSP → stochastic; 463/740, 251 improved,
  exact `800B98D0`; найдены баги (opt-parse truncation, slus m2c-cache absence).
- **Segment search** дал первый CSP-exact `80089724`; boundary seed позже
  заменён на Hungarian matching (brute-force verified 180/180).
- **Wholesale autopin признан мусором** для wholesale50 (pred_best ≈ размер
  цели): метод дня — ручной m2c-convert → fix по aligned-diff, малыми бандами.

## Ручная серия exact #805–#841: техники-леммы

- **addu operand order** побеждён двумя способами: (a) s32-касты на обоих
  операндах адресного сложения (42ABC, B08CC); (b) свежий промежуточный
  destination, когда аккумулятор умирает на этом add (D9C5C). (b) ломается
  при пине destination в $2 — там (a).
- **`"=r"` барьеры**: `"" : "=r"(x) : "0"(x)` блокирует cse2 и anti-fold;
  `"memory"` clobber — нет (CAF9C, A392C, 85864: барьер сразу после copy).
- **(s16)-cast counter model** (246CC #841): расширение в $2 уничтожается
  тестом цикла и пересчитывается в delay slot — точная форма tail.
- **Релокационное именование**: `D_...D2` обязан быть `D_...D0+2` (Sym+off),
  отдельный extern = 6 ложных mismatch при совпадающих мнемониках.
- **Формы циклов**: while+break (A2444), do-while top-decrement (D8B4C),
  goto top-test (AEA2C), break-before-decrement (A392C).
- **Пины и размещение**: placement решает (1E7E8: late named var_s1),
  пины каскадятся (A25A0 parked @9 — не пинить тела s8/x).
- Паркнуто: A25A0 @9 @-O2, 14638 @2 @-O1 (осталось mfhi a0/a1; идея: свежий
  промежуточный между mfhi и sra), C8368 @14 @-O1. E02BC/E02F4 — фрагменты.

## Таймлайн дня (git log)

- 08:33 `80089724` segment-CSP exact + KB machinery (castadd/pinwidth/decltype)
- 11:50 `800E00A8` exact (CIV2 800/1427) — portable tool paths, source-only banking
- 12:01 CPU swarm 463/740, `800B98D0` exact; 12:06 README refresh (802/1427)
- 15:55 GPU Colab swarm запущен (storage-ветка gpu-swarm-run, чекпоинты каждые 20)
- 16:18–16:51 notebook fixes, tuning (TOPK 48, perf rev, stage-B cap top-6),
  math pebbles сняты с живого лога (Laws G/B, κ nulls, cut-price lemma)
- 17:36–18:44 graph theory integration: три графа, choice-system фрейминг,
  coupling triage v1→v2 (span artifact найден и починен), junction DP v1–v3
  (1/14), segment near-miss pass, cache poisoning разоблачён и отключён
- 18:51–19:06 merges gpu-swarm-run; exacts 59E04, 90F24, A26F8 (#805),
  A1510 (#806), 2C32C (#807), five-band стартует
- 19:06–20:31 ручной рейд #808–#841 (34 exact за ~85 минут коммит-времени),
  leverage graph (19:56), wholesale50 survey (m2c batch, диагноз `?`-токенов)
- 20:31 #841 `800246CC`; 20:33 fold `dc750d3`; push main + colab-notebook-fixes

## Состояние и следующая цель

Ветки в GitHub: `main` == `colab-notebook-fixes` == `dc750d3`;
`gpu-swarm-run` смерджен полностью (storage-история в merge-коммитах).
Wholesale50: generic drafts + survey в `gpu_out/manual50/`; ближайшие —
`80028F0C` (hand-draft unscored, `func_80028F0C.hand.c`), `80022170`, `80026044`.
**Одна следующая цель: заскорпить и дожать `func_80028F0C` по diff-раундам.**
