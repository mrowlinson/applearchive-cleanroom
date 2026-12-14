#!/usr/bin/env python3
"""ravframe.py -- lzraven frame-layer verifier (writer2 turf).

Pure framing layer (own beds NOTE-w2s4-5/6/9): parses the raven byte
stream (magic + F2 + frames + trailer) and verifies every structural
rule of the known format. Payload bytes are not decoded here (the
decoder lives in port/lzraven-dec); this module only checks framing.

Stream (bedded): magic 2b00caec (4B) + F2 u32le (4B) + frames +
trailer 00000000 (4B). Each frame = F3 u32le + payload bytes where
F3 = payload_len*4096 + storebit, storebit 1 = payload is raw slice.
First-frame payload cap 512K (524288); continuation frame headers
are bare 4B F3 (no magic/F2). F2 = U(rawlen)*2^26 with threshold
table threshold(U) = (4+U%4)*2^(14+U//4) (NOTE-w2s4-9).

Usage:
  ravframe.py FILE [RAWLEN] [--raw RAWFILE]
    verifies structure; prints one summary line; exit 0 ok, 1 bad.
    RAWLEN (optional) also checks F2 against the closed form and,
    for all-stored frames, payload concatenation == raw length.
    --raw RAWFILE (optional): when every frame is stored, asserts
    payload concatenation == raw file bytes exactly (storebit
    promise check; skipped silently if any frame is compressed).
  ravframe.py --f2 N
    prints expected F2 (8 hex digits) for raw length N.

Exit: 0 ok; 1 bad input/structure (message on stderr).
"""

import os
import struct
import sys

MAGIC = bytes.fromhex("2b00caec")
TRAILER = bytes.fromhex("00000000")
FRAME_CAP = 524288
MIN_COMPRESS = 64  # bedded: raw<64 always stored (NOTE-w2s4-6)


def thresholds(limit):
    """Yield (U, T) with T = (4+U%4)*2^(14+U//4) while T < limit."""
    u = 0
    while True:
        t = (4 + (u % 4)) * (1 << (14 + (u // 4)))
        if t >= limit:
            return
        yield u, t
        u += 1


def f2_expected(rawlen):
    """Closed-form F2 (NOTE-w2s4-9): U*2^26, U = thresholds below rawlen."""
    if rawlen < 0:
        raise ValueError("bad rawlen %r (want >=0)" % (rawlen,))
    u = 0
    for uu, t in thresholds(rawlen):
        u = uu + 1
    if u > 63:
        raise ValueError("rawlen %r too large for F2 (U=%d > 63)" % (rawlen, u))
    return (u << 26) & 0xFFFFFFFF


def parse(buf):
    """Split stream -> (f2, [(f3, store, payload_off, payload_len)]).
    Raises ValueError on any structural violation."""
    if len(buf) < 12:
        raise ValueError("too short (%d)" % len(buf))
    if buf[:4] != MAGIC:
        raise ValueError("bad magic %s" % buf[:4].hex())
    if len(buf) == 12:
        # empty lzraven form: magic + F2=0 + trailer (oracle 12B emit)
        if buf[4:] == bytes(8):
            return 0, []
        raise ValueError("bad 12B trailer %s" % buf[4:].hex())
    if len(buf) < 16:
        raise ValueError("too short (%d)" % len(buf))
    f2 = struct.unpack("<I", buf[4:8])[0]
    frames = []
    off = 8
    # fx64 (r45 P24-3): exact frame chain -- scan to the first CLOSE
    # word (the trailer); it must be the final word of the stream,
    # every frame payload is capped at FRAME_CAP (one 512K block),
    # and a stored frame that is followed by another frame must be
    # exactly FRAME_CAP (decoder loop-top block-boundary rule,
    # port/lzraven-dec walk: out %% RAV_BLOCK != 0 is framing error).
    while True:
        if off + 4 > len(buf):
            raise ValueError("truncated frame header at %d (no CLOSE)" % off)
        f3 = struct.unpack("<I", buf[off:off + 4])[0]
        if f3 == 0:
            off += 4
            break
        store = f3 & 1
        plen = (f3 - store) // 4096
        if (f3 - store) % 4096:
            raise ValueError("F3 not multiple of 4096 at %d: %08x" % (off, f3))
        if plen == 0:
            raise ValueError("zero-length frame at %d" % off)
        if plen > FRAME_CAP:
            raise ValueError("frame payload %d over cap at %d" % (plen, off))
        if off + 4 + plen > len(buf):
            raise ValueError("frame overruns at %d (plen %d)" % (off, plen))
        frames.append((f3, store, off + 4, plen))
        off += 4 + plen
    if off != len(buf):
        raise ValueError("trailing bytes after CLOSE at %d (%d extra)"
                         % (off, len(buf) - off))
    for i in range(len(frames) - 1):
        if frames[i][1] and frames[i][3] != FRAME_CAP:
            raise ValueError("non-final stored frame payload %d != cap %d at %d"
                             % (frames[i][3], FRAME_CAP, frames[i][2] - 4))
    return f2, frames


def verify(buf, rawlen=None, raw=None):
    """Full verify. Returns summary string. Raises ValueError."""
    if rawlen == 0:
        if buf != MAGIC + bytes(8):
            raise ValueError("empty input must be 12B magic+zeros")
        if raw is not None and raw != b"":
            raise ValueError("stored payload != raw bytes (0 vs %d)" % len(raw))
        return "empty CLOSED"
    f2, frames = parse(buf)
    if rawlen is not None:
        want_f2 = f2_expected(rawlen)
        if f2 != want_f2:
            raise ValueError("F2 %08x != expected %08x for rawlen %d"
                             % (f2, want_f2, rawlen))
    nstored = sum(1 for f in frames if f[1])
    paytotal = sum(f[3] for f in frames)
    if rawlen is not None:
        if not frames:
            raise ValueError("empty stream for rawlen %d" % rawlen)
        if nstored == len(frames) and paytotal != rawlen:
            raise ValueError("stored payload length %d != rawlen %d"
                             % (paytotal, rawlen))
    matched = ""
    if raw is not None and nstored == len(frames):
        cat = b"".join(buf[f[2]:f[2] + f[3]] for f in frames)
        if cat != raw:
            raise ValueError("stored payload != raw bytes (%d vs %d)"
                             % (len(cat), len(raw)))
        matched = " rawmatch"
    return "CLOSED frames=%d stored=%d pay=%d f2=%08x%s" % (
        len(frames), nstored, paytotal, f2, matched)


_HERE = os.path.dirname(os.path.abspath(__file__))
if _HERE not in sys.path:
    sys.path.insert(0, _HERE)
from rb2 import die as _shared_die


def die(msg):
    return _shared_die(msg, "ravframe")


def main(argv):
    if len(argv) == 2 and argv[0] == "--f2":
        try:
            n = int(argv[1])
        except ValueError:
            return die("bad length: %r" % argv[1])
        if n < 0:
            return die("bad length: %r" % argv[1])
        try:
            print("%08x" % f2_expected(n))
        except ValueError:
            return die("bad length: %r" % argv[1])
        return 0
    args = list(argv)
    rawpath = None
    # "--" ends flag parsing: everything after it is positional
    # (a FILE literally named --raw stays reachable that way).
    posonly = False
    if "--" in args:
        i = args.index("--")
        head, tail = args[:i], args[i + 1:]
        posonly = True
    else:
        head, tail = args, []
    args = head
    while "--raw" in args:
        if rawpath is not None:
            return die("duplicate --raw")
        i = args.index("--raw")
        if i + 1 >= len(args):
            return die("--raw needs a file")
        rawpath = args[i + 1]
        del args[i:i + 2]
    args = args + tail
    if len(args) not in (1, 2) or (not posonly and args[0].startswith("--")):
        return die("usage: ravframe.py FILE [RAWLEN] [--raw RAWFILE] | "
                   "ravframe.py --f2 N")
    try:
        with open(args[0], "rb") as f:
            buf = f.read()
    except OSError as e:
        return die("read %s: %s" % (args[0], e))
    rawlen = None
    if len(args) == 2:
        try:
            rawlen = int(args[1])
        except ValueError:
            return die("bad rawlen: %r" % args[1])
        if rawlen < 0:
            return die("bad rawlen: %r" % args[1])
    raw = None
    if rawpath is not None:
        try:
            with open(rawpath, "rb") as f:
                raw = f.read()
        except OSError as e:
            return die("read %s: %s" % (rawpath, e))
    try:
        print(verify(buf, rawlen, raw))
    except ValueError as e:
        return die(str(e))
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
