#!/usr/bin/env python3
"""Cleanroom AAR encoder (prototype). --threads accepted, single-threaded.
SIZE: integer + optional b/k/m/g suffix.
"""
import contextlib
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
import sigtemp
from rawenc import build_inner, spooled_inner
from pbze import wrap_pbze
from lzmaenc import wrap_pbzx
from lz4enc import wrap_pbz4, write_pbz4
# lzraven imported lazily in its branch: it drags the rgram tables
# (~45MiB RSS) into every other alg's process.
from lzbitmap import wrap_pbzb, LzBitmapMatchFound
from rb2 import DEFAULT_BLOCK, MAX_BLOCK, SUFFIX_MULT


def parse_size(s):
    # fx64 (r45 P23-3): ASCII [0-9] only -- \d also matched unicode
    # decimal digits (e.g. Arabic-Indic) that C rejects rc2.
    m = re.fullmatch(r"([0-9]+)([bkmg]?)", s)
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


_THREADS_RE = re.compile(r"[ \t\n\r\f\v]*[+-]?[0-9](?:_?[0-9])*[ \t\n\r\f\v]*\Z")


def _parse_threads(raw):
    # fx64 (r45 P23-3): int() alone accepts unicode decimal digits;
    # ASCII-only digit validation, int()-tolerant shape kept
    # (surrounding ASCII whitespace, sign, single underscores
    # between digits -- ' 2' and '1_0' stay rc0 as in C).
    if not _THREADS_RE.match(raw):
        return 0
    try:
        return int(raw)
    except ValueError:
        return 0


def _write_out_stream(out, write_fn):
    # fx64 (#0 oracle probe, r45 P23-1): oracle `aa archive` opens
    # OUT in place -- write-through symlink/hardlink, /dev/stdout,
    # create mode 0666&~umask, existing inode/mode preserved -- not
    # temp+rename (which replaced links, mode 0600, rc1 EPERM on
    # /dev/stdout). Callers build/spool the inner fully BEFORE this
    # open, so a read failure still leaves pre-existing OUT intact
    # (oracle bad-src cell).
    with open(out, "wb") as f:
        write_fn(f)


def _write_out(out, data):
    _write_out_stream(out, lambda f: f.write(data))


def _write_spool(f, mm):
    mv = memoryview(mm)
    try:
        for off in range(0, len(mv), 1024 * 1024):
            f.write(mv[off:off + 1024 * 1024])
    finally:
        # fx64 (r45 P22-3): release before the caller's mmap close so
        # a write failure propagates as its own OSError, never a
        # BufferError from closing an exported mmap.
        mv.release()


def main(argv):
    src = out = None
    alg = "lzfse"
    block = DEFAULT_BLOCK
    threads = 1
    raw_block = None
    raw_threads = None
    i = 0
    while i < len(argv):
        a = argv[i]
        if a == "--alg":
            alg = _need_val(argv, i); i += 2
        elif a == "--block":
            raw_block = _need_val(argv, i)
            i += 2
        elif a == "--threads":
            raw_threads = _need_val(argv, i)
            i += 2  # accepted, ignored (deterministic single-threaded)
        elif src is None:
            src = argv[i]; i += 1
        elif out is None:
            out = argv[i]; i += 1
        else:
            _usage("unexpected arg %r" % a)
    # fx64 (r45 P23-4): C validation order -- alg first, then
    # positionals, then block, then threads (was: block/threads
    # validated inline during the scan, so --alg bogus --block x
    # reported the block error instead of unsupported alg).
    magics = {"lzfse": b"pbze", "zlib": b"pbzz"}
    if alg not in ("raw", "lzma", "lz4", "lzraven", "lzbitmap") + tuple(magics):
        _unsupported(alg)
    if src is None or out is None:
        _usage("need SRCDIR OUT.aar")
    if raw_block is not None:
        try:
            block = parse_size(raw_block)
        except ValueError:
            _bad_block(alg, raw_block)
    if not 1 <= block <= MAX_BLOCK:
        _bad_block(alg, raw_block if raw_block is not None else str(block))
    if raw_threads is not None:
        threads = _parse_threads(raw_threads)
        if threads <= 0:
            sys.stderr.write("invalid threads: '%s' (want int > 0)\n"
                             % raw_threads)
            raise SystemExit(2)
    srcb = os.fsencode(src)
    if alg in ("raw", "lz4"):
        # Streaming path: spool the whole tree's inner bytes to a
        # temp file first (same read-error precedence/messages as
        # build_inner), then stream from its mmap to the atomic
        # temp -- inner/entry/output buffers never coexist whole.
        try:
            stack = contextlib.ExitStack()
            inner = stack.enter_context(
                spooled_inner(srcb, dirpath=os.path.dirname(
                    os.path.abspath(out))))
        except OSError as e:
            sys.stderr.write("encode.py: cannot read %s: %s\n" % (src, e))
            raise SystemExit(1)
        except ValueError as e:
            sys.stderr.write("encode.py: %s\n" % e)
            raise SystemExit(1)
        try:
            try:
                if alg == "raw":
                    _write_out_stream(
                        out, lambda f: _write_spool(f, inner))
                else:
                    _write_out_stream(
                        out, lambda f: write_pbz4(inner, f, blocksize=block))
            except OSError as e:
                sys.stderr.write("encode.py: cannot write %s: %s\n"
                                 % (out, e))
                raise SystemExit(1)
            except (ValueError, struct.error) as e:
                sys.stderr.write("encode.py: %s\n" % e)
                raise SystemExit(1)
        finally:
            stack.close()
        return
    try:
        inner = build_inner(srcb)
    except OSError as e:
        sys.stderr.write("encode.py: cannot read %s: %s\n" % (src, e))
        raise SystemExit(1)
    except ValueError as e:
        sys.stderr.write("encode.py: %s\n" % e)
        raise SystemExit(1)
    try:
        if alg == "lzma":
            data = wrap_pbzx(inner, blocksize=block)
        elif alg == "lzraven":
            from lzraven import wrap_pbzm, LzRavenUnclosed
            try:
                data = wrap_pbzm(inner, blocksize=block)
            except (LzRavenUnclosed, ValueError) as e:
                # fx29 C12: residual lzraven refusals (e.g. oversize
                # compressed payload) take the canonical rc2 _fail
                # shape, never the outer rc1 ValueError escape.
                _fail(alg, "lzraven unclosed input: %s" % e)
        elif alg == "lzbitmap":
            try:
                data = wrap_pbzb(inner, blocksize=block)
            except LzBitmapMatchFound as e:
                _fail(alg, "lzbitmap match-class input: %s" % e)
        else:
            data = wrap_pbze(inner, magic=magics[alg], blocksize=block)
        _write_out(out, data)
    except OSError as e:
        sys.stderr.write("encode.py: cannot write %s: %s\n" % (out, e))
        raise SystemExit(1)
    except (ValueError, struct.error) as e:
        sys.stderr.write("encode.py: %s\n" % e)
        raise SystemExit(1)


if __name__ == "__main__":
    import signal as _fx42sig
    if hasattr(_fx42sig, "SIGXFSZ"):
        try:
            _fx42sig.signal(_fx42sig.SIGXFSZ, _fx42sig.SIG_DFL)
        except (ValueError, OSError):
            pass
    # fx50: SIGPIPE SIG_DFL reset (parity with C/oracle closed-pipe
    # death; parent-ignored diverges -- fx42-class tradeoff).
    if hasattr(_fx42sig, "SIGPIPE"):
        try:
            _fx42sig.signal(_fx42sig.SIGPIPE, _fx42sig.SIG_DFL)
        except (ValueError, OSError):
            pass
    main(sys.argv[1:])
