#!/usr/bin/env python3
"""Generate cyberpunk/neon infographics (SVG) for the CIV2 matching campaign.

Outputs:
  docs/infographics/match_map.svg   — every game function as a node:
                                       neon green = exact-matched (bank),
                                       magenta  = frontier (unmatched, ≥1 unbanked callee),
                                       dim cyan = leaf (callees all banked),
                                       gray     = not yet in the call-graph queue.
  docs/infographics/bank_growth.svg — bank total per batch commit (#1267–#1282).
  docs/infographics/frontier.svg    — the 47 unmatched frontier functions ranked by size.
"""
import json, os, html

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
BANK = json.load(open(os.path.join(ROOT, "bank.json")))
QUEUE = json.load(open("/home/user/.tmp_as/work28/queue291.json"))
OUT = os.path.join(ROOT, "docs", "infographics")
os.makedirs(OUT, exist_ok=True)

NEON = "#00f0ff"      # cyan
GREEN = "#39ff14"     # matched
MAGENTA = "#ff2e88"   # frontier
CYAN = "#26d6ff"      # leaf
GRAY = "#2a2a45"      # untriaged
DIM = "#14142b"
BG = "#070713"
GRID = "#15152e"
TEXT = "#d7e3ff"

FILTER = (
    '<filter id="glow" x="-80%" y="-80%" width="260%" height="260%">'
    '<feGaussianBlur stdDeviation="2.6" result="b"/>'
    '<feMerge><feMergeNode in="b"/><feMergeNode in="SourceGraphic"/></feMerge>'
    "</filter>"
)


def frame(w, h, title, subtitle):
    return (
        f'<svg xmlns="http://www.w3.org/2000/svg" width="{w}" height="{h}" '
        f'viewBox="0 0 {w} {h}" font-family="ui-monospace, \'Cascadia Code\', '
        '\'JetBrains Mono\', Consolas, monospace">'
        f'<defs>{FILTER}'
        '<linearGradient id="scan" x1="0" y1="0" x2="0" y2="1">'
        '<stop offset="0" stop-color="#0a0a1e"/><stop offset="1" stop-color="#04040c"/>'
        "</linearGradient></defs>"
        f'<rect width="{w}" height="{h}" fill="url(#scan)"/>'
        + "".join(
            f'<line x1="0" y1="{y}" x2="{w}" y2="{y}" stroke="{GRID}" stroke-width="1"/>'
            for y in range(0, h, 34)
        )
        + "".join(
            f'<line x1="{x}" y1="0" x2="{x}" y2="{h}" stroke="{GRID}" stroke-width="1"/>'
            for x in range(0, w, 34)
        )
        + f'<rect x="14" y="14" width="{w-28}" height="{h-28}" fill="none" '
          f'stroke="{NEON}" stroke-width="1.5" opacity="0.55"/>'
        + f'<text x="{w/2}" y="48" text-anchor="middle" fill="{NEON}" '
          f'font-size="26" font-weight="700" letter-spacing="3" filter="url(#glow)">{title}</text>'
        + f'<text x="{w/2}" y="74" text-anchor="middle" fill="{TEXT}" '
          f'font-size="13" opacity="0.85">{subtitle}</text>'
    )


def esc(s):
    return html.escape(s)


# ---------------------------------------------------------------- match_map
def match_map():
    funcs = {"civ2": [], "slus": []}
    for bin_ in funcs:
        d = os.path.join(ROOT, "asm", "us", bin_, "nonmatchings", "game")
        funcs[bin_] = sorted(
            f[:-2] for f in os.listdir(d) if f.endswith(".s")
        )
    frontier = {(e[0], e[1]) for e in QUEUE["frontier"]}
    leaves = {(e[0], e[1]) for e in QUEUE["leaves"]}
    banked = set(BANK)

    W, H = 1280, 1500
    s = frame(W, H, "// MATCH MAP //  CIVILIZATION II · PS1",
              "each node = one decompiled function stub   ·   green = EXACT MATCH (bank)   ·   "
              "magenta = FRONTIER   ·   cyan = leaf   ·  gray = untriaged")
    # two panels
    col_w = 600
    for i, bin_ in enumerate(("civ2", "slus")):
        x0 = 40 + i * (col_w + 40)
        name = "CIV2.EXE" if bin_ == "civ2" else "SLUS_007.92"
        s += f'<text x="{x0}" y="100" fill="{NEON}" font-size="17" font-weight="700" '
        s += f'letter-spacing="2">[ {esc(name)} ]</text>\n'
        total = len(funcs[bin_])
        matched = sum(1 for f in funcs[bin_] if f in banked and BANK.get(f, {}).get("bin") == bin_)
        fr = sum(1 for f in funcs[bin_] if (bin_, f) in frontier)
        lv = sum(1 for f in funcs[bin_] if (bin_, f) in leaves)
        s += f'<text x="{x0}" y="122" fill="{TEXT}" font-size="12" opacity="0.8">'
        s += f'{total} stubs  ·  {matched} matched  ·  {fr} frontier  ·  {lv} leaves</text>\n'
        cols = 46
        cw, ch = 12, 16
        for idx, f in enumerate(funcs[bin_]):
            r, c = divmod(idx, cols)
            x = x0 + c * (cw + 3)
            y = 140 + r * (ch + 3)
            if f in banked and BANK.get(f, {}).get("bin") == bin_:
                col, op = GREEN, 1.0
            elif (bin_, f) in frontier:
                col, op = MAGENTA, 1.0
            elif (bin_, f) in leaves:
                col, op = CYAN, 0.55
            else:
                col, op = GRAY, 0.8
            s += (f'<rect x="{x}" y="{y}" width="{cw}" height="{ch}" rx="2" '
                  f'fill="{col}" opacity="{op}" filter="url(#glow)"/>\n')
    # legend + stats
    ly = H - 120
    items = [(GREEN, "616 exact-matched — verified bank (1,052 spliced into game.c incl. pre-bank bulk matches)"),
             (MAGENTA, "47 frontier functions remain unmatched"),
             (CYAN, "141 leaves — callees banked, awaiting draft"),
             (GRAY, "rest of the tree — pre-bank bulk matches or untriaged")]
    s += f'<rect x="40" y="{ly-30}" width="{W-80}" height="92" fill="#0b0b1c" '
    s += f'stroke="{NEON}" stroke-width="1" opacity="0.9"/>\n'
    for i, (col, lab) in enumerate(items):
        x = 64 + (i % 2) * 620
        y = ly + 4 + (i // 2) * 40
        s += f'<rect x="{x}" y="{y-12}" width="14" height="14" rx="2" fill="{col}" '
        s += f'filter="url(#glow)"/>\n'
        s += f'<text x="{x+22}" y="{y}" fill="{TEXT}" font-size="13">{esc(lab)}</text>\n'
    s += "</svg>"
    open(os.path.join(OUT, "match_map.svg"), "w").write(s)
    print("match_map.svg", len(s))


# ---------------------------------------------------------------- bank_growth
def bank_growth():
    # batch -> bank total (commit labels #1267..#1282, from git log / commits)
    data = [
        ("#1267", 540), ("#1268", 545), ("#1269", 550), ("#1270", 556),
        ("#1271", 561), ("#1272", 566), ("#1273", 572), ("#1274", 577),
        ("#1275", 582), ("#1276", 587), ("#1277", 593), ("#1278", 598),
        ("#1279", 603), ("#1280", 608), ("#1281", 613), ("#1282", 616),
    ]
    W, H = 1280, 640
    s = frame(W, H, "// BANK GROWTH //  BATCH-BY-BATCH MATCH ACCUMULATION",
              "verified exact matches in bank.json after each commit  ·  #1267–#1282 "
              "(civ2 519 + slus 97 = 616)")
    plot_x, plot_y, plot_w, plot_h = 90, 110, 1120, 430
    vmax = 660
    for v in range(0, vmax + 1, 60):
        y = plot_y + plot_h - (v / vmax) * plot_h
        s += f'<line x1="{plot_x}" y1="{y}" x2="{plot_x+plot_w}" y2="{y}" '
        s += f'stroke="{GRID}" stroke-width="1"/>\n'
        s += f'<text x="{plot_x-10}" y="{y+4}" text-anchor="end" fill="{TEXT}" '
        s += f'font-size="11" opacity="0.7">{v}</text>\n'
    bw = plot_w / len(data)
    for i, (lab, val) in enumerate(data):
        x = plot_x + i * bw
        h = (val / vmax) * plot_h
        y = plot_y + plot_h - h
        last = i == len(data) - 1
        col = MAGENTA if last else NEON
        s += f'<rect x="{x+6}" y="{y}" width="{bw-12}" height="{h}" rx="3" '
        s += f'fill="{col}" opacity="0.92" filter="url(#glow)"/>\n'
        s += f'<text x="{x+bw/2}" y="{y-8}" text-anchor="middle" fill="{col}" '
        s += f'font-size="14" font-weight="700">{val}</text>\n'
        s += f'<text x="{x+bw/2}" y="{plot_y+plot_h+22}" text-anchor="middle" '
        s += f'fill="{TEXT}" font-size="11" opacity="0.8">{lab}</text>\n'
    # total badge (top-center, above the tallest bar)
    s += (f'<rect x="{W/2-150}" y="84" width="300" height="50" rx="10" fill="#0b0b1c" '
          f'stroke="{GREEN}" stroke-width="1.5" filter="url(#glow)"/>\n'
          f'<text x="{W/2}" y="110" text-anchor="middle" fill="{GREEN}" '
          f'font-size="26" font-weight="700">616</text>\n'
          f'<text x="{W/2}" y="126" text-anchor="middle" fill="{TEXT}" '
          f'font-size="10" opacity="0.85">verified exact matches</text>\n')
    s += f'<text x="{plot_x}" y="{H-36}" fill="{TEXT}" font-size="13" opacity="0.8">'
    s += 'batch commit (#847–#1265 banked 0→540 in prior history; this chart shows the final 16 commits)</text>\n'
    s += "</svg>"
    open(os.path.join(OUT, "bank_growth.svg"), "w").write(s)
    print("bank_growth.svg", len(s))


# ---------------------------------------------------------------- frontier
def frontier():
    fr = sorted(QUEUE["frontier"], key=lambda e: -e[2])
    W = 1280
    H = 120 + len(fr) * 24 + 110
    s = frame(W, H, "// FRONTIER //  47 FUNCTIONS STILL UNMATCHED",
              "ranked by instruction count  ·  magenta = civ2   ·   cyan = slus   ·  "
              "number = fan-in (unbanked callers)")
    x0, bar_max = 320, W - 250
    for i, e in enumerate(fr):
        y = 120 + i * 24
        bin_, fn, insns = e[0], e[1], e[2]
        col = MAGENTA if bin_ == "civ2" else CYAN
        fan = e[3] if len(e) > 3 else 0
        bw = max(8, int((insns / 2344) * bar_max))
        s += f'<text x="{x0-14}" y="{y+13}" text-anchor="end" fill="{TEXT}" '
        s += f'font-size="12" opacity="0.9">{esc(fn)}</text>\n'
        s += f'<rect x="{x0}" y="{y}" width="{bw}" height="16" rx="2" fill="{col}" '
        s += f'opacity="0.9" filter="url(#glow)"/>\n'
        s += f'<text x="{x0+bw+10}" y="{y+13}" fill="{col}" font-size="12" '
        s += f'font-weight="700">{insns} insns · fan-in {fan}</text>\n'
        if insns >= 200:
            s += f'<text x="{x0+bw+10}" y="{y+13}" fill="{MAGENTA if col==MAGENTA else CYAN}" '
            s += f'font-size="10" opacity="0.7">  ← big tier</text>\n'
    ly = H - 70
    s += f'<text x="40" y="{ly}" fill="{TEXT}" font-size="13" opacity="0.85">'
    s += "gp_rel-dominated targets (civ2 B1408, slus 1D1A4) are blocked on a plain-C symbol-address load strategy — see progress doc §5.</text>\n"
    s += f'<text x="40" y="{ly+24}" fill="{TEXT}" font-size="13" opacity="0.85">'
    s += "next by size: civ2 94644 (21), 7D3F0 (29), 14014 (79), 89980 (92), 7ED08 (96) — smallest first.</text>\n"
    s += "</svg>"
    open(os.path.join(OUT, "frontier.svg"), "w").write(s)
    print("frontier.svg", len(s))


match_map()
bank_growth()
frontier()
print("done")
