#!/usr/bin/env python3
"""rb2.py -- lzraven/lzbitmap outer frame encoder (writer2 turf).

Pure framing layer: splits a raw.aar (blocked input whole, A-14) into
blocks, applies the 15/16 store rule per block (NOTE-008), and emits
the 12B prefix + [16B header + payload]* chain (own beds NOTE-w2s3-8).

Codec bytes are INJECTED (payload files, oracle-backed at test time,
own encoder later): this module never calls any oracle or OSS.
Prototype Python per project rule; C port follows at parity.

Usage:
  rb2.py --alg lzraven|lzbitmap [--block SIZE] --payload-dir DIR
         raw.aar out.aar
  SIZE = integer + optional b/k/m/g suffix (aa CLI shape); default 4m.
  DIR holds blk%04d.bin, one per ceil(len(raw)/block) block, in order.

Exit: 0 ok; 1 bad input/flags (message on stderr).
"""

import os
import re
import struct
import sys

# fx64 (r45 P24-2): ASCII-only digits/whitespace -- \d and str.strip()
# both accept unicode (fullwidth digits, NBSP) that C rejects.
_ASCII_WS = " \t\n\r\f\v"
_DIGITS = re.compile(r"[0-9]+")

MAGICS = {
    "lzraven": bytes.fromhex("70627a6d"),   # pbzm (own pin m-empty-lzraven-magic)
    "lzbitmap": bytes.fromhex("70627a62"),  # pbzb (own pin m-empty-lzbitmap-magic)
}
DEFAULT_BLOCK = 4 * 1024 * 1024  # bedded DEF-EQ-4M (NOTE-w2s3-8)
MAX_BLOCK = 128 * 1024 * 1024    # NOTE-008 range 1..128m
SUFFIX_MULT = {"b": 1, "k": 1024, "m": 1024**2, "g": 1024**3}


def suffix_value(s, strip=False, fold=False):
    """Shared size-suffix core -> (value|None, body). body is s after
    optional strip and suffix removal (callers map errors from it).
    fold: case-insensitive suffix (proto/aead); else lowercase-only."""
    if strip:
        s = s.strip(_ASCII_WS)
    if not s:
        return None, s
    tail = s[-1].lower() if fold else s[-1]
    mult = SUFFIX_MULT.get(tail)
    if mult is not None:
        s = s[:-1]
    else:
        mult = 1
    # CLI shape is digits only: int() alone would also accept signs,
    # underscores and surrounding whitespace beyond the shape.
    if not _DIGITS.fullmatch(s):
        return None, s
    return int(s) * mult, s


def parse_block(s):
    # lowercase-only suffixes (canonical with encode.py: (\d+)([bkmg])?)
    n, _ = suffix_value(s, strip=True)
    if n is None or n < 1 or n > MAX_BLOCK:
        return None
    return n


def decide_store(unc, comp):
    """15/16 rule (NOTE-008): store iff comp > floor(15*unc/16).

    16*comp > 15*unc is exactly that. Two distinct equalities:
    comp==unc stores (when unc>0: 16u > 15u), while the 15/16
    boundary 16*comp == 15*unc does NOT store (compresses).
    unc==0: stores iff comp>0; empty blocks are not produced by
    the frame() path (zero payloads for zero-length raw).
    """
    return 16 * comp > 15 * unc


def frame_pbz(magic, blocksize, blocks):
    """Shared pbz wire layout: 12B BE prefix (magic,0,blocksize) then
    per block 16B BE header (0,unc,0,comp) + payload. blocks is
    [(unc_len, payload), ...]; store/compress choice stays in callers."""
    if len(magic) != 4:
        raise ValueError("bad magic length %d (want 4)" % len(magic))
    if not 0 <= blocksize <= 0xFFFFFFFF:
        raise ValueError("bad blocksize %r (want 0..4294967295)" % (blocksize,))
    out = [magic + struct.pack(">II", 0, blocksize)]
    for (u, payload) in blocks:
        if not 0 <= u <= 0xFFFFFFFF:
            raise ValueError("bad unc length %r" % (u,))
        if not 0 <= len(payload) <= 0xFFFFFFFF:
            raise ValueError("bad comp length %r" % (len(payload),))
        out.append(struct.pack(">IIII", 0, u, 0, len(payload)))
        out.append(payload)
    return b"".join(out)


def frame(raw, magic, blocksize, payloads):
    # Empty contract (one for frame+callers): zero-length raw wants
    # zero payloads and emits the 12B prefix only.
    if blocksize < 1:
        raise ValueError("bad blocksize %r (want >=1)" % (blocksize,))
    nblocks = (len(raw) + blocksize - 1) // blocksize
    if len(payloads) != nblocks:
        raise ValueError("want %d payloads, got %d" % (nblocks, len(payloads)))
    blocks = []
    for i in range(nblocks):
        blklen = min(blocksize, len(raw) - i * blocksize)
        comp = payloads[i]
        if decide_store(blklen, len(comp)):
            comp = raw[i * blocksize:(i + 1) * blocksize]
        blocks.append((blklen, comp))
    return frame_pbz(magic, blocksize, blocks)


def die(msg, prog="rb2"):
    # shared CLI error helper (ravframe.die delegates here with its prog)
    sys.stderr.write("%s: %s\n" % (prog, msg))
    return 1


def main(argv):
    alg = None
    block = DEFAULT_BLOCK
    paydir = None
    rest = []
    seen = set()
    i = 0
    while i < len(argv):
        a = argv[i]
        if a == "--alg":
            if a in seen:
                return die("duplicate flag: %s" % a)
            seen.add(a)
            if i + 1 >= len(argv):
                return die("missing value: %s" % a)
            alg = argv[i + 1]
            i += 2
        elif a == "--block":
            if a in seen:
                return die("duplicate flag: %s" % a)
            seen.add(a)
            if i + 1 >= len(argv):
                return die("missing value: %s" % a)
            block = parse_block(argv[i + 1])
            if block is None:
                return die("invalid block size: %r" % argv[i + 1])
            i += 2
        elif a == "--payload-dir":
            if a in seen:
                return die("duplicate flag: %s" % a)
            seen.add(a)
            if i + 1 >= len(argv):
                return die("missing value: %s" % a)
            paydir = argv[i + 1]
            i += 2
        elif a.startswith("--"):
            return die("unknown flag: %s" % a)
        else:
            rest.append(a)
            i += 1
    if alg not in MAGICS:
        return die("need --alg lzraven|lzbitmap")
    if paydir is None:
        return die("need --payload-dir DIR")
    if len(rest) != 2:
        return die("usage: rb2.py --alg A [--block S] --payload-dir D raw.aar out.aar")
    src, dst = rest
    try:
        with open(src, "rb") as f:
            raw = f.read()
    except OSError as e:
        return die("read %s: %s" % (src, e))
    nblocks = (len(raw) + block - 1) // block
    payloads = []
    for i in range(nblocks):
        p = os.path.join(paydir, "blk%04d.bin" % i)
        try:
            with open(p, "rb") as f:
                payloads.append(f.read())
        except OSError as e:
            return die("read %s: %s" % (p, e))
    try:
        outer = frame(raw, MAGICS[alg], block, payloads)
    except ValueError as e:
        return die(str(e))
    try:
        with open(dst, "wb") as f:
            f.write(outer)
    except OSError as e:
        return die("write %s: %s" % (dst, e))
    return 0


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
    sys.exit(main(sys.argv[1:]))
