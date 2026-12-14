#!/usr/bin/env python3
"""gen_lzraventab.py -- extract lzraven synthesis tables from src/rgram.py.

Reads the 5 literal tables (_T2SCRAM, _T2W32, _T2W240, _T3CASC, _T3P245)
out of src/rgram.py and emits src/c/lzraventab.h. Deterministic: fixed
ordering, fixed hex case, no timestamps. Never imports rgram (267k
lines); token-scans for the 5 assignment statements and literal-evals
only their right-hand sides (no whole-module ast.parse).

Usage (repo root): python3 src/c/gen_lzraventab.py > src/c/lzraventab.h
                   python3 src/c/gen_lzraventab.py --check-tables PY C
                   (verify-tables literal check, src/c/Makefile).
Regenerate + diff whenever src/rgram.py tables change.
"""
import ast
import io
import os
import re
import sys
import tokenize

_HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(_HERE))
WANT = ("_T2SCRAM", "_T2W32", "_T2W240", "_T3CASC", "_T3P245")


def parse_want_tables(path):
    """Token-scan path for the WANT assignments at column 0 and
    literal-eval only their right-hand sides. Duplicate WANT
    assigns and non-literal right-hand sides are SystemExit
    diagnostics naming the table (not raw tracebacks)."""
    with open(path) as f:
        text = f.read()
    try:
        toks = list(tokenize.generate_tokens(
            io.StringIO(text).readline))
    except (tokenize.TokenError, IndentationError, SyntaxError) as e:
        raise SystemExit("%s: tokenize failed: %s" % (path, e))
    got = {}
    i = 0
    while i < len(toks):
        tok = toks[i]
        if tok.type == tokenize.NAME and tok.start[1] == 0 \
                and tok.string in WANT:
            j = i + 1
            while j < len(toks) and toks[j].type in (
                    tokenize.COMMENT, tokenize.NL):
                j += 1
            if j < len(toks) and toks[j].type == tokenize.OP \
                    and toks[j].string == "=" \
                    and toks[j].start[0] == tok.start[0]:
                nm = tok.string
                if nm in got:
                    raise SystemExit(
                        "%s:%d: duplicate table %s"
                        % (path, tok.start[0], nm))
                depth = 0
                k = j + 1
                while k < len(toks):
                    t = toks[k]
                    if t.type == tokenize.OP:
                        if t.string in "([{":
                            depth += 1
                        elif t.string in ")]}":
                            depth -= 1
                    if t.type == tokenize.NEWLINE and depth == 0:
                        break
                    k += 1
                rhs = " ".join(
                    t.string for t in toks[j + 1:k]
                    if t.type not in (tokenize.COMMENT, tokenize.NL,
                                      tokenize.INDENT, tokenize.DEDENT,
                                      tokenize.NEWLINE,
                                      tokenize.ENDMARKER))
                try:
                    got[nm] = ast.literal_eval(rhs)
                except (ValueError, SyntaxError) as e:
                    raise SystemExit(
                        "%s:%d: table %s is not a literal: %s"
                        % (path, tok.start[0], nm, e))
                i = k
                continue
        i += 1
    return got


def load_tables():
    return parse_want_tables(os.path.join(ROOT, "src", "rgram.py"))


def validate_tables(got):
    """Shared shape/range validation for main() and check_tables().
    Explicit SystemExit (not assert) so python -O cannot strip the
    guards. Emit widths below are fixed; a short/long/out-of-range
    or non-hex rgram.py table must fail here, not silently truncate
    or splice garbage into the C header."""

    def _bad(msg):
        raise SystemExit("table validation: " + msg)

    if set(got) != set(WANT):
        _bad("missing tables: %s" % sorted(set(WANT) - set(got)))
    if len(got["_T2SCRAM"]) != 10:
        _bad("_T2SCRAM rows")
    if len(got["_T2W32"]) != 5:
        _bad("_T2W32 rows")
    if len(got["_T2W240"]) != 5:
        _bad("_T2W240 rows")
    if not all(isinstance(r, (list, tuple)) and len(r) == 2
               for r in got["_T2W240"]):
        _bad("_T2W240 cols")
    if len(got["_T3CASC"]) != 10:
        _bad("_T3CASC rows")
    if len(got["_T3P245"]) != 4:
        _bad("_T3P245 rows")
    for nm in ("_T2SCRAM", "_T2W32"):
        for v in got[nm]:
            if isinstance(v, bool) or not isinstance(v, int) \
                    or not (0 <= v <= 0xFFFF):
                _bad("%s value %r outside uint16_t" % (nm, v))
    for r in got["_T2W240"]:
        for v in r:
            if isinstance(v, bool) or not isinstance(v, int) \
                    or not (0 <= v <= 0xFF):
                _bad("_T2W240 value %r outside uint8_t" % (v,))
    for nm in ("_T3CASC", "_T3P245"):
        for r in got[nm]:
            if not isinstance(r, str) or len(r) != 8 \
                    or not all(c in "0123456789abcdefABCDEF" for c in r):
                _bad("%s row %r is not 8 hex digits" % (nm, r))


def _c_int_array(cc_text, name):
    m = re.search(r"const\s+\w+\s+" + re.escape(name) +
                  r"\s*\[[^\]]*\](?:\s*\[[^\]]*\])?\s*=\s*\{(.*?)\}\s*;",
                  cc_text, re.S)
    if not m:
        return None
    return [int(t, 0) for t in
            re.findall(r"-?(?:0x[0-9a-fA-F]+|\d+)", m.group(1))]


def _decode_c_literal(body):
    out = bytearray()
    i = 0
    while i < len(body):
        c = body[i]
        if c == "\\" and i + 1 < len(body):
            n = body[i + 1]
            if n in "01234567":
                j = i + 1
                oct_digits = ""
                while j < len(body) and len(oct_digits) < 3 \
                        and body[j] in "01234567":
                    oct_digits += body[j]
                    j += 1
                out.append(int(oct_digits, 8) & 0xFF)
                i = j
            elif n == "n":
                out.append(10)
                i += 2
            elif n == "t":
                out.append(9)
                i += 2
            else:
                out.extend(n.encode("utf-8"))
                i += 2
        else:
            out.extend(c.encode("utf-8"))
            i += 1
    return bytes(out)


def check_tables(py_path, cc_path):
    """verify-tables leg: per-table parsed initializer contents in
    cc_path must equal the WANT tables in py_path (no substring
    false-passes; mismatches are named in the failure message)."""
    got = parse_want_tables(py_path)
    validate_tables(got)
    with open(cc_path) as f:
        x = f.read()
    bad = []
    for nm in ("_T2SCRAM", "_T2W32"):
        want = list(got[nm])
        have = _c_int_array(x, nm)
        if have != want:
            bad.append("%s (have %r want %r)" % (nm, have, want))
    want240 = [v for r in got["_T2W240"] for v in r]
    have240 = _c_int_array(x, "_T2W240")
    if have240 != want240:
        bad.append("_T2W240 (have %r want %r)" % (have240, want240))
    for nm in ("_T3CASC", "_T3P245"):
        m = re.search(r"const\s+char\s+" + re.escape(nm) +
                      r"_blob\s*\[\]\s*=(.*?);", x, re.S)
        if not m:
            bad.append("%s_blob missing" % nm)
            continue
        want_blob = "".join(r + "\x00" for r in got[nm]).encode()
        have_blob = b"".join(
            _decode_c_literal(s)
            for s in re.findall(r'"((?:\\.|[^"\\])*)"', m.group(1)))
        if have_blob != want_blob:
            bad.append("%s_blob bytes differ" % nm)
    if bad:
        raise SystemExit("verify-tables: %s does not match %s: %s"
                         % (cc_path, py_path, "; ".join(bad[:5])))
    print("verify-tables: %s literals match %s" % (cc_path, py_path))
    return 0


def emit_rows(name, typ, dims, rows):
    return "static const %s %s%s = {%s};" % (typ, name, dims, ", ".join(rows))


def main():
    got = load_tables()
    # dims/range guard (explicit, -O-proof): emit widths below are
    # fixed; a short/long rgram.py row must fail loudly here, not
    # silently truncate in C output.
    validate_tables(got)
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
                       ["{%s}" % ", ".join("0x%s" % row[j:j + 2].lower()
                                           for j in (0, 2, 4, 6))
                        for row in got["_T3CASC"]]))
    o.append("/* T3 bytes16-19 settled states: 245-260, 261-276, 277-292, 293-308. */")
    o.append(emit_rows("LZRAV_T3P245", "uint8_t", "[4][4]",
                       ["{%s}" % ", ".join("0x%s" % row[j:j + 2].lower()
                                           for j in (0, 2, 4, 6))
                        for row in got["_T3P245"]]))
    o.append("#endif")
    sys.stdout.write("\n".join(o) + "\n")
    return 0


if __name__ == "__main__":
    import signal as _fx42sig
    if hasattr(_fx42sig, "SIGXFSZ"):
        try:
            _fx42sig.signal(_fx42sig.SIGXFSZ, _fx42sig.SIG_DFL)
        except (ValueError, OSError):
            pass
    if len(sys.argv) == 1:
        sys.exit(main())
    if len(sys.argv) == 4 and sys.argv[1] == "--check-tables":
        sys.exit(check_tables(sys.argv[2], sys.argv[3]))
    sys.stderr.write(
        "usage: gen_lzraventab.py [--check-tables PY C]\n")
    sys.exit(2)
