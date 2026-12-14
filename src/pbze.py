#!/usr/bin/env python3
"""pbze outer wrapper. Derived black-box from /usr/bin/aa I/O only.
Blocks: inner split by blocksize; per block codec-frame iff
comp*16 <= unc*15 else raw; non-last blocks += 16B BE(0,next_unc,0,next_comp).
LZFSE_DYLIB env must name the OSS liblzfse.dylib (prototype-only);
read at first load, so late env changes before first encode count.
"""
import ctypes
import os
import sys
import threading
import zlib

_HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, _HERE)
from rb2 import DEFAULT_BLOCK, frame_pbz

_lib = None
_lib_lock = threading.Lock()


def _liblzfse():
    global _lib
    if _lib is None:
        with _lib_lock:
            if _lib is None:
                path = os.environ.get("LZFSE_DYLIB")
                if not path:
                    raise OSError("LZFSE_DYLIB unset: set it to the OSS liblzfse.dylib path")
                lib = ctypes.CDLL(path)
                lib.lzfse_encode_buffer.argtypes = [ctypes.c_char_p, ctypes.c_size_t,
                                                    ctypes.c_char_p, ctypes.c_size_t, ctypes.c_void_p]
                lib.lzfse_encode_buffer.restype = ctypes.c_size_t
                _lib = lib  # publish only fully-initialized state
    return _lib


def lzfse_encode(chunk):
    chunk = bytes(chunk)
    if len(chunk) == 0:
        return b""
    lib = _liblzfse()
    dst = ctypes.create_string_buffer(len(chunk) + 4096)
    n = lib.lzfse_encode_buffer(dst, len(dst), chunk, len(chunk), None)
    if n == 0:
        raise OSError("lzfse_encode_buffer failed (n=0) for %dB chunk" % len(chunk))
    return dst.raw[:n]


def zlib_encode(chunk):
    return zlib.compress(bytes(chunk), 5)


def wrap_pbze(inner, magic=b"pbze", blocksize=DEFAULT_BLOCK):
    if magic not in (b"pbze", b"pbzz"):
        raise ValueError("unknown magic %r" % (magic,))
    if blocksize < 1:
        raise ValueError("bad blocksize %r (want >=1)" % (blocksize,))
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
    script_main(wrap_pbze)
