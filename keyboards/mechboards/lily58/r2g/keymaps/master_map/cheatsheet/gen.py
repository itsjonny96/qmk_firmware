#!/usr/bin/env python3
import html

# ---------------------------------------------------------------- CONFIG ---
KEY_W, KEY_H = 85, 74          # was 90x78, ~5% down
GAP = 7
BRIDGE_W = 74
HALF_GAP = 170                 # must clear 2*GAP + 2*BRIDGE_W + a visible gap between the two bridge keys
MARGIN_X = 60
PAD = 20                       # border padding around each layer's keys
TAB_H = 28

STAGGER = [15, 4, -6, -6, 4, 15]
THUMB_STAGGER = [0, 8, 13, 19]

FONT_SANS = "Helvetica Neue, Helvetica, Arial, sans-serif"
FONT_MONO = "JetBrainsMono Nerd Font, JetBrains Mono, monospace"

C = {
    'bg':          '#FAF9F6',
    'panel':       '#FFFFFF',
    'ink':         '#1C1C1E',
    'ink2':        '#3A3A3C',
    'muted':       '#9A9A9F',
    'line':        '#E7E5E1',
    'key_fill':    '#FFFFFF',
    'key_stroke':  '#E2E0DB',
    'blank_fill':  '#F1F0EC',
    'blank_stroke':'#E7E5E1',
    'base':        '#D9682E',
    'fn1':         '#1F9A5A',
    'fn2':         '#3462D6',
    'red':         '#E5484D',
    'badge_bg':    '#1C1C1E',
    'badge_fg':    '#FFFFFF',
}

def esc(s):
    return html.escape(str(s), quote=True)

def rrect(x, y, w, h, r, fill, stroke=None, sw=1.5, shadow=False):
    sh = ''
    if shadow:
        sh = f'<rect x="{x}" y="{y+2.2}" width="{w}" height="{h}" rx="{r}" fill="#000000" opacity="0.05"/>'
    st = f' stroke="{stroke}" stroke-width="{sw}"' if stroke else ''
    return f'{sh}<rect x="{x}" y="{y}" width="{w}" height="{h}" rx="{r}"{st} fill="{fill}"/>'

def text(x, y, s, size, family=FONT_SANS, weight=400, fill=C['ink'], anchor='middle', spacing=None):
    ls = f' letter-spacing="{spacing}"' if spacing else ''
    return (f'<text x="{x}" y="{y}" font-family="{family}" font-size="{size}" '
            f'font-weight="{weight}" fill="{fill}" text-anchor="{anchor}"{ls}>{esc(s)}</text>')

def badge(x, y, num, color=None, r=12):
    color = color or C['badge_bg']
    return (f'<circle cx="{x}" cy="{y}" r="{r}" fill="{color}"/>'
            + text(x, y+r*0.36, str(num), r*1.15, family=FONT_SANS, weight=700, fill=C['badge_fg']))

# --------------------------------------------------------------- KEY DEF ---
def K(label, sub=None, badge_n=None, blank=False, swatch=None, size=29, sub2=None, group=None):
    return dict(label=label, sub=sub, sub2=sub2, badge=badge_n, blank=blank, swatch=swatch, size=size, group=group)

BLANK = K('', blank=True)

def draw_key(x, y, w, h, k, accent, pending=None):
    out = []
    if k['blank']:
        out.append(rrect(x, y, w, h, 11, C['blank_fill'], C['blank_stroke'], 1.2))
        out.append(f'<circle cx="{x+w/2}" cy="{y+h/2}" r="2.4" fill="{C["muted"]}"/>')
        return ''.join(out)

    out.append(rrect(x, y, w, h, 11, C['key_fill'], C['key_stroke'], 1.3, shadow=True))
    if k['swatch']:
        out.append(f'<circle cx="{x+w-18}" cy="{y+17}" r="6.5" fill="{k["swatch"]}"/>')

    cy = y + h/2
    if k['sub']:
        out.append(text(x+w/2, cy - 7, k['label'], k['size'], family=FONT_MONO, weight=600, fill=C['ink']))
        out.append(text(x+w/2, cy + 19, k['sub'], 14, family=FONT_SANS, weight=600, fill=accent))
    elif k['sub2']:
        out.append(text(x+w/2, cy - 4, k['label'], 19, family=FONT_MONO, weight=600, fill=C['ink']))
        out.append(text(x+w/2, cy + 19, k['sub2'], 12.5, family=FONT_SANS, weight=500, fill=C['muted']))
    else:
        out.append(text(x+w/2, cy + 7, k['label'], k['size'], family=FONT_MONO, weight=600, fill=C['ink']))

    if k['badge']:
        if k['group'] and pending is not None:
            # Deferred: multiple adjacent keys sharing one badge collapse to a
            # single centered badge (drawn once bounds are known), rather than
            # crowding a badge circle onto each key.
            pending.setdefault(k['group'], []).append((x, y, w, h, k['badge']))
        else:
            out.append(badge(x+w-3, y-3, k['badge']))
    return ''.join(out)

# -------------------------------------------------------------- LAYER ------
def draw_layer(x0, y0, title, accent, rows, bridge, thumb):
    """x0,y0 = top-left corner of the layer's border box."""
    parts = []
    pending = {}   # group label -> [(x, y, w, h, badge_n), ...], resolved below
    keys_x0 = x0 + PAD
    left_w = 6*KEY_W + 5*GAP
    right_x0 = keys_x0 + left_w + HALF_GAP

    rows_top = y0 + PAD - min(STAGGER)
    row_y = [rows_top + r*(KEY_H+GAP) for r in range(4)]

    for r, (left6, right6) in enumerate(rows):
        for c in range(6):
            parts.append(draw_key(keys_x0 + c*(KEY_W+GAP), row_y[r] + STAGGER[c], KEY_W, KEY_H, left6[c], accent, pending))
        for c in range(6):
            parts.append(draw_key(right_x0 + c*(KEY_W+GAP), row_y[r] + STAGGER[5-c], KEY_W, KEY_H, right6[c], accent, pending))

    bridge_y = row_y[3] + STAGGER[5] + 30
    lb, rb = bridge
    lbx = keys_x0 + 6*(KEY_W+GAP)
    rbx = right_x0 - GAP - BRIDGE_W
    parts.append(draw_key(lbx, bridge_y, BRIDGE_W, KEY_H, lb, accent, pending))
    parts.append(draw_key(rbx, bridge_y, BRIDGE_W, KEY_H, rb, accent, pending))

    thumb_y0 = row_y[3] + KEY_H + GAP + 22
    left4, right4 = thumb
    for c in range(4):
        parts.append(draw_key(keys_x0 + (1+c)*(KEY_W+GAP), thumb_y0 + THUMB_STAGGER[c], KEY_W, KEY_H, left4[c], accent, pending))
    for c in range(4):
        parts.append(draw_key(right_x0 - (KEY_W+GAP) + c*(KEY_W+GAP), thumb_y0 + THUMB_STAGGER[3-c], KEY_W, KEY_H, right4[c], accent, pending))

    # One merged badge per group, centered over the group's combined span,
    # instead of a separate crowded badge on each adjacent member key.
    for members in pending.values():
        gx0 = min(m[0] for m in members)
        gx1 = max(m[0]+m[2] for m in members)
        gy0 = min(m[1] for m in members)
        num = members[0][4]
        parts.append(badge((gx0+gx1)/2, gy0-3, num))

    border_left = x0
    border_right = right_x0 + 5*(KEY_W+GAP) + KEY_W + PAD
    border_top = y0
    border_bottom = thumb_y0 + KEY_H + max(THUMB_STAGGER) + PAD

    border = rrect(border_left, border_top, border_right-border_left, border_bottom-border_top, 20, 'none', accent, 2.4)
    tab_w = 22 + len(title)*12.5
    tab = (rrect(border_left+22, border_top - TAB_H/2, tab_w, TAB_H, 7, accent)
           + text(border_left+22+tab_w/2, border_top - TAB_H/2 + TAB_H/2 + 5.5, title, 14.5, weight=700, fill='#FFFFFF', spacing='0.5'))

    svg = border + ''.join(parts) + tab
    return svg, border_bottom - y0, border_right - x0

# ================================================================ DATA =====
# ---------------- BASE ----------------
base_rows = [
    ([K('esc', sub2='GESC', badge_n=1), K('1'), K('2'), K('3'), K('4'), K('5')],
     [K('6'), K('7'), K('8'), K('9'), K('0'), K('-', sub='=', badge_n=2)]),

    ([K('tab'), K('q'), K('w'), K('e'), K('r'), K('t')],
     [K('y'), K('u'), K('i'), K('o'), K('p'), K('\\')]),

    ([K('CW', sub2='dance', badge_n=3), K('a'), K('s'), K('d'), K('f'), K('g')],
     [K('h'), K('j'), K('k'), K('l'), K(';'), K("'")]),

    ([K('[', sub='⇧', badge_n=4), K('z', badge_n=7, group='zxc'), K('x', badge_n=7, group='zxc'), K('c', badge_n=7, group='zxc'), K('v'), K('b')],
     [K('n'), K('m'), K(','), K('.'), K('/'), K(']', sub='⇧', badge_n=4)]),
]
base_bridge = (K('PgUp', size=19, badge_n=5, group='bridge5'), K('⏎', sub2='delay 100ms', badge_n=5, group='bridge5'))
base_thumb = (
    [K('ctrl', size=18, badge_n=6, group='ctlalt'), K('alt', size=18, badge_n=6, group='ctlalt'), K('cmd', size=18), K('FN2', sub2='/ space', size=18)],
    [K('FN1', sub2='/ space', size=18), K('alt', size=18), K('⌫', size=21), K('ctrl', size=18)],
)

# ---------------- FN1 (green) ----------------
fn1_rows = [
    ([K('`'), K('BRI−', size=16), K('BRI+', size=16), BLANK, K('SEL←', size=15, badge_n=10, group='sel'), K('SEL→', size=15, badge_n=10, group='sel')],
     [BLANK, BLANK, BLANK, K('⏮', size=21), K('⏭', size=21), K('VOL+')]),

    ([BLANK, BLANK, K('↑', size=25), BLANK, BLANK, BLANK],
     [BLANK, BLANK, BLANK, BLANK, K('⏯', size=21), K('VOL−')]),

    ([BLANK, K('←', size=25), K('↓', size=25), K('→', size=25), BLANK, BLANK],
     [BLANK, BLANK, BLANK, BLANK, BLANK, BLANK]),

    ([K('RGB←', size=15), K('HUE−', size=14), K('SAT−', size=14), K('VAL−', size=14), BLANK, BLANK],
     [BLANK, K('RGB⏻', size=14), K('RGB→', size=14), K('HUE+', size=14), K('SAT+', size=14), K('VAL+', size=14)]),
]
fn1_bridge = (K('PgDn', size=17), BLANK)
fn1_thumb = (
    [K('HOME', size=14, badge_n=6, group='homeend'), K('END', size=15, badge_n=6, group='homeend'), BLANK, BLANK],
    [BLANK, BLANK, BLANK, BLANK],
)

# ---------------- FN2 (blue) ----------------
fn2_rows = [
    ([K('`'), K('F1'), K('F2'), K('F3'), K('F4'), K('F5')],
     [K('F6'), K('F7'), K('F8'), K('F9'), K('F10'), BLANK]),

    ([BLANK, K('F11'), K('F12'), BLANK, K('R', badge_n=8, swatch='#E5484D'), BLANK],
     [BLANK, BLANK, BLANK, BLANK, BLANK, BLANK]),

    ([BLANK, BLANK, BLANK, BLANK, BLANK, K('G', badge_n=8, swatch='#1F9A5A')],
     [BLANK, BLANK, BLANK, BLANK, BLANK, BLANK]),

    ([BLANK, BLANK, BLANK, BLANK, BLANK, K('B', badge_n=8, swatch='#3462D6')],
     [BLANK, BLANK, BLANK, BLANK, BLANK, BLANK]),
]
fn2_bridge = (BLANK, BLANK)
fn2_thumb = (
    [BLANK, BLANK, BLANK, BLANK],
    [K('SCR', sub2='hold FN2, tap', size=16, badge_n=9), BLANK, BLANK, BLANK],
)

# ============================================================ FEATURES ====
def wrap(s, max_chars):
    words = s.split(' ')
    lines, cur = [], ''
    for w in words:
        trial = (cur + ' ' + w).strip()
        if len(trial) > max_chars and cur:
            lines.append(cur)
            cur = w
        else:
            cur = trial
    if cur:
        lines.append(cur)
    return lines

FEATURES = [
    (1, C['base'], 'Grave Escape', 'Tap = Esc · Shift = tilde ~ · Cmd(held) = macOS App Switcher'),
    (2, C['base'], 'Minus / Equals Dance', 'Tap sends − , hold sends = (Shift gives _ / +)'),
    (3, C['ink'],  'Caps Word Dance', '1/2/3 taps hold Caps Word across N words. A hold latches real Caps Lock. A later tap cancels whichever is active.'),
    (4, C['ink'],  'Space-Cadet Shift', 'Tap sends [ or ] · Hold = Shift. Hold one side and tap the other for { / } — ordinary Shift+[ / Shift+] via the OS.'),
    (5, C['base'], 'Delayed Enter', 'Enter only registers once held past 100ms, filtering accidental taps. Its left mirror is a plain PgUp.'),
    (6, C['ink'],  'Apple Fn (Globe) Key', 'Ctrl+Alt held together (thumb keys) sends the real macOS Fn/Globe key. Same thumb spot on FN1 sends Home / End.'),
    (7, C['red'],  'Lock Screen Combo', 'Z + X + C struck together sends Ctrl+Cmd+Q — macOS lock screen.'),
    (8, C['fn2'],  'Live Underglow Tuning', "FN2's R / G / B keys each bump that underglow color channel by 16, live, wrapping 255→0."),
    (9, C['fn2'],  'Screen Toggle', 'Hold FN2, tap the right thumb space → both TFT screens swap between the ghost mascot UI and the stock display.'),
    (10, C['fn1'], 'Select Word Left / Right', "FN1's 4/5 keys send Option+Shift+Left/Right — macOS's select-word shortcut, for free via held mods plus a tap."),
]

def draw_card(x, y, w, h, num, accent, title, desc):
    out = [rrect(x, y, w, h, 12, C['panel'], C['line'], 1.1, shadow=True)]
    out.append(f'<rect x="{x}" y="{y}" width="5" height="{h}" rx="2.5" fill="{accent}"/>')
    out.append(badge(x+23, y+23, num, accent, r=10))
    out.append(text(x+41, y+28, title, 15.5, weight=700, fill=C['ink'], anchor='start'))
    lines = wrap(desc, 74)
    for i, ln in enumerate(lines):
        out.append(text(x+22, y+49+i*16, ln, 12.2, weight=400, fill=C['ink2'], anchor='start'))
    return ''.join(out)

# ================================================================ BUILD ====
def build():
    x0 = MARGIN_X
    y = 96

    layer_svgs = []
    max_w = 0
    layer_gap = 40

    svg, h, w = draw_layer(x0, y, 'BASE', C['base'], base_rows, base_bridge, base_thumb)
    layer_svgs.append(svg); max_w = max(max_w, w); y += h + layer_gap

    svg, h, w = draw_layer(x0, y, 'FN1', C['fn1'], fn1_rows, fn1_bridge, fn1_thumb)
    layer_svgs.append(svg); max_w = max(max_w, w); y += h + layer_gap

    svg, h, w = draw_layer(x0, y, 'FN2', C['fn2'], fn2_rows, fn2_bridge, fn2_thumb)
    layer_svgs.append(svg); max_w = max(max_w, w); y += h + 46

    canvas_w = max_w + MARGIN_X*2
    content_w = max_w

    # ---- feature grid ----
    feat_y = y + 44
    feat_header_y = feat_y - 22
    cols = 2
    gap = 12
    card_w = (content_w - gap*(cols-1)) / cols
    card_h = 92
    rows_n = -(-len(FEATURES) // cols)
    for i, (num, accent, title, desc) in enumerate(FEATURES):
        r, cc = divmod(i, cols)
        cx = x0 + cc*(card_w+gap)
        cy = feat_y + r*(card_h+gap)
        layer_svgs.append(draw_card(cx, cy, card_w, card_h, num, accent, title, desc))
    feat_bottom = feat_y + rows_n*(card_h+gap) - gap

    total_h = feat_bottom + 50

    header = f'''
    <rect x="0" y="0" width="{canvas_w}" height="{total_h}" fill="{C['bg']}"/>
    <text x="{x0}" y="62" font-family="{FONT_SANS}" font-size="38" font-weight="800" fill="{C['ink']}">Lily58 R2G</text>
    '''

    feat_header = text(x0, feat_header_y, 'ADVANCED FEATURES', 14.5, weight=700, fill=C['muted'], anchor='start', spacing='1.5')

    svg_doc = f'''<svg xmlns="http://www.w3.org/2000/svg" width="{canvas_w}" height="{total_h}" viewBox="0 0 {canvas_w} {total_h}">
    {header}
    {''.join(layer_svgs)}
    {feat_header}
    </svg>'''

    return svg_doc

if __name__ == '__main__':
    doc = build()
    with open('/private/tmp/claude-501/-Users-jonnyjoya/3f05522c-c8f5-4d51-a601-c669201d8e36/scratchpad/cheatsheet/cheatsheet.svg', 'w') as f:
        f.write(doc)
    print('written')
