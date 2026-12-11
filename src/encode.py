#!/usr/bin/env python3
"""Cleanroom AAR encoder (prototype). --threads accepted, single-threaded.
SIZE: integer + optional b/k/m/g suffix.
"""
import os
import re
import struct
import sys
import tempfile

USAGE_LINE = ("encode.py SRCDIR OUT.aar [--alg raw|lzfse|zlib|lzma|lz4|"
              "lzraven|lzbitmap] [--block SIZE] [--threads N]")
__doc__ = USAGE_LINE + "\n" + __doc__

_HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, _HERE)
from rawenc import build_inner
from pbze import wrap_pbze
from lzmaenc import wrap_pbzx
from lz4enc import wrap_pbz4
from lzraven import wrap_pbzm, LzRavenUnclosed
from lzbitmap import wrap_pbzb, LzBitmapMatchFound
from rb2 import DEFAULT_BLOCK, MAX_BLOCK, SUFFIX_MULT


def parse_size(s):
    m = re.fullmatch(r"(\d+)([bkmg]?)", s)
    if not m:
        raise ValueError("bad size %r" % s)
    return int(m.group(1)) * SUFFIX_MULT.get(m.group(2), 1)


def _usage(msg):
    sys.stderr.write("encode.py: %s\n" % msg)
    sys.stderr.write("usage: %s\n" % USAGE_LINE)
    raise SystemExit(2)


def _need_val(argv, i):
    if i + 1 >= len(argv):
        _usage("flag %s needs a value" % argv[i])
    return argv[i + 1]


def _pre_alg(argv):
    # the invalid-block message names the alg; argv order is free, so
    # pre-scan (canonical bytes must not depend on flag order). Must
    # consume flag values exactly like the main parser below, or a
    # value token equal to "--alg" is mistaken for a flag.
    alg = "lzfse"
    i = 0
    while i < len(argv):
        a = argv[i]
        if a in ("--alg", "--block", "--threads"):
            if a == "--alg" and i + 1 < len(argv):
                alg = argv[i + 1]
            i += 2
        else:
            i += 1
    return alg


def _bad_block(alg, raw):
    # cross-language canonical (C emits these exact bytes): full wrapper.
    sys.stderr.write("aae-cli: aar-encode --alg %s: invalid block size: %s\n"
                     % (alg, raw))
    raise SystemExit(2)


def _fail(alg, msg):
    # canonical aae-cli wrapper + exit 2 (same shape as _bad_block)
    sys.stderr.write("aae-cli: aar-encode --alg %s: %s\n" % (alg, msg))
    raise SystemExit(2)


def _unsupported(alg):
    # canonical unsupported-alg bytes (C cli.c die_msg shape)
    sys.stderr.write(
        "aae-cli: aar-encode: unsupported alg '%s' (supported: "
        "raw,lzfse,zlib,lzma,lz4,lzraven,lzbitmap)\n" % alg)
    raise SystemExit(2)


def _write_atomic(out, data):
    # temp in same dir + os.replace: a failed wrap/write never
    # truncates a pre-existing OUT (clean rc path in main below).
    d = os.path.dirname(os.path.abspath(out))
    fd, tmp = tempfile.mkstemp(prefix=".aae-encode-", dir=d)
    try:
        with os.fdopen(fd, "wb") as f:
            f.write(data)
        os.replace(tmp, out)
    except BaseException:
        try:
            os.unlink(tmp)
        except OSError:
            pass
        raise


def main(argv):
    src = out = None
    alg = "lzfse"
    block = DEFAULT_BLOCK
    threads = 1
    raw_block = None
    canon_alg = _pre_alg(argv)
    i = 0
    while i < len(argv):
        a = argv[i]
        if a == "--alg":
            alg = _need_val(argv, i); i += 2
        elif a == "--block":
            raw = _need_val(argv, i)
            raw_block = raw
            try:
                block = parse_size(raw)
            except ValueError:
                _bad_block(canon_alg, raw)
            i += 2
        elif a == "--threads":
            raw = _need_val(argv, i)
            try:
                threads = int(raw)
            except ValueError:
                threads = 0
            if threads <= 0:
                sys.stderr.write("invalid threads: %r (want int > 0)\n" % raw)
                raise SystemExit(2)
            i += 2  # accepted, ignored (deterministic single-threaded)
        elif src is None:
            src = argv[i]; i += 1
        elif out is None:
            out = argv[i]; i += 1
        else:
            _usage("unexpected arg %r" % a)
    if src is None or out is None:
        _usage("need SRCDIR OUT.aar")
    magics = {"lzfse": b"pbze", "zlib": b"pbzz"}
    if alg not in ("raw", "lzma", "lz4", "lzraven", "lzbitmap") + tuple(magics):
        _unsupported(alg)
    if not 1 <= block <= MAX_BLOCK:
        _bad_block(canon_alg, raw_block if raw_block is not None else str(block))
    try:
        inner = build_inner(os.fsencode(src))
    except OSError as e:
        sys.stderr.write("encode.py: cannot read %s: %s\n" % (src, e))
        raise SystemExit(1)
    except ValueError as e:
        sys.stderr.write("encode.py: %s\n" % e)
        raise SystemExit(1)
    try:
        if alg == "raw":
            data = inner
        elif alg == "lzma":
            data = wrap_pbzx(inner, blocksize=block)
        elif alg == "lz4":
            data = wrap_pbz4(inner, blocksize=block)
        elif alg == "lzraven":
            try:
                data = wrap_pbzm(inner, blocksize=block)
            except LzRavenUnclosed as e:
                _fail(alg, "lzraven unclosed input: %s" % e)
        elif alg == "lzbitmap":
            try:
                data = wrap_pbzb(inner, blocksize=block)
            except LzBitmapMatchFound as e:
                _fail(alg, "lzbitmap match-class input: %s" % e)
        else:
            data = wrap_pbze(inner, magic=magics[alg], blocksize=block)
        _write_atomic(out, data)
    except OSError as e:
        sys.stderr.write("encode.py: cannot write %s: %s\n" % (out, e))
        raise SystemExit(1)
    except (ValueError, struct.error) as e:
        sys.stderr.write("encode.py: %s\n" % e)
        raise SystemExit(1)


if __name__ == "__main__":
    main(sys.argv[1:])
