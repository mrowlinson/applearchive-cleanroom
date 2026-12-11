#!/usr/bin/env python3
"""pbze outer wrapper. Derived black-box from /usr/bin/aa I/O only.
Blocks: inner split by blocksize; per block codec-frame iff
comp*16 <= unc*15 else raw; non-last blocks += 16B BE(0,next_unc,0,next_comp).
LZFSE_DYLIB env must name the OSS liblzfse.dylib (prototype-only).
"""
import ctypes
import os
import sys
import zlib

_HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, _HERE)
from rb2 import DEFAULT_BLOCK, frame_pbz

_DYLIB = os.environ.get("LZFSE_DYLIB")

_lib = None


def _liblzfse():
    global _lib
    if _lib is None:
        if not _DYLIB:
            raise OSError("LZFSE_DYLIB unset: set it to the OSS liblzfse.dylib path")
        _lib = ctypes.CDLL(_DYLIB)
        _lib.lzfse_encode_buffer.argtypes = [ctypes.c_char_p, ctypes.c_size_t,
                                             ctypes.c_char_p, ctypes.c_size_t, ctypes.c_void_p]
        _lib.lzfse_encode_buffer.restype = ctypes.c_size_t
    return _lib


def lzfse_encode(chunk):
    lib = _liblzfse()
    dst = ctypes.create_string_buffer(len(chunk) + 4096)
    n = lib.lzfse_encode_buffer(dst, len(dst), chunk, len(chunk), None)
    if n == 0:
        return None
    return dst.raw[:n]


def zlib_encode(chunk):
    return zlib.compress(bytes(chunk), 5)


def wrap_pbze(inner, magic=b"pbze", blocksize=DEFAULT_BLOCK):
    if magic not in (b"pbze", b"pbzz"):
        raise ValueError("unknown magic %r" % (magic,))
    chunks = [inner[i:i + blocksize] for i in range(0, len(inner), blocksize)] or [b""]
    blocks = []
    for ch in chunks:
        if magic == b"pbze":
            fr = lzfse_encode(ch)
        else:
            fr = zlib_encode(ch)
        # store-vs-compress: compressed iff comp*16 <= unc*15 (lzfse 100/100, zlib per A-6(f))
        if fr is not None and len(fr) * 16 <= len(ch) * 15:
            blocks.append((len(ch), fr))
        else:
            blocks.append((len(ch), ch))
    return frame_pbz(magic, blocksize, blocks)


if __name__ == "__main__":
    from rawenc import script_main
    script_main(wrap_pbze)
