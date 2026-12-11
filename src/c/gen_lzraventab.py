#!/usr/bin/env python3
"""gen_lzraventab.py -- extract lzraven synthesis tables from src/rgram.py.

Reads the 5 literal tables (_T2SCRAM, _T2W32, _T2W240, _T3CASC, _T3P245)
out of src/rgram.py and emits src/c/lzraventab.h. Deterministic: fixed
ordering, fixed hex case, no timestamps. Never imports rgram (267k
lines); parses the 5 assignment statements with ast instead.

Usage (repo root): python3 src/c/gen_lzraventab.py > src/c/lzraventab.h
                   python3 src/c/gen_lzraventab.py --check-tables PY C
                   (verify-tables literal check, src/c/Makefile).
Regenerate + diff whenever src/rgram.py tables change.
"""
import ast
import os
import sys

_HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(_HERE))
WANT = ("_T2SCRAM", "_T2W32", "_T2W240", "_T3CASC", "_T3P245")


def load_tables():
    with open(os.path.join(ROOT, "src", "rgram.py")) as f:
        tree = ast.parse(f.read())
    got = {}
    for node in tree.body:
        if isinstance(node, ast.Assign) and len(node.targets) == 1 \
                and isinstance(node.targets[0], ast.Name) \
                and node.targets[0].id in WANT:
            got[node.targets[0].id] = ast.literal_eval(node.value)
    return got


def check_tables(py_path, cc_path):
    """verify-tables leg: tab.c literals match the WANT tables in
    py_path. Table list single-sourced here (WANT)."""
    with open(py_path) as f:
        tree = ast.parse(f.read())
    got = {}
    for node in tree.body:
        if isinstance(node, ast.Assign) and len(node.targets) == 1 \
                and isinstance(node.targets[0], ast.Name) \
                and node.targets[0].id in WANT:
            got[node.targets[0].id] = ast.literal_eval(node.value)
    assert set(got) == set(WANT), "tables missing"
    with open(cc_path) as f:
        x = f.read()
    need = [str(v) for v in got["_T2SCRAM"]] \
        + [str(v) for v in got["_T2W32"]] \
        + ["{%d, %d}" % (a, b) for a, b in got["_T2W240"]] \
        + ["\"" + r + "\"" for r in got["_T3CASC"] + got["_T3P245"]]
    bad = [s for s in need if s not in x]
    assert not bad, "rgramc.c missing literals"
    print("verify-tables: rgramc.c literals match ../rgram.py")
    return 0


def emit_rows(name, typ, dims, rows):
    return "static const %s %s%s = {%s};" % (typ, name, dims, ", ".join(rows))


def main():
    got = load_tables()
    if set(got) != set(WANT):
        sys.stderr.write("missing tables: %s\n" % (set(WANT) - set(got)))
        return 1
    # dims guard: emit widths below are fixed; a short/long rgram.py
    # row must fail loudly here, not silently truncate in C output.
    assert len(got["_T2SCRAM"]) == 10, "_T2SCRAM rows"
    assert len(got["_T2W32"]) == 5, "_T2W32 rows"
    assert len(got["_T2W240"]) == 5, "_T2W240 rows"
    assert all(len(r) == 2 for r in got["_T2W240"]), "_T2W240 cols"
    assert len(got["_T3CASC"]) == 10, "_T3CASC rows"
    assert all(len(r) == 8 for r in got["_T3CASC"]), "_T3CASC cols"
    assert len(got["_T3P245"]) == 4, "_T3P245 rows"
    assert all(len(r) == 8 for r in got["_T3P245"]), "_T3P245 cols"
    o = []
    o.append("/* lzraventab.h -- lzraven synthesis tables (GENERATED, DO NOT EDIT).")
    o.append(" * Extracted from src/rgram.py by: python3 src/c/gen_lzraventab.py")
    o.append(" * (run from repo root, output to src/c/lzraventab.h). Deterministic:")
    o.append(" * fixed order, lowercase hex, no timestamps. This header is the")
    o.append(" * only table copy the C encoder reads; never import rgram.py")
    o.append(" * (267k lines) on the C path.")
    o.append(" */")
    o.append("#ifndef AAE_LZRAVENTAB_H")
    o.append("#define AAE_LZRAVENTAB_H")
    o.append("#include <stdint.h>")
    o.append("")
    o.append("/* T2 g332 scramble rows, off 144..153. */")
    o.append(emit_rows("LZRAV_T2SCRAM", "uint16_t", "[10]",
                       ["0x%04x" % v for v in got["_T2SCRAM"]]))
    o.append("/* T2 post-lock window states, kw = min((off-153)>>4,4). */")
    o.append(emit_rows("LZRAV_T2W32", "uint16_t", "[5]",
                       ["0x%04x" % v for v in got["_T2W32"]]))
    o.append("/* T2 window bytes 30/31 alternates (byte30, field bits 249-253). */")
    o.append(emit_rows("LZRAV_T2W240", "uint8_t", "[5][2]",
                       ["{0x%02x, 0x%02x}" % (a, b)
                        for a, b in got["_T2W240"]]))
    o.append("/* T3 bytes16-19 cascade rows, off 219..228 (off-219 index). */")
    o.append(emit_rows("LZRAV_T3CASC", "uint8_t", "[10][4]",
                       ["{%s}" % ", ".join("0x%s" % row[j:j + 2]
                                           for j in (0, 2, 4, 6))
                        for row in got["_T3CASC"]]))
    o.append("/* T3 bytes16-19 settled states: 245-260, 261-276, 277-292, 293-308. */")
    o.append(emit_rows("LZRAV_T3P245", "uint8_t", "[4][4]",
                       ["{%s}" % ", ".join("0x%s" % row[j:j + 2]
                                           for j in (0, 2, 4, 6))
                        for row in got["_T3P245"]]))
    o.append("#endif")
    sys.stdout.write("\n".join(o) + "\n")
    return 0


if __name__ == "__main__":
    if len(sys.argv) == 4 and sys.argv[1] == "--check-tables":
        sys.exit(check_tables(sys.argv[2], sys.argv[3]))
    sys.exit(main())
