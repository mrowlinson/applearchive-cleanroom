#!/usr/bin/env python3
"""lzma (pbzx) outer wrapper. Derived black-box from /usr/bin/aa I/O only.

Outer framing is pbze-identical (magic pbzx, 28B header, payloads, 16B gaps).
Per 4MB stream: XZ check-none payload whose LZMA packet bytes are stock
liblzma preset-6 (pinned: FORMAT raw-LZMA1-preset-6 lc3lp0pb2 dict-8M +
VERSION 5.8.4 + battery, per quiz A-20); block header/index/footer are
Apple-custom and rewritten here (own code): b0 = 4 iff unc >= 2**21 else 2
iff unc,comp < 128 else 3,
flags 0xC0, bcs/unpadded EXCLUDE lzma2 pad, footer crc covers back+flags,
backward = (idxlen-4)/4. Store iff 16c > 15u (razor-verified).
"""
import ctypes
import ctypes.util
import lzma
import os
import struct
import sys
import zlib

_HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, _HERE)
from rb2 import DEFAULT_BLOCK, frame_pbz

_PIN_VERSION = "5.8.4"
_PIN_PRESET = 6
_pin_lib = None


def _pin_library():
    """The liblzma the stdlib _lzma module actually links (cached handle)."""
    global _pin_lib
    if _pin_lib is None:
        name = ctypes.util.find_library("lzma") or "liblzma.5.dylib"
        lib = ctypes.CDLL(name)
        lib.lzma_version_string.restype = ctypes.c_char_p
        lib.lzma_version_string.argtypes = []
        _pin_lib = lib
    return _pin_lib


def _check_pin():
    """Fail closed unless the encoding liblzma is the pinned 5.8.4.

    Version is queried from the loaded liblzma itself
    (lzma_version_string), i.e. the identical library stdlib
    lzma.compress encodes with — never from an `xz` binary found
    via PATH, which may be a different build. Queried on every
    encode (cheap; no stale cached verdict, no subprocess).
    """
    try:
        got = _pin_library().lzma_version_string()
        got = got.decode("ascii", "replace") if got else None
    except Exception:
        raise ValueError("liblzma version unreadable; refusing lzma "
                         "encode (pin %s)" % _PIN_VERSION) from None
    if got != _PIN_VERSION:
        raise ValueError("liblzma version drift: got %r, pin %s; "
                         "refusing lzma encode" % (got, _PIN_VERSION))


def _vint(n):
    # writer bounds mirror _read_vint: negative would loop forever
    # (arithmetic shift never reaches 0); >=2**64 emits a vint the
    # reader rejects as too long.
    if n < 0 or n >= (1 << 64):
        raise ValueError("vint out of range: %r" % (n,))
    out = bytearray()
    while True:
        b = n & 0x7F
        n >>= 7
        if n:
            out.append(0x80 | b)
        else:
            out.append(b)
            return bytes(out)


def _read_vint(d, pos):
    n = 0
    sh = 0
    while True:
        if pos >= len(d):
            raise ValueError("truncated vint")
        b = d[pos]
        pos += 1
        n |= (b & 0x7F) << sh
        if not b & 0x80:
            return n, pos
        sh += 7
        if sh > 63:
            raise ValueError("vint too long")


def _lzma2_data_end(xz, data_start):
    """End offset (pad-aligned) of the lzma2 data run starting at data_start."""
    q = data_start
    start = q
    while True:
        if q >= len(xz):
            raise ValueError("truncated lzma2 data")
        ctrl = xz[q]
        q += 1
        if ctrl == 0:
            eos_end = q
            while (q - start) % 4:
                if q >= len(xz):
                    raise ValueError("truncated lzma2 pad")
                if xz[q] != 0:
                    raise ValueError("bad lzma2 pad")
                q += 1
            return eos_end, q
        elif ctrl in (1, 2):
            if q + 2 > len(xz):
                raise ValueError("truncated lzma2 data")
            us = struct.unpack(">H", xz[q:q + 2])[0] + 1
            q += 2 + us
        elif ctrl >= 0x80:
            if q + 4 > len(xz):
                raise ValueError("truncated lzma2 data")
            rs = (ctrl >> 5) & 3
            uhi = ctrl & 0x1F
            us = (uhi << 16) + struct.unpack(">H", xz[q:q + 2])[0] + 1
            cs = struct.unpack(">H", xz[q + 2:q + 4])[0] + 1
            q += 4
            if rs >= 2:
                q += 1
            q += cs
        else:
            raise ValueError("bad lzma2 ctrl %r" % ctrl)


def oracle_xz(stock_xz, unc):
    """Rewrite one single-block stock preset-6 check-none XZ to oracle form."""
    xz = stock_xz
    if xz[:6] != bytes.fromhex("fd377a585a00") or xz[6:8] != b"\x00\x00":
        raise ValueError("not a check-none XZ stream")
    pos = 12
    if len(xz) < pos + 2:
        raise ValueError("truncated block header")
    b0 = xz[pos]
    hlen = (b0 + 1) * 4
    flags = xz[pos + 1]
    if flags & 0x3C or (flags & 3):
        raise ValueError("multi-filter XZ block")
    p = pos + 2
    if flags & 0x40:
        _, p = _read_vint(xz, p)
    if flags & 0x80:
        _, p = _read_vint(xz, p)
    if p + 2 > len(xz):
        raise ValueError("truncated filter flags")
    if xz[p] != 0x21:
        raise ValueError("not an LZMA2 block")
    fsize = xz[p + 1]
    if fsize > 127:
        raise ValueError("multi-byte filter size (unparseable)")
    if p + 2 + fsize > len(xz):
        raise ValueError("truncated filter props")
    dc = xz[p + 2:p + 2 + fsize]
    data_start = pos + hlen
    eos_end, data_end = _lzma2_data_end(xz, data_start)
    if data_end % 4:
        raise ValueError("misaligned lzma2 data")
    lzdata = xz[data_start:data_end]
    # b0 rule (bedded 9+4: t119/t127->2, t128+->3, u2M->3, u3M->4):
    # 4 iff unc >= 2**21, else 2 iff both vints 1B (unc,comp < 128).
    comp = eos_end - data_start
    ob0 = 4 if unc >= (1 << 21) else (2 if unc < 128 and comp < 128 else 3)
    ohlen = (ob0 + 1) * 4
    hdr = bytearray()
    hdr.append(ob0)
    hdr.append(0xC0)
    hdr += _vint(eos_end - data_start)
    hdr += _vint(unc)
    hdr += bytes([0x21, fsize]) + dc  # filter id + size from actual dc
    while len(hdr) < ohlen - 4:
        hdr.append(0)
    if len(hdr) != ohlen - 4:
        raise ValueError("block header overflow")
    hdr += struct.pack("<I", zlib.crc32(bytes(hdr)) & 0xFFFFFFFF)
    unpadded = ohlen + (eos_end - data_start)
    idx = bytearray(b"\x00\x01")
    idx += _vint(unpadded) + _vint(unc)
    while len(idx) % 4:
        idx.append(0)
    idx += struct.pack("<I", zlib.crc32(bytes(idx)) & 0xFFFFFFFF)
    back = struct.pack("<I", (len(idx) - 4) // 4) + b"\x00\x00"
    ftr = struct.pack("<I", zlib.crc32(back) & 0xFFFFFFFF)
    ftr += back + b"YZ"
    return bytes(xz[:12]) + bytes(hdr) + lzdata + bytes(idx) + ftr


def xz_encode(chunk):
    if len(chunk) == 0:
        raise ValueError("empty chunk has no LZMA2 block (store raw instead)")
    _check_pin()
    std = lzma.compress(bytes(chunk), format=lzma.FORMAT_XZ,
                        check=lzma.CHECK_NONE, preset=_PIN_PRESET)
    return oracle_xz(std, len(chunk))


def wrap_pbzx(inner, blocksize=DEFAULT_BLOCK):
    if blocksize < 1:
        raise ValueError("bad blocksize %r (want >=1)" % (blocksize,))
    chunks = [inner[i:i + blocksize] for i in range(0, len(inner), blocksize)] or [b""]
    blocks = []
    for ch in chunks:
        if len(ch) == 0:
            blocks.append((0, b""))
            continue
        fr = xz_encode(ch)
        # store-vs-compress: compressed iff comp*16 <= unc*15 (razor-verified)
        if len(fr) * 16 <= len(ch) * 15:
            blocks.append((len(ch), fr))
        else:
            blocks.append((len(ch), ch))
    return frame_pbz(b"pbzx", blocksize, blocks)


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
    from rawenc import script_main
    script_main(wrap_pbzx)
