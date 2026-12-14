#!/usr/bin/env python3
"""NoodlePad v2 credit-card cheatsheet generator.

Credit card = 85.6 x 53.98 mm, landscape. The SVG is drawn on a
1712 x 1080 canvas (20 units per mm) and declares its physical size in mm,
so rsvg-convert can emit an exact-size PDF and a 600 dpi PNG.

    python3 gen.py        # writes cheatsheet.svg / .png / .pdf next to this file
"""
import html
import os
import subprocess

HERE = os.path.dirname(os.path.abspath(__file__))

W, H = 1712, 1080
MM_W, MM_H = 85.6, 53.98

FONT_SANS = "Helvetica Neue, Helvetica, Arial, sans-serif"
FONT_MONO = "JetBrainsMono Nerd Font, JetBrains Mono, monospace"

C = {
    'bg':         '#FAF9F6',
    'panel':      '#FFFFFF',
    'ink':        '#1C1C1E',
    'ink2':       '#3A3A3C',
    'muted':      '#8A8A8F',
    'key_fill':   '#FFFFFF',
    'key_stroke': '#E2E0DB',
    'blank_fill': '#F1F0EC',
    'base':       '#D9682E',
    'safari':     '#1F9A5A',
    'mail':       '#3462D6',
    'badge_bg':   '#1C1C1E',
    'badge_fg':   '#FFFFFF',
}


def esc(s):
    return html.escape(str(s), quote=True)


def text(x, y, s, size, family=FONT_SANS, weight=400, fill=C['ink'], anchor='middle', spacing=None):
    ls = f' letter-spacing="{spacing}"' if spacing else ''
    return (f'<text x="{x}" y="{y}" font-family="{family}" font-size="{size}" '
            f'font-weight="{weight}" fill="{fill}" text-anchor="{anchor}"{ls}>{esc(s)}</text>')


def rrect(x, y, w, h, r, fill, stroke=None, sw=2):
    st = f' stroke="{stroke}" stroke-width="{sw}"' if stroke else ''
    return f'<rect x="{x}" y="{y}" width="{w}" height="{h}" rx="{r}"{st} fill="{fill}"/>'


def badge(x, y, n, r=15):
    return (f'<circle cx="{x}" cy="{y}" r="{r}" fill="{C["badge_bg"]}"/>'
            + text(x, y + r * 0.36, str(n), r * 1.15, weight=700, fill=C['badge_fg']))


def wrap(s, size, width):
    """Greedy word wrap using an average glyph width of ~0.5 em."""
    max_chars = max(1, int(width / (size * 0.5)))
    lines, cur = [], ''
    for word in s.split():
        trial = (cur + ' ' + word).strip()
        if len(trial) > max_chars and cur:
            lines.append(cur)
            cur = word
        else:
            cur = trial
    if cur:
        lines.append(cur)
    return lines


# ------------------------------------------------------------------ KEYS ---
def K(label, sub=None, badge_n=None, knob=False, size=30):
    return dict(label=label, sub=sub, badge=badge_n, knob=knob, size=size)


LAYERS = [
    dict(
        name='BASE', color=C['base'],
        keys=[
            [K('SHOT', '⌘⇧4'), K('HOME', '⌘H', knob=True), K('CC', 'Globe C', 1)],
            [K('TILE ←', 'Globe ⌃←'), K('FULL', 'Globe F'), K('TILE →', 'hold = split', 2)],
            [K('EXPOSÉ', 'Globe ↑'), K('APPS', 'Globe ⇧A'), K('LAYER', 'hold/2× tap', 3)],
        ],
        knob=[('↶', '⌃⇧Tab', 'prev tab'), ('↷', '⌃Tab', 'next tab')],
        note='Click = Home',
    ),
    dict(
        name='SAFARI', color=C['safari'], tag='hold B3',
        keys=[
            [K('CLOSE', '⌘W'), K('CYCLE', 'knob click', 6, knob=True), K('NEW', '⌘T tab')],
            [K('LINE', 'start ⌘←'), K('SCROLL', '▲ wheel', 5), K('LINE', 'end ⌘→')],
            [K('BACK', '⌘['), K('SCROLL', '▼ wheel', 5), K('B3', 'held', None)],
        ],
        knob=[('↶', '⌘⇧⇥', 'prev app'), ('↷', '⌘⇥', 'next app')],
        note='Click: → L3 → L4 → Base',
        knob_badge=4,
    ),
    dict(
        name='MAIL', color=C['mail'], tag='2× tap B3',
        keys=[
            [K('EXIT', '→ Base'), K('REPLY', '⌘R', knob=True), K('FLAG', '⇧⌘L')],
            [K('DELETE', '⌫'), K('↑', None, size=40), K('UNREAD', '⇧⌘U')],
            [K('←', None, size=40), K('↓', None, size=40), K('→', None, size=40)],
        ],
        knob=[('↶', '⇧↑', 'shrink sel'), ('↷', '⇧↓', 'extend sel')],
        note='Click = Reply',
    ),
]

# --------------------------------------------------------------- LIGHTING ---
LIME, LBLUE, BLUE = '#8CFF1A', '#00B4FF', '#2A3BFF'
RED, WHITE, PURPLE = '#FF2D2D', '#F2F2F2', '#A020FF'
YELLOW, GREEN = '#FFE600', '#20E040'
RAINBOW = ['#FF2D2D', '#9CFF1A', '#00E5FF', '#9B30FF']

GLOW = [
    ('L0', [LIME] * 4, 'breathe'),
    ('L1', [LBLUE, LBLUE, RED, WHITE], 'spin'),
    ('L2', [BLUE, LBLUE, BLUE, LBLUE], 'swap'),
    ('L3', [PURPLE, YELLOW, RED, GREEN], 'spin'),
    ('L4', RAINBOW, 'cycle'),
]

FEATURES = [
    (1, C['base'], 'Globe key chords',
     'Real Apple Globe via AP_FN spoof. Tiling & split need Windowed Apps / Stage Manager.'),
    (2, C['base'], 'Tile right / split',
     'Tap M3 = tile right. Hold past 200 ms = split screen with your last app (decided on release).'),
    (3, C['base'], 'B3 layer key',
     'Hold = Safari layer. Double-tap = toggle Mail layer. Single tap does nothing.'),
    (4, C['safari'], 'Encoder app switcher',
     'On Safari layer the knob holds Cmd: ⌘Tab / ⌘⇧Tab. Cmd drops on the next key or B3 release.'),
    (5, C['safari'], 'Mouse-wheel scroll',
     'M2 / B2 send wheel up / down, accelerating while held. Flip keycodes if direction is reversed.'),
    (6, C['safari'], 'Layer cycle',
     'Knob click on Safari → Shapr3D → Procreate → Base. L3 / L4 are blank placeholders.'),
]


# --------------------------------------------------------------- DRAWING ---
def draw_key(x, y, w, h, k, color):
    out = [rrect(x, y + 3, w, h, 11, '#000000', None).replace('/>', ' opacity="0.05"/>')]
    if k['knob']:
        out.append(rrect(x, y, w, h, 11, color + '1F', color, 3.5))
    else:
        out.append(rrect(x, y, w, h, 11, C['key_fill'], C['key_stroke'], 2))
    cx = x + w / 2
    if k['sub']:
        out.append(text(cx, y + h * 0.47, k['label'], k['size'], family=FONT_MONO, weight=600))
        out.append(text(cx, y + h * 0.80, k['sub'], 22, fill=C['muted']))
    else:
        out.append(text(cx, y + h * 0.64, k['label'], k['size'], family=FONT_MONO, weight=600))
    if k['badge']:
        out.append(badge(x + w - 6, y + 6, k['badge'], 14))
    return ''.join(out)


def draw_layer(x, y, w, h, layer):
    color = layer['color']
    out = [rrect(x, y, w, h, 22, C['bg'], color, 3.5)]
    tab = layer['name']
    tab_w = 36 + len(tab) * 19
    out.append(rrect(x + 26, y - 18, tab_w, 36, 11, color))
    out.append(text(x + 26 + tab_w / 2, y + 8, tab, 25, weight=700, fill='#FFFFFF', spacing=1))
    if layer.get('tag'):
        tw = len(layer['tag']) * 13 + 20
        out.append(rrect(x + 26 + tab_w + 10, y - 9, tw, 22, 6, C['bg']))
        out.append(text(x + 26 + tab_w + 20, y + 9, layer['tag'], 23, weight=600, fill=color, anchor='start'))

    kw, kh, gap = 134, 72, 9
    gx, gy = x + 26, y + 34
    for r, row in enumerate(layer['keys']):
        for c, k in enumerate(row):
            out.append(draw_key(gx + c * (kw + gap), gy + r * (kh + gap), kw, kh, k, color))

    # encoder box
    ex = gx + 3 * kw + 2 * gap + 30
    ew = x + w - 22 - ex
    ey = gy
    eh = 3 * kh + 2 * gap
    out.append(rrect(ex, ey, ew, eh, 16, C['panel'], C['key_stroke'], 2))
    out.append(f'<circle cx="{ex + 32}" cy="{ey + 34}" r="15" fill="none" stroke="{color}" stroke-width="4"/>')
    out.append(f'<circle cx="{ex + 32}" cy="{ey + 34}" r="4" fill="{color}"/>')
    out.append(text(ex + 60, ey + 43, 'KNOB', 26, weight=700, fill=C['ink2'], anchor='start', spacing=1.5))
    if layer.get('knob_badge'):
        out.append(badge(ex + ew - 22, ey + 22, layer['knob_badge'], 14))
    ry = ey + 86
    for arrow, combo, desc in layer['knob']:
        out.append(text(ex + 20, ry + 8, arrow, 36, weight=700, fill=color, anchor='start'))
        out.append(text(ex + 66, ry, combo, 30, family=FONT_MONO, weight=600, anchor='start'))
        out.append(text(ex + 66, ry + 28, desc, 22, fill=C['muted'], anchor='start'))
        ry += 74
    for i, line in enumerate(wrap(layer['note'], 23, ew - 36)):
        out.append(text(ex + 20, ey + eh - 16 - (len(wrap(layer['note'], 23, ew - 36)) - 1 - i) * 26,
                        line, 23, weight=600, fill=color, anchor='start'))
    return ''.join(out)


def draw_card(x, y, w, h, num, accent, title, desc):
    out = [rrect(x, y, w, h, 14, C['panel'], C['key_stroke'], 2),
           rrect(x, y, 9, h, 4, accent)]
    out.append(badge(x + 34, y + 33, num, 15))
    out.append(text(x + 62, y + 41, title, 30, weight=700, anchor='start'))
    for i, line in enumerate(wrap(desc, 24, w - 62 - 20)[:3]):
        out.append(text(x + 24, y + 78 + i * 29, line, 24, fill=C['ink2'], anchor='start'))
    return ''.join(out)


def draw_glow(x, y, w, h):
    out = [rrect(x, y, w, h, 14, C['panel'], C['key_stroke'], 2),
           rrect(x, y, 9, h, 4, '#9B30FF')]
    out.append(text(x + 24, y + 38, 'Underglow', 30, weight=700, anchor='start'))
    out.append(text(x + 190, y + 38, '4 LEDs · half brightness · dims after 10 min', 22, fill=C['muted'], anchor='start'))
    slot = (w - 40) / len(GLOW)
    sq = 58
    for i, (name, cols, mode) in enumerate(GLOW):
        cx = x + 24 + i * slot
        out.append(text(cx, y + 78, name, 25, weight=700, anchor='start'))
        out.append(text(cx + 42, y + 78, mode, 22, fill=C['muted'], anchor='start'))
        top = y + 92
        # LEDs in loop order TL, TR, BR, BL
        pos = [(0, 0), (1, 0), (1, 1), (0, 1)]
        for (px, py), col in zip(pos, cols):
            out.append(f'<circle cx="{cx + 14 + px * (sq - 28)}" cy="{top + 14 + py * (sq - 28)}" r="13" '
                       f'fill="{col}" stroke="#00000022" stroke-width="1.5"/>')
    return ''.join(out)


def build():
    parts = [f'<rect x="0" y="0" width="{W}" height="{H}" fill="{C["bg"]}"/>']

    mx, top = 34, 34
    parts.append(text(mx, top + 32, 'NoodlePad v2', 40, weight=800, anchor='start'))
    parts.append(text(mx + 270, top + 32, 'iPad · master_map', 24, fill=C['muted'], anchor='start'))

    left_w = 860
    panel_h, pgap = 292, 28
    py = top + 66
    for layer in LAYERS:
        parts.append(draw_layer(mx, py, left_w, panel_h, layer))
        py += panel_h + pgap

    # right column
    rx = mx + left_w + 36
    rw = W - rx - mx
    parts.append(text(rx, top + 32, 'MACROS & FUNCTIONS', 24, weight=700, fill=C['muted'], anchor='start', spacing=1.5))
    cy = top + 54
    card_h, cgap = 120, 10
    for num, accent, title, desc in FEATURES:
        parts.append(draw_card(rx, cy, rw, card_h, num, accent, title, desc))
        cy += card_h + cgap
    glow_h = (H - 34) - cy
    parts.append(draw_glow(rx, cy, rw, glow_h))

    return (f'<svg xmlns="http://www.w3.org/2000/svg" width="{MM_W}mm" height="{MM_H}mm" '
            f'viewBox="0 0 {W} {H}">{"".join(parts)}</svg>')


if __name__ == '__main__':
    svg = os.path.join(HERE, 'cheatsheet.svg')
    with open(svg, 'w') as f:
        f.write(build())
    subprocess.run(['rsvg-convert', '-d', '600', '-p', '600', '-o', os.path.join(HERE, 'cheatsheet.png'), svg], check=True)
    subprocess.run(['rsvg-convert', '-f', 'pdf', '-o', os.path.join(HERE, 'cheatsheet.pdf'), svg], check=True)
    print('written: cheatsheet.svg / .png (600 dpi) / .pdf (85.6 x 53.98 mm)')
