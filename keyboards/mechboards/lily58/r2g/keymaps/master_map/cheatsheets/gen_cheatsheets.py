#!/usr/bin/env python3
"""Compile cheatsheets.json into cheatsheet_data.c/.h for the Lily58 R2G
on-board cheatsheet browser. Python 3 stdlib only. Deterministic: same input
always produces byte-identical output, so rebuilds don't churn the diff.

Usage:
    gen_cheatsheets.py cheatsheets.json --out-dir .
"""
import argparse
import json
import re
import sys
from pathlib import Path

PLACEHOLDER_RE = re.compile(
    r'^[A-Za-z0-9]+(-[A-Za-z0-9]+)+$'   # 0-9, 1-6, ctrl-alt style ranges
    r'|^\[[A-Za-z]+\]$'                 # [letter]
    r'|^[A-Za-z0-9](/[A-Za-z0-9])+$'    # h/j/k/l
)
UPPER_RE = re.compile(r'^[A-Z]{1,3}$')
MAX_TITLE = 40
MAX_LITERAL = 40


class GenError(Exception):
    pass


def resolve_part(part, mods, keynames, path):
    low = part.lower()
    for k in mods:
        if k.lower() == low:
            return ('mod', k, mods[k])
    for k in keynames:
        if k.lower() == low:
            return ('keyname', k, keynames[k])
    if len(part) == 1:
        return ('char', part, part)
    if UPPER_RE.match(part):
        return ('upper', part, part)
    if PLACEHOLDER_RE.match(part):
        return ('placeholder', part, part)
    raise GenError(f"{path}: unrecognized key token part '{part}'")


def expand_token(token, scope_vars, mods, keynames, path):
    expanded = []
    for raw in token.split('+'):
        if len(raw) > 1 and raw.startswith('$'):
            name = raw[1:]
            if name not in scope_vars:
                raise GenError(f"{path}: unresolved variable ${name}")
            expanded.extend(scope_vars[name].split('+'))
        else:
            expanded.append(raw)
    return [resolve_part(p, mods, keynames, path) for p in expanded]


def render_chord(resolved):
    has_shift = any(kind == 'mod' and canon.lower() == 'shift' for kind, canon, _ in resolved)
    glyphs = [g for _, _, g in resolved]
    if has_shift and resolved:
        kind, _canon, g = resolved[-1]
        if kind == 'char' and len(g) == 1 and g.isalpha():
            glyphs[-1] = g.upper()
    return ''.join(glyphs)


def render_keys(keys_str, keystyle, scope_vars, mods, keynames, path):
    """Returns (display_string, [raw lowercase token/part names for hay])."""
    tokens = keys_str.split(' ')
    rendered_tokens = []
    raw_names = []
    for tok in tokens:
        resolved = expand_token(tok, scope_vars, mods, keynames, path)
        rendered_tokens.append(render_chord(resolved))
        raw_names.extend(canon.lower() for _kind, canon, _g in resolved)
    sep = '' if keystyle == 'compact' else ' '
    return sep.join(rendered_tokens), raw_names


def c_escape(s):
    out = []
    for ch in s:
        if ch == '\\':
            out.append('\\\\')
        elif ch == '"':
            out.append('\\"')
        elif ch == '\n':
            out.append('\\n')
        elif ch == '\t':
            out.append('\\t')
        else:
            out.append(ch)
    return ''.join(out)


class Compiler:
    def __init__(self, data, cols, hay_include_desc):
        self.data = data
        self.cols = cols
        self.hay_include_desc = hay_include_desc
        self.mods = data['modifiers']
        self.keynames = data['keynames']
        self.nodes = []          # list of dicts, final index order
        self.errors = []
        self.warnings = []
        self.max_depth = 0

    def error(self, msg):
        self.errors.append(msg)

    def warn(self, msg):
        self.warnings.append(msg)

    def compile(self):
        top = self.data.get('tree')
        if not isinstance(top, list) or not top:
            self.error("root 'tree' must be a non-empty array")
            return
        # Reserve indices for the top-level categories first.
        top_indices = []
        for _ in top:
            top_indices.append(len(self.nodes))
            self.nodes.append(None)
        top_count = len(top_indices)
        for child_json, idx in zip(top, top_indices):
            self._build(child_json, idx, parent_idx=0xFFFF, ancestor_hay=[],
                        scope_vars={}, keystyle='spaced', depth=1, path=child_json.get('name', '?'))
        self.top_count = top_count

    def _check_dup_siblings(self, children_json, path):
        seen = {}
        for c in children_json:
            nm = c.get('name')
            if nm is None:
                continue
            if nm in seen:
                self.warn(f"{path}: duplicate sibling name '{nm}'")
            seen[nm] = True

    def _build(self, node_json, idx, parent_idx, ancestor_hay, scope_vars, keystyle, depth, path):
        self.max_depth = max(self.max_depth, depth)
        is_branch = 'children' in node_json
        keystyle = node_json.get('keystyle', keystyle)
        local_vars = dict(scope_vars)
        local_vars.update(node_json.get('vars', {}))

        if is_branch:
            if 'keys' in node_json or 'literal' in node_json:
                self.error(f"{path}: branch node must not have 'keys' or 'literal'")
            name = node_json.get('name')
            if not name:
                self.error(f"{path}: branch missing 'name'")
                name = '?'
            children_json = node_json.get('children')
            if not children_json:
                self.error(f"{path}: branch '{name}' has no children")
                children_json = []
            self._check_dup_siblings(children_json, f"{path}/{name}")

            aliases = node_json.get('aliases', [])
            own_hay_parts = [name.lower()] + [a.lower() for a in aliases]
            # Own text first, ancestor breadcrumb appended after -- see the
            # leaf branch below for why order here isn't cosmetic.
            hay = ' '.join(own_hay_parts + ancestor_hay)
            desc = node_json.get('desc')
            if self.hay_include_desc and desc:
                hay += ' ' + desc.lower()

            first_child = len(self.nodes)
            child_indices = []
            for _ in children_json:
                child_indices.append(len(self.nodes))
                self.nodes.append(None)

            self.nodes[idx] = {
                'name': name, 'keys': None, 'desc': desc, 'hay': hay,
                'parent': parent_idx, 'first_child': first_child,
                'child_count': len(children_json), 'is_literal': False,
            }

            new_ancestor_hay = ancestor_hay + own_hay_parts
            for child_json, cidx in zip(children_json, child_indices):
                self._build(child_json, cidx, idx, new_ancestor_hay, local_vars,
                            keystyle, depth + 1, f"{path}/{child_json.get('name', child_json.get('title', '?'))}")
        else:
            title = node_json.get('title')
            if not title:
                self.error(f"{path}: leaf missing 'title'")
                title = '?'
            elif len(title) > MAX_TITLE:
                self.warn(f"{path}: title '{title}' exceeds {MAX_TITLE} chars")

            has_keys = 'keys' in node_json
            has_literal = 'literal' in node_json
            if has_keys == has_literal:
                self.error(f"{path}: leaf '{title}' must have exactly one of 'keys'/'literal'")

            ploopy_btn = node_json.get('ploopy_btn')
            if ploopy_btn is not None and not (isinstance(ploopy_btn, int) and 0 <= ploopy_btn <= 5):
                self.error(f"{path}/{title}: 'ploopy_btn' must be an integer 0-5 (4 top buttons, "
                           f"then bottom-left, bottom-right), got {ploopy_btn!r}")
                ploopy_btn = None

            keywords = node_json.get('keywords', [])
            aliases = node_json.get('aliases', [])
            raw_tokens = []
            if has_keys:
                try:
                    display, raw_tokens = render_keys(node_json['keys'], keystyle, local_vars,
                                                        self.mods, self.keynames, f"{path}/{title}")
                except GenError as e:
                    self.error(str(e))
                    display = node_json['keys']
                is_literal = False
                extra_width = len(display)
                if extra_width > self.cols - 6:
                    self.warn(f"{path}/{title}: rendered keys '{display}' may not fit in {self.cols} columns")
            else:
                display = node_json['literal']
                if len(display) > MAX_LITERAL:
                    self.warn(f"{path}: literal '{display}' exceeds {MAX_LITERAL} chars")
                is_literal = True

            own_hay_parts = [title.lower()] + [k.lower() for k in keywords] + [a.lower() for a in aliases]
            own_hay_parts += raw_tokens if has_keys else [display.lower()]
            # Own text first, ancestor breadcrumb appended after. cs_search's
            # match_token() caps how many occurrences of a query token's
            # first letter it'll try as an anchor (MATCH_MAX_ANCHORS, see
            # cheatsheet_core.c) for performance -- with ancestors prepended,
            # a multi-level breadcrumb (e.g. "terminal term cli shell tui
            # tmux mux terminal multiplexer") can burn through that whole
            # budget on decoy letters before the search ever tries anchoring
            # on this leaf's own, most-relevant text, which never gets
            # considered at all. Concretely: a leaf titled "Move pane left"
            # under Terminal > tmux > Panes scored *below* dozens of
            # unrelated entries for the query "move pane", because every
            # anchor try for "move" landed on an 'm' from
            # terminal/term/tmux/mux/terminal/multiplexer first and the
            # search gave up before ever reaching the leaf's own "move".
            # Own-text-first fixes this without touching the matcher itself.
            hay = ' '.join(own_hay_parts + ancestor_hay)
            desc = node_json.get('desc')
            if self.hay_include_desc and desc:
                hay += ' ' + desc.lower()

            self.nodes[idx] = {
                'name': title, 'keys': display, 'desc': desc, 'hay': hay,
                'parent': parent_idx, 'first_child': 0, 'child_count': 0,
                'is_literal': is_literal, 'ploopy_btn': ploopy_btn,
            }


class StringPool:
    def __init__(self):
        self.order = []
        self.ids = {}

    def intern(self, s):
        if s is None:
            return None
        if s not in self.ids:
            self.ids[s] = f"s_{len(self.order)}"
            self.order.append(s)
        return self.ids[s]


def write_output(comp, out_dir):
    pool = StringPool()
    node_refs = []
    for n in comp.nodes:
        node_refs.append({
            'name_id': pool.intern(n['name']),
            'keys_id': pool.intern(n['keys']),
            'desc_id': pool.intern(n['desc']),
            'hay_id': pool.intern(n['hay']),
            'parent': n['parent'],
            'first_child': n['first_child'],
            'child_count': n['child_count'],
            'is_literal': n['is_literal'],
            'ploopy_btn': n.get('ploopy_btn'),
        })

    n_count = len(comp.nodes)
    header = f"""#pragma once
// GENERATED by gen_cheatsheets.py from cheatsheets.json -- do not edit.
#include <stddef.h>
#include <stdint.h>

#define CS_SCHEMA        1
#define CS_NODE_COUNT    {n_count}
#define CS_ROOT          0xFFFFu
#define CS_TOP_COUNT     {comp.top_count}
#define CS_MAX_DEPTH     {comp.max_depth}
#define CS_MAX_QUERY     20
#define CS_MAX_RESULTS   32

#define CS_FLAG_LITERAL     (1u << 0)
// Set when this leaf maps to one of the Ploopy Adept's 6 physical buttons
// (see cheatsheets.json's "ploopy_btn"), for DETAIL's RIGHT screen to draw
// the trackball schematic with that button highlighted instead of plain
// key/literal text. The button index (0-3 = top row far-left..far-right,
// 4-5 = bottom-left/right) is packed into bits 2-4 rather than growing the
// struct, since only ~13 of 700+ leaves ever use it.
#define CS_FLAG_PLOOPY_BTN  (1u << 1)
#define CS_PLOOPY_BTN_SHIFT 2
#define CS_PLOOPY_BTN_MASK  (0x7u << CS_PLOOPY_BTN_SHIFT)

typedef struct {{
    const char *name;        // branch name or leaf title
    const char *keys;        // rendered key display (glyphs) or literal text; NULL for branches
    const char *desc;        // may be NULL
    const char *hay;         // lowercase search haystack (never NULL)
    uint16_t    parent;      // CS_ROOT for top level
    uint16_t    first_child; // index into cs_nodes; children are contiguous
    uint16_t    child_count; // 0 => leaf
    uint8_t     flags;       // CS_FLAG_* bits
}} cs_node_t;

extern const cs_node_t cs_nodes[CS_NODE_COUNT];
"""
    (out_dir / 'cheatsheet_data.h').write_text(header, encoding='utf-8')

    lines = ['#include "cheatsheet_data.h"', '']
    for s, ident in zip(pool.order, pool.ids.values()):
        lines.append(f'static const char {ident}[] = "{c_escape(s)}";')
    lines.append('')
    lines.append(f'const cs_node_t cs_nodes[CS_NODE_COUNT] = {{')
    for i, r in enumerate(node_refs):
        name = r['name_id']
        keys = r['keys_id'] if r['keys_id'] else 'NULL'
        desc = r['desc_id'] if r['desc_id'] else 'NULL'
        hay = r['hay_id']
        flag_parts = []
        if r['is_literal']:
            flag_parts.append('CS_FLAG_LITERAL')
        if r['ploopy_btn'] is not None:
            flag_parts.append(f"CS_FLAG_PLOOPY_BTN | ({r['ploopy_btn']}u << CS_PLOOPY_BTN_SHIFT)")
        flags = ' | '.join(flag_parts) if flag_parts else '0'
        lines.append(
            f"    /* {i} */ {{ {name}, {keys}, {desc}, {hay}, "
            f"{r['parent']}, {r['first_child']}, {r['child_count']}, {flags} }},"
        )
    lines.append('};')
    lines.append('')
    (out_dir / 'cheatsheet_data.c').write_text('\n'.join(lines), encoding='utf-8')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('json_path', type=Path)
    ap.add_argument('--out-dir', type=Path, default=Path('.'))
    ap.add_argument('--cols', type=int, default=19)  # SM_COLS in cheatsheet_render.c (135px / 7px Menlo advance)
    ap.add_argument('--hay-include-desc', action='store_true')
    ap.add_argument('--max-results', type=int, default=32)
    ap.add_argument('--max-query', type=int, default=20)
    args = ap.parse_args()

    data = json.loads(args.json_path.read_text(encoding='utf-8'))
    if data.get('schema') != 1:
        print(f"error: unsupported schema {data.get('schema')!r}, expected 1", file=sys.stderr)
        sys.exit(1)
    for req in ('modifiers', 'keynames', 'tree'):
        if req not in data:
            print(f"error: root missing required field '{req}'", file=sys.stderr)
            sys.exit(1)

    comp = Compiler(data, args.cols, args.hay_include_desc)
    comp.compile()

    for w in comp.warnings:
        print(f"warning: {w}", file=sys.stderr)
    if comp.errors:
        for e in comp.errors:
            print(f"error: {e}", file=sys.stderr)
        sys.exit(1)

    args.out_dir.mkdir(parents=True, exist_ok=True)
    write_output(comp, args.out_dir)
    leaves = sum(1 for n in comp.nodes if n['child_count'] == 0)
    branches = len(comp.nodes) - leaves
    print(f"ok: {len(comp.nodes)} nodes ({leaves} leaves, {branches} branches), "
          f"max depth {comp.max_depth}, {len(comp.warnings)} warnings", file=sys.stderr)


if __name__ == '__main__':
    main()
