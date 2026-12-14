#!/usr/bin/env python3
"""aad.py — decode prototype v2 (REFERENCE ONLY, not the deliverable).

Covers: multi-block chain (PRE-002) + all 7 codecs + inner TLV + extract.
Codec backends (prototype-only): stored/raw direct; zlib+xz stdlib
(bounded); lzfse/lz4/lzraven/lzbitmap in-process via libcompression
buffer API (C decode_block mirror). Validated vs oracle, never vs OSS.
"""
import ctypes
import errno
import lzma
import os
import signal
import stat
import struct
import sys
import zlib

INNER_MAGICS = (b"AA01", b"YAA1")
UINT_W = {ord("1"): 1, ord("2"): 2, ord("4"): 4, ord("8"): 8}
BLOB_W = {ord("A"): 2, ord("B"): 4, ord("C"): 8}
HASH_L = {ord("F"): 4, ord("G"): 20, ord("H"): 32, ord("I"): 48, ord("J"): 64}
TS_L = {ord("S"): 8, ord("T"): 12}


class FmtErr(Exception):
    pass


class _SoleDotdot(FmtErr):
    """fx53 (r36fs8 F1'): PAT exactly '..' — oracle modal-continue
    class, distinct from other '..' segments (abort). Subclass of
    FmtErr so non-PAT safe_join callers (H LNK) keep abort handling;
    the PAT caller catches this first."""
    pass


class _MetaEacces(Exception):
    """fx55 (r38fs9 #1): meta fd-open EACCES — caller prints the
    oracle EACCES stanza and skips remaining meta for that entry.
    Standalone (not FmtErr) so only meta sites handle it."""
    pass


# inner parse failure classes (oracle wrapper per class; prefix kept)
(PF_OK, PF_TAIL, PF_BADMAGIC, PF_HDRCUT,
 PF_VALUEOVERRUN, PF_BADSUBTYPE, PF_BLOBOVERRUN, PF_HSIZEMISMATCH,
 PF_HDRTAIL, PF_STREAMMAGIC) = range(10)


class _PFail(Exception):
    def __init__(self, cls, sub=0):
        super().__init__(cls, sub)
        self.cls = cls
        self.sub = sub


# In-process libcompression buffer-API algorithms (C decode_block
# mirror, src/aad.c): no per-block subprocess, no env-gated dylibs.
_COMP_ALG = {b"pbze": 0x801, b"pbz4": 0x100, b"pbzb": 0x702, b"pbzm": 0xD05}
_lzd = None
_scr = {}


def _comp_lib():
    global _lzd
    if _lzd is None:
        try:
            lib = ctypes.CDLL("/usr/lib/libcompression.dylib")
            lib.compression_decode_buffer.argtypes = [ctypes.c_void_p,
                                                      ctypes.c_size_t,
                                                      ctypes.c_void_p,
                                                      ctypes.c_size_t,
                                                      ctypes.c_void_p,
                                                      ctypes.c_int]
            lib.compression_decode_buffer.restype = ctypes.c_size_t
            lib.compression_decode_scratch_buffer_size.argtypes = [ctypes.c_int]
            lib.compression_decode_scratch_buffer_size.restype = ctypes.c_size_t
        except (OSError, AttributeError) as e:
            raise FmtErr("compression backend unavailable: %s" % e) from None
        _lzd = lib
    return _lzd


def _lib_dec(payload, unc, alg=0x801):
    """One block via libcompression decode_buffer (C primitive).
    -> (bytes|None, got). Scratch buffer is cached per algorithm
    (size queried once, buffer reused across blocks like C *scr_p)."""
    lib = _comp_lib()
    scr = _scr.get(alg)
    if scr is None:
        sz = lib.compression_decode_scratch_buffer_size(alg)
        scr = ctypes.create_string_buffer(sz if sz else 1)
        _scr[alg] = scr
    # +1 dst detects over-decode (unclo), mirroring C: the API
    # caps at dst_size, so unc+1 returns unc+1 iff true output
    # exceeds unc (-t-1 oracle hard-fails unclo, 94039800).
    out = ctypes.create_string_buffer(unc + 1)
    got = lib.compression_decode_buffer(out, unc + 1, bytes(payload),
                                         len(payload), scr, alg)
    if got == unc and unc:
        return bytes(out.raw[:got]), got
    if got:
        return None, got
    return None, 0


def _zbm_dec(payload, unc):
    """lzbitmap via in-process COMPRESSION_LZBITMAP (C mirror);
    -> (bytes|None, got). No ZBM_DYLIB env gate remains."""
    return _lib_dec(payload, unc, _COMP_ALG[b"pbzb"])


def _bounded_zlib(payload, unc):
    """zlib/raw-deflate decode capped at unc+1 bytes output
    (adler-broken fallback preserved). -> (bytes|None, got)."""
    attempts = [(zlib.MAX_WBITS, bytes(payload)),
                (-15, bytes(payload[2:]))]  # adler-broken fallback
    for wbits, data in attempts:
        try:
            d = zlib.decompressobj(wbits)
            out = d.decompress(data, unc + 1)
        except zlib.error:
            continue
        if len(out) > unc or d.unconsumed_tail:
            return None, unc + 1
        if not d.eof:
            continue
        # fx9decparity D2: exact length at eof (C aad tri-state
        # size-mismatch got=actual; oracle rejects short-pbzz).
        if len(out) == unc:
            return out, unc
        return None, len(out)
    return None, 0


def _bounded_lzma(payload, unc):
    """XZ-only (FORMAT_XZ: FORMAT_ALONE payloads are rejected,
    C COMPRESSION_LZMA mirror) decode capped at unc+1 bytes."""
    try:
        d = lzma.LZMADecompressor(format=lzma.FORMAT_XZ)
        out = d.decompress(bytes(payload), unc + 1)
    except lzma.LZMAError:
        return None, 0
    if len(out) > unc:
        return None, unc + 1
    if not d.eof:
        # needs_input False = output pending past the cap (overflow);
        # True = stream truncated awaiting more input.
        return (None, unc + 1) if not d.needs_input else (None, 0)
    # fx9decparity D2: exact length at eof (oracle rejects short-pbzx).
    if len(out) == unc:
        return out, unc
    return None, len(out)


def decode_block(magic, payload, unc, comp):
    """Decode one block payload -> (bytes|None, got) tri-state (C mirror).
    None+0 = undecodable (outSize -1); None+got = size mismatch."""
    if unc == 0 and comp > 0:
        # No codec kind accepts raw=0/comp>0 (bed6b Jaad Q1/Q3:
        # oracle+C reject valid-empty frames and garbage alike).
        return None, 0
    if comp == unc:
        return bytes(payload), unc
    if magic == b"pbzz":
        return _bounded_zlib(payload, unc)
    if magic == b"pbzx":
        return _bounded_lzma(payload, unc)
    if magic in _COMP_ALG:
        return _lib_dec(bytes(payload), unc, _COMP_ALG[magic])
    raise FmtErr("unknown codec %r" % magic)


STREAM_TAIL = ("Extraction failed\nextract failedError 0xbd011800\n"
                 "No more data\nread error\ntruncated stream\n"
                 "archive stream read error (header)\nstream cancelled")
PF_HDRTAIL_TAIL = STREAM_TAIL.replace(
    "archive stream read error (header)\n",
    "parsing entry header\narchive stream read error (header)\n")
PF_BLOB_TAIL = (STREAM_TAIL.replace("truncated stream\n", "")
                .replace("(header)", "(blob)"))
_BAD_PATH_STANZA = ("Extraction failed\nextract failedError 0xbd03c400\n"
                    "Invalid entry path\n"
                    "archive stream read error (header)\nstream cancelled")
NONSUPP = ("Extraction failed\nextract failedError 0xbd035000\n"
           "Invalid/non-supported archive stream\n"
           "archive stream read error (header)\nstream cancelled")


def _t1(code, msg, blob=0):
    """-t-1-only block-layer error stanzas (PARENT-024 (a),
    NOTE-60 mapping, NOTE-193 first-hand): SHORT, no
    flushing/NOP tails, no counts, no value echo."""
    s = ("Extraction failed\nextract failedError %s\n%s\n"
         "istream read error\n" % (code, msg))
    if blob:
        s += ("Refill buffer failed\nread error\n"
              "archive stream read error (blob)\n")
    else:
        s += "refill buffer\narchive stream read error (header)\n"
    return s + "stream cancelled"


def _trunc(what, blob=0):
    if what.startswith("h"):
        return _t1("0x94034400", "truncated stream header", blob)
    return _t1("0x94036c00", "truncated stream payload", blob)


def _badval(blob=0):
    return _t1("0x94036800", "corrupted stream header", blob)


def _decfail(blob=0):
    return _t1("0x94039800", "block decompression failed", blob)


def _midblob(mid):
    kind = mid["kind"]
    if kind == "trunchdr":
        return _trunc("header", 1)
    if kind == "truncpay":
        return _trunc("payload", 1)
    if kind == "badval":
        return _badval(1)
    return _decfail(1)


KNOWN_PBZ = (b"pbze", b"pbz4", b"pbzm", b"pbzb", b"pbzx", b"pbzz")


def parse_chain(data):
    """-> (inner, metas, mid). mid=None ok; else (blob)-path dict.
    inner is a bytearray (raw path: bytes alias of data) -- callers
    must not resize it while memoryview blobs from parse_inner live."""
    if len(data) == 0:
        return b"", [{"alg": "raw", "stored": True,
                      "unc": 0, "comp": 0}], None
    if len(data) < 6:
        raise FmtErr(STREAM_TAIL)
    if bytes(data[:4]) in INNER_MAGICS:
        return bytes(data), [{"alg": "raw", "stored": True,
                              "unc": len(data), "comp": len(data)}], None
    if len(data) < 12:
        raise FmtErr(NONSUPP)
    magic = bytes(data[:4])
    if magic not in KNOWN_PBZ:
        raise FmtErr(NONSUPP)
    (bsize,) = struct.unpack(">Q", data[4:12])
    if bsize == 0 or bsize > 0x8000000:
        raise FmtErr("Failed to create decompression stream\n"
                     "Error creating input stream\n"
                     "extract failedError 0x9404c000\n"
                     "invalid block size")
    inner, metas, off = bytearray(), [], 12
    k = 0
    while off < len(data):
        blob = len(inner) >= 262144
        if off + 16 > len(data):
            if not blob:
                raise FmtErr(_trunc("header"))
            return inner, metas, {"kind": "trunchdr",
                                         "a": len(data) - off, "b": 16,
                                         "c": 0, "whole": len(inner),
                                         "kcut": k}
        raw, pay = struct.unpack(">QQ", data[off:off + 16])
        if raw > bsize or pay > bsize:
            if not blob:
                raise FmtErr(_badval())
            return inner, metas, {"kind": "badval", "a": pay,
                                         "b": raw, "c": bsize,
                                         "whole": len(inner), "kcut": k}
        unc, comp = raw, pay
        if off + 16 + comp > len(data):
            if not blob:
                raise FmtErr(_trunc("payload"))
            return inner, metas, {"kind": "truncpay",
                                         "a": len(data) - off - 16,
                                         "b": comp, "c": 0,
                                         "whole": len(inner), "kcut": k}
        payload = bytes(data[off + 16:off + 16 + comp])
        blk, got = decode_block(magic, payload, unc, comp)
        if blk is None:
            out = got if got else -1
            have2 = len(data) - off - 16 - comp
            if not blob:
                raise FmtErr(_decfail(0))
            return inner, metas, {"kind": "decfail", "a": k,
                                         "b": comp, "c": unc,
                                         "whole": len(inner), "kcut": k,
                                         "out": out, "h2": have2,
                                         "pend": off + 16 + comp,
                                         "bsize": bsize}
        inner += blk
        metas.append({"alg": magic.decode("ascii"), "stored": comp == unc,
                      "unc": unc, "comp": comp, "bsize": bsize})
        off += 16 + comp
        k += 1
    return inner, metas, None


def parse_header(data, pos):
    """-> (entries, endpos). entries: list of (key, subtype, value)."""
    if pos + 6 > len(data):
        raise _PFail(PF_TAIL)
    if bytes(data[pos:pos + 4]) not in INNER_MAGICS:
        raise _PFail(PF_STREAMMAGIC if pos == 0 else PF_BADMAGIC)
    (hsize,) = struct.unpack_from("<H", data, pos + 4)
    if hsize < 6:
        raise _PFail(PF_HSIZEMISMATCH, hsize)
    end = pos + hsize
    if end > len(data):
        raise _PFail(PF_HDRTAIL)
    p = pos + 6
    entries = []
    while p < end:
        if p + 4 > end:
            raise _PFail(PF_HDRCUT)
        key = bytes(data[p:p + 3])
        st = data[p + 3]
        p += 4
        if st == ord("*"):
            val = None
        elif st in UINT_W or st in BLOB_W:
            w = (UINT_W | BLOB_W)[st]
            if p + w > end:
                raise _PFail(PF_VALUEOVERRUN)
            val = int.from_bytes(data[p:p + w], "little")
            p += w
        elif st in HASH_L:
            if p + HASH_L[st] > end:
                raise _PFail(PF_VALUEOVERRUN)
            val = bytes(data[p:p + HASH_L[st]])
            p += HASH_L[st]
        elif st in TS_L:
            if p + TS_L[st] > end:
                raise _PFail(PF_VALUEOVERRUN)
            val = bytes(data[p:p + TS_L[st]])
            p += TS_L[st]
        elif st == ord("P"):
            if p + 2 > end:
                raise _PFail(PF_VALUEOVERRUN)
            (ln,) = struct.unpack_from("<H", data, p)
            if p + 2 + ln > end:
                raise _PFail(PF_VALUEOVERRUN)
            val = bytes(data[p + 2:p + 2 + ln])
            p += 2 + ln
        else:
            raise _PFail(PF_BADSUBTYPE, st)
        entries.append((key, st, val))
    return entries, end


def parse_inner(data):
    """-> (items, fcls, fsub, shortidx, shortavail, shortend). Short item
    appended flagged; shortavail/end = its blob-region bytes/start.
    Blob values are memoryview slices of data (no per-blob copy);
    data must stay alive + unresized while items are in use."""
    mv = memoryview(data)
    items, pos, fcls, fsub = [], 0, PF_OK, 0
    shortidx, shortavail, shortend = -1, 0, 0
    while pos < len(data):
        try:
            entries, end = parse_header(data, pos)
        except _PFail as e:
            fcls, fsub = e.cls, e.sub
            break
        blobs, bp = {}, end
        bad = False
        for key, st, val in entries:
            if st in BLOB_W:
                if key == b"TYP":
                    continue  # CR-053: TYP A/B/C bare, no blob.
                if bp + val > len(data):
                    fcls, bad = PF_BLOBOVERRUN, True
                    break
                # duplicate blob keys: first wins (C first-match);
                # bp still advances per duplicate blob in the region.
                if key not in blobs:
                    blobs[key] = mv[bp:bp + val]
                bp += val
        if bad:
            shortidx = len(items)
            shortavail = len(data) - end
            shortend = end
            items.append((entries, blobs))
            break
        items.append((entries, blobs))
        pos = bp
    return items, fcls, fsub, shortidx, shortavail, shortend


def _get(entries, key):
    for k, st, v in entries:
        if k == key:
            return st, v
    return None, None


def _lit_abs(p):
    """fx44 (r30fs6 A6'): kernel-faithful absolute form of a dest
    path: join cwd physically (os.getcwd()) and drop ''/'.'
    components, but keep '..' verbatim — never normpath-collapse
    symdir/.. lexically (kernel resolves symdir->target, then ..).
    Mirrors C literal dest (aad.c extract root normalization).
    All boundary/prefix comparisons must use this one form."""
    p = os.fsdecode(p)
    if not p:
        return os.getcwd()
    if not os.path.isabs(p):
        p = os.path.join(os.getcwd(), p)
    parts = [c for c in p.split(os.sep) if c not in ("", ".")]
    return os.sep + os.sep.join(parts) if parts else os.sep


def safe_join(root, rel):
    # C safe_join contract (aad.c) + fx4 clusters E+D: truncate rel
    # at the first NUL before segment processing (oracle strlen
    # semantics); reject empty-after-truncation, leading '/', '..'
    # segments, a trailing '/', interior '.' segments (not first,
    # not last) and interior empty segments ('//'); leading './'
    # and a trailing '/.' segment are stripped.
    _nul = rel.find(b"\x00")
    if _nul >= 0:
        rel = rel[:_nul]
    if not rel or rel[:1] == b"/" or rel.endswith(b"/"):
        raise FmtErr("path traversal")
    if rel == b".." or rel == b"./..":
        # fx53 sole '..' — modal class; fx55 (r38fs9 #3): "./.."
        # too (only that spelling; "././.." abort-class probed).
        raise _SoleDotdot("path traversal")
    parts = rel.split(b"/")
    out = _lit_abs(root)
    for _idx, part in enumerate(parts):
        if part == b"":
            raise FmtErr("path traversal")
        if part == b".":
            if _idx != 0 and _idx != len(parts) - 1:
                raise FmtErr("path traversal")
            continue
        if part == b"..":
            raise FmtErr("path traversal")
        out = os.path.join(out, part.decode("utf-8", "surrogateescape"))
    base = _lit_abs(root)
    prefix = base if base.endswith(os.sep) else base + os.sep
    if out != base and not out.startswith(prefix):
        raise FmtErr("path escape")
    if len(os.fsencode(out)) >= 4096:
        raise FmtErr("path traversal")
    return out


_libc = None


class _AttrList(ctypes.Structure):
    _fields_ = [("bitmapcount", ctypes.c_ushort), ("reserved", ctypes.c_ushort),
                ("commonattr", ctypes.c_uint), ("volattr", ctypes.c_uint),
                ("dirattr", ctypes.c_uint), ("fileattr", ctypes.c_uint),
                ("forkattr", ctypes.c_uint)]


def _lib():
    global _libc
    if _libc is None:
        try:
            lib = ctypes.CDLL("/usr/lib/libc.dylib", use_errno=True)
            lib.setxattr.argtypes = [ctypes.c_char_p, ctypes.c_char_p,
                                     ctypes.c_void_p, ctypes.c_size_t,
                                     ctypes.c_int, ctypes.c_int]
            lib.fsetxattr.argtypes = [ctypes.c_int, ctypes.c_char_p,
                                      ctypes.c_void_p, ctypes.c_size_t,
                                      ctypes.c_uint32, ctypes.c_int]
            lib.fsetxattr.restype = ctypes.c_int
            lib.setxattr.restype = ctypes.c_int
            lib.setattrlist.argtypes = [ctypes.c_char_p, ctypes.c_void_p,
                                        ctypes.c_void_p, ctypes.c_size_t,
                                        ctypes.c_ulong]
            lib.setattrlist.restype = ctypes.c_int
            # fx53: fsetattrlist fd form (unistd.h, macOS 10.6+).
            lib.fsetattrlist.argtypes = [ctypes.c_int, ctypes.c_void_p,
                                         ctypes.c_void_p, ctypes.c_size_t,
                                         ctypes.c_uint]
            lib.fsetattrlist.restype = ctypes.c_int
        except (OSError, AttributeError) as e:
            raise FmtErr("xattr backend unavailable: %s" % e) from None
        _libc = lib
    return _libc


def _ts_ns(raw):
    sec = int.from_bytes(raw[:8], "little", signed=True)
    ns = int.from_bytes(raw[8:12], "little") if len(raw) == 12 else 0
    return sec * 1000000000 + ns


def apply_xattr_blob(target, blob, islink, fd=None):
    libc = _lib()
    pos = 0
    while pos + 4 <= len(blob):
        size = int.from_bytes(blob[pos:pos + 4], "little")
        if size < 4 or pos + size > len(blob):
            raise FmtErr("bad xattr record at %d" % pos)
        rec = bytes(blob[pos + 4:pos + size])
        nul = rec.find(b"\0")
        if nul < 0:
            raise FmtErr("xattr name unterminated at %d" % pos)
        name, val = bytes(rec[:nul]), bytes(rec[nul + 1:])
        if fd is not None:
            # fx24fs2: >=PATH_MAX regular file via fsetxattr.
            r = libc.fsetxattr(fd, name, val, len(val), 0, 0)
        else:
            r = libc.setxattr(target.encode("utf-8", "surrogateescape"), name,
                              val, len(val), 0, 1 if islink else 0)
        if r != 0:
            raise FmtErr("setxattr %r failed (errno %d)"
                         % (name, ctypes.get_errno()))
        pos += size
    if pos != len(blob):
        raise FmtErr("xattr trailing bytes")


def apply_xattr_only(target, entries, blobs, islink, root=None):
    xat = blobs.get(b"XAT")
    if xat:
        if not islink:
            # fx53 (r36fs8 F3'): fd-relative fsetxattr for ALL
            # lengths (was >=1024 only). Parent-dirfd + basename
            # O_NOFOLLOW pins phase-1's inode; a post-link symlink
            # swap fails the open and we refuse (FmtErr, same strict
            # stanza class as a path setxattr failure) instead of
            # following it out of the jail. Non-REG/DIR fds keep the
            # legacy path verdict. C mirror: apply_xattr_only.
            try:
                pfd, base = _open_parent_fd(target, root)
            except PermissionError:
                raise _MetaEacces("setxattr target unavailable")
            except OSError:
                raise FmtErr("setxattr target unavailable")
            try:
                fd = os.open(base, os.O_RDONLY | os.O_NONBLOCK
                             | getattr(os, "O_NOFOLLOW", 0), dir_fd=pfd)
            except PermissionError:
                raise _MetaEacces("setxattr target unavailable")
            except OSError:
                raise FmtErr("setxattr target unavailable")
            finally:
                os.close(pfd)
            try:
                _m = os.fstat(fd).st_mode
                if stat.S_ISREG(_m) or stat.S_ISDIR(_m) or stat.S_ISFIFO(_m):
                    apply_xattr_blob(target, xat, islink, fd=fd)
                    return
            finally:
                os.close(fd)
        apply_xattr_blob(target, xat, islink)


def _uintval(entries, key):
    """UINT-subtype int value or None (archive-controlled subtypes
    gated: HASH/TS/P bytes and '*' None never reach chown/chmod)."""
    st, v = _get(entries, key)
    return v if (st in UINT_W and isinstance(v, int)) else None


def _tsval(entries, key):
    """TS-subtype (S/T) bytes value or None."""
    st, v = _get(entries, key)
    return v if (st in TS_L and isinstance(v, bytes)
                 and len(v) in (8, 12)) else None


def _set_crtime(target, raw, islink):
    """Best-effort CTM birthtime via setattrlist (C set_one_time
    ATTR_CMN_CRTIME mirror); never fails the run."""
    try:
        libc = _lib()
        sec = int.from_bytes(raw[:8], "little", signed=True)
        nsec = int.from_bytes(raw[8:12], "little") if len(raw) == 12 else 0
        al = _AttrList(5, 0, 0x200, 0, 0, 0, 0)  # ATTR_CMN_CRTIME
        buf = ctypes.create_string_buffer(struct.pack("<qq", sec, nsec), 16)
        libc.setattrlist(target.encode("utf-8", "surrogateescape"),
                         ctypes.byref(al), buf, 16, 1 if islink else 0)
    except Exception:
        pass


def _set_crtime_fd(fd, raw):
    """fx53: CTM birthtime on pinned fd via fsetattrlist (C
    set_one_time_fd mirror); best-effort, never fails the run."""
    try:
        libc = _lib()
        sec = int.from_bytes(raw[:8], "little", signed=True)
        nsec = int.from_bytes(raw[8:12], "little") if len(raw) == 12 else 0
        al = _AttrList(5, 0, 0x200, 0, 0, 0, 0)  # ATTR_CMN_CRTIME
        buf = ctypes.create_string_buffer(struct.pack("<qq", sec, nsec), 16)
        libc.fsetattrlist(fd, ctypes.byref(al), buf, 16, 0)
    except Exception:
        pass


def _set_mode_fd(fd, mode):
    """fx55 (r38fs9 #5): suid/sgid mode on pinned fd via
    fsetattrlist ATTR_CMN_ACCESSMASK (fchmod strips on nosuid;
    oracle preserves, probe-proven). True on success."""
    try:
        libc = _lib()
        al = _AttrList(5, 0, 0x20000, 0, 0, 0, 0)  # ATTR_CMN_ACCESSMASK
        buf = ctypes.create_string_buffer(struct.pack("<I", mode), 4)
        return libc.fsetattrlist(fd, ctypes.byref(al), buf, 4, 0) == 0
    except Exception:
        return False


def _fchownat_nofollow(dirfd, name, uid, gid):
    """fx61 (P18-2): fchownat AT_SYMLINK_NOFOLLOW via ctypes
    (os.lchown has no dir_fd on macOS)."""
    libc = _lib()
    if not hasattr(libc, "fchownat"):
        libc.fchownat.argtypes = [ctypes.c_int, ctypes.c_char_p,
                                  ctypes.c_uint, ctypes.c_uint,
                                  ctypes.c_int]
        libc.fchownat.restype = ctypes.c_int
    libc.fchownat(dirfd, name.encode("utf-8", "surrogateescape"),
                  uid & 0xFFFFFFFF, gid & 0xFFFFFFFF,
                  getattr(os, "AT_SYMLINK_NOFOLLOW", 0x20))


def apply_rest(target, entries, blobs, islink, root=None):
    """-> 1 iff fd-arm open failed EACCES (fx55 #1), else 0/None."""
    mod = _uintval(entries, b"MOD")
    # uid/gid truncated to uid_t/gid_t (C cast); 0xFFFFFFFF is the
    # no-change sentinel. Only the caller's own uid/gid are applied:
    # archive-controlled arbitrary-owner chown is refused (sentinel).
    uid_t = _uintval(entries, b"UID")
    gid_t = _uintval(entries, b"GID")
    uid_arg = -1
    if uid_t is not None and (uid_t & 0xFFFFFFFF) == os.getuid():
        uid_arg = uid_t & 0xFFFFFFFF
    gid_arg = -1
    if gid_t is not None and (gid_t & 0xFFFFFFFF) == os.getgid():
        gid_arg = gid_t & 0xFFFFFFFF
    if not islink:
        # fx53 (r36fs8 F3'): fd-relative meta for ALL lengths (was
        # >=1024 only; <1024 applied by name and FOLLOWED a post-link
        # symlink swap — victim mode changed, r36fs8 proven). Parent
        # dirfd + basename O_NOFOLLOW pins phase-1's inode:
        # fchown/fchmod/utime(fd)/fsetattrlist-CRTIME. Open failure
        # (swap/missing) skips silently (best-effort) — never falls
        # back to by-name ops. C mirror: apply_rest.
        try:
            pfd, base = _open_parent_fd(target, root)
            try:
                fd = os.open(base, os.O_RDONLY | os.O_NONBLOCK
                             | getattr(os, "O_NOFOLLOW", 0), dir_fd=pfd)
            finally:
                os.close(pfd)
        except PermissionError:
            return 1
        except OSError:
            return
        try:
            _m = os.fstat(fd).st_mode
            if not (stat.S_ISREG(_m) or stat.S_ISDIR(_m)
                    or stat.S_ISFIFO(_m)):
                # FIFO included: fd ops apply identically (ff-tree).
                return
            if uid_arg >= 0 or gid_arg >= 0:
                try:
                    os.fchown(fd, uid_arg, gid_arg)
                except (OSError, OverflowError, ValueError):
                    pass
            if mod is not None:
                # fx55 #5: suid/sgid-carrying modes via
                # fsetattrlist (fchmod &0o777 strips them even on
                # suid volumes); normal modes unchanged (& 0o777).
                if (mod & 0o6000) and _set_mode_fd(fd, mod & 0o7777):
                    pass
                else:
                    # & 0o7777 (was & 0o777): preserves sticky on
                    # the normal path exactly as C fchmod does.
                    try:
                        os.fchmod(fd, mod & 0o7777)
                    except (OSError, OverflowError, ValueError):
                        pass
            _mtm = _tsval(entries, b"MTM")
            if _mtm is not None:
                try:
                    _ns = _ts_ns(_mtm)
                    os.utime(fd, ns=(_ns, _ns))
                except (OSError, OverflowError, ValueError):
                    pass
            _ctm = _tsval(entries, b"CTM")
            if _ctm is not None:
                _set_crtime_fd(fd, _ctm)
        finally:
            os.close(fd)
        return
    # fx61 (P18-2): symlink meta via pinned parent dirfd +
    # basename NOFOLLOW ops (fchownat / chmod+utime dir_fd
    # follow=False), so a parent swap after phase 1 cannot
    # redirect meta out of the jail (was by-name full path).
    # CTM: no fd form for symlinks, kept by-name (C residual).
    try:
        pfd, base = _open_parent_fd(target, root)
    except OSError:
        return
    try:
        if uid_arg >= 0 or gid_arg >= 0:
            try:
                _fchownat_nofollow(pfd, base, uid_arg, gid_arg)
            except Exception:
                pass
        if mod is not None:
            try:
                os.chmod(base, mod & 0o7777, dir_fd=pfd,
                         follow_symlinks=False)
            except (OSError, OverflowError, ValueError,
                    NotImplementedError):
                pass
        mtm = _tsval(entries, b"MTM")
        if mtm is not None:
            try:
                ns = _ts_ns(mtm)
                os.utime(base, ns=(ns, ns), dir_fd=pfd,
                         follow_symlinks=False)
            except (OSError, OverflowError, ValueError):
                pass
    finally:
        os.close(pfd)
    ctm = _tsval(entries, b"CTM")
    if ctm is not None:
        _set_crtime(target, ctm, islink)


def _show(bs):
    return bs.decode("utf-8", "surrogateescape")


def _stderr_raw():
    # Print non-UTF8 PAT/LNK bytes raw (C %.*s mirror): default stderr
    # backslashreplace would emit literal \udcXX escapes instead.
    try:
        sys.stderr.reconfigure(errors="surrogateescape")
    except Exception:
        pass


def print_hdr(done, code):
    if not done[0]:
        print("Error 0x%08x" % code, file=sys.stderr)
        done[0] = True


_WSTANZA_BUDGET = 8115


def _write_fail_stanza(hdr, e):
    # fx42 (r27 A1/A6): oracle write-fail modal stanza (header
    # 0xc302a81b + "<strerror>: write/flush buf/write failed -1"),
    # budget-capped like src/aad.c write_fail_stanza (cost = line
    # bytes incl newline + 2; hdr[1] tracks used; stop-all when a
    # line does not fit). Trailer still counts every failure.
    if len(hdr) < 2:
        hdr.append(0)
    was = hdr[0]
    print_hdr(hdr, 0xc302a81b)
    if hdr[0] and not was:
        hdr[1] += 20  # "Error 0xc302a81b\n" cost (18+2)
    for line in ("%s: write\n" % os.strerror(e if e else errno.EIO),
                 "flush buf\n", "write failed -1\n"):
        if hdr[1] > _WSTANZA_BUDGET:
            return
        cost = len(line) + 2
        if hdr[1] + cost > _WSTANZA_BUDGET:
            hdr[1] = _WSTANZA_BUDGET + 1
            return
        hdr[1] += cost
        sys.stderr.write(line)


def eisdir_err(done, path):
    s = path.rstrip("/") or "/"
    b = os.path.basename(s) or s
    a = s if os.path.isabs(s) else os.path.join(os.getcwd(), s)
    print_hdr(done, 0xc305ac15)
    print("Is a directory: %s\nIs a directory: %s\nopening output file: %s"
          % (b, a, a), file=sys.stderr)


class _RootFailed(Exception):
    """fx44 (r30fs6 A4'/A5'): extraction-root creation failed the
    oracle way — bare "extract failed" already written to stderr
    by extract(); main() maps this to rc1 with no further output
    (midchain included, matching the C cli.c pre-check)."""


class _DeepParent(Exception):
    pass


def _tline(pfx, pat):
    """fx61: oracle stderr lines cap at 1023 chars; truncate the
    PAT portion of fx61 deep/band lines to fit (ascii-exact)."""
    _s = pat if isinstance(pat, str) else _show(pat)
    _allow = 1023 - len(pfx)
    return pfx + (_s[:_allow] if _allow > 0 else "")


def _deep_target(target):
    return len(os.fsencode(target)) >= 1024


class _BlockedParent(Exception):
    """fx4 cluster A: a non-dir parent component strictly below the
    extraction root. The occupant is left untouched (never
    unlinked/replaced) and nothing is created beneath it; repl
    records the prefix purely as modal taint for the child."""


def _open_dir_conn(name, follow, dir_fd=None):
    """fx55 (r38fs9 #4): descend-open with x-only retry. Darwin
    has no O_PATH; O_EXEC|O_DIRECTORY (O_SEARCH) is the search-only
    analogue (usable dirfd, probe-proven) — hasattr-guarded, retry
    on EACCES only, follow/NOFOLLOW split preserved. C mirror:
    openat_dir src/aad.c."""
    _flags = (os.O_RDONLY | getattr(os, "O_DIRECTORY", 0)
              | (0 if follow else getattr(os, "O_NOFOLLOW", 0)))
    try:
        return os.open(name, _flags, dir_fd=dir_fd)
    except PermissionError:
        _ex = getattr(os, "O_EXEC", None)
        if _ex is None:
            _ex = getattr(os, "O_PATH", None)
        if _ex is None:
            raise
        return os.open(name, _ex | getattr(os, "O_DIRECTORY", 0)
                       | (0 if follow else
                          getattr(os, "O_NOFOLLOW", 0)), dir_fd=dir_fd)


def _mkparents(path, repl, boundary=None, block_below=False,
               abs_cap=False):
    """Gated parents (G9 modal, NOTE-048): missing -> mkdir 0755;
    non-dir occupant -> unlink + mkdir 0755 + record in repl,
    unless block_below (fx4 cluster A: strictly-below-root non-dir
    occupants raise _BlockedParent instead of being replaced).
    With boundary (the extraction root): the climb stops at the
    boundary and a non-dir occupant strictly above it is refused
    (OSError) instead of replaced — never destroy outside root."""
    bnd = _lit_abs(boundary) if boundary is not None else None
    # fx61 (P18-4): root="/" boundary prefix is "/" itself, not
    # "//" (bnd + sep never matched, so below-root symlinks like
    # /tmp were treated as at/above-root and followed).
    _bp = bnd if (bnd is None or bnd.endswith(os.sep)) else bnd + os.sep
    prefs = []
    cur = path
    while cur and cur != "/" and cur != ".":
        prefs.append(cur)
        if bnd is not None and cur == bnd:
            break
        nxt = os.path.dirname(cur)
        if nxt == cur:
            break
        cur = nxt
    if not prefs:
        return
    # fx48 (r33fs7 F2'): dirfd-chained walk — every stat/mkdir/
    # unlink below is relative to the pinned parent fd (the old
    # full-prefix-string loop re-resolved each parent component
    # per call, so a component swapped to a symlink between the
    # lstat and the mkdir could create dirs outside the jail).
    # Branch outcomes (modal/refusal/repl) are the former loop's,
    # verbatim; descend opens follow only for at/above-root
    # link-to-dir keeps, NOFOLLOW for real dirs (ELOOP-races fail
    # closed as OSError). C mirror: mkdirs_parent src/aad.c.
    _anchor = os.sep if os.path.isabs(prefs[-1]) else "."
    _fd = os.open(_anchor,
                  os.O_RDONLY | getattr(os, "O_DIRECTORY", 0))

    def _descend(seg, follow):
        nonlocal _fd
        _nfd = _open_dir_conn(seg, follow, dir_fd=_fd)
        os.close(_fd)
        _fd = _nfd

    try:
        _fpar = os.path.dirname(prefs[-1])
        if _fpar and _fpar != _anchor:
            for _comp in _fpar.split(os.sep):
                if _comp in ("", "."):
                    continue
                _descend(_comp, True)
        _prev = None
        for prefix in reversed(prefs):
            if abs_cap and len(os.fsencode(prefix)) >= 1024:
                # fx61 (P02#2): oracle parent-abs >=1024 refusal.
                raise _DeepParent(prefix)
            if _prev is None:
                seg = os.path.basename(prefix) or prefix
            else:
                seg = prefix[len(_prev):].lstrip(os.sep)
            _prev = prefix
            if seg == "":
                continue
            _done = False
            try:
                st = os.stat(seg, dir_fd=_fd, follow_symlinks=False)
            except FileNotFoundError:
                try:
                    os.mkdir(seg, 0o755, dir_fd=_fd)
                    _done = True
                except FileExistsError:
                    st = os.stat(seg, dir_fd=_fd,
                                 follow_symlinks=False)
                    if stat.S_ISDIR(st.st_mode):
                        _done = True
                    # race loser non-dir: fall through to the same
                    # modal replace as the steady-state path.
            else:
                if stat.S_ISDIR(st.st_mode):
                    _done = True
            if _done:
                _descend(seg, False)
                continue
            if bnd is not None and block_below and prefix != bnd and \
                    prefix.startswith(_bp):
                if prefix not in repl:
                    repl.append(prefix)
                raise _BlockedParent(prefix)
            if bnd is not None and stat.S_ISLNK(st.st_mode) and \
                    prefix != bnd and \
                    not prefix.startswith(_bp):
                # fx44 (r30fs6 A6'): an at/above-root symlink
                # component of the dest (incl. symdir in
                # symdir/../sub) follows to a dir and is kept —
                # C mkone_root mirror. Dangling/to-file falls
                # through to the above-root refusal below.
                # Below-root symlinks never reach here
                # (block_below raised first).
                try:
                    _stt = os.stat(seg, dir_fd=_fd)
                except OSError:
                    _stt = None
                if _stt is not None and stat.S_ISDIR(_stt.st_mode):
                    _descend(seg, True)
                    continue
            if bnd is not None and prefix != bnd and \
                    not prefix.startswith(_bp):
                raise OSError("refusing to replace non-directory "
                              "above extraction root: %s" % prefix)
            if bnd is not None and prefix == bnd and \
                    stat.S_ISLNK(st.st_mode):
                # fx39 (r27fs5 A2): the dest root itself may be a
                # user symlink-to-dir: follow+keep, never unlink
                # (C mkone_root mirror). Dangling/to-non-dir refuses.
                try:
                    _stt = os.stat(seg, dir_fd=_fd)
                except OSError:
                    raise OSError("refusing to replace "
                                  "non-directory at extraction "
                                  "root: %s" % prefix)
                if stat.S_ISDIR(_stt.st_mode):
                    _descend(seg, True)
                    continue
                raise OSError("refusing to replace non-directory "
                              "at extraction root: %s" % prefix)
            if bnd is not None and prefix == bnd:
                # fx44 (r30fs6 A5'): a non-dir occupant AT the
                # root is refused, never replaced (oracle rc1
                # "extract failed", occupant kept). Dir/link-to-dir
                # continued above.
                raise OSError("refusing to replace non-directory "
                              "at extraction root: %s" % prefix)
            os.unlink(seg, dir_fd=_fd)
            os.mkdir(seg, 0o755, dir_fd=_fd)
            if prefix not in repl:
                repl.append(prefix)
            _descend(seg, False)
    finally:
        os.close(_fd)


def _try_mkparents(path, repl, boundary=None, abs_cap=False):
    """-> 0 ok, 2 blocked-parent (fx4 cluster A: fall through to
    the modal under-repl check), 1 on OSError (caller aborts)."""
    try:
        _mkparents(path, repl, boundary, block_below=True,
                   abs_cap=abs_cap)
    except _BlockedParent:
        return 2
    except _DeepParent:
        return 3
    except OSError:
        return 1
    return 0


class _Seen(dict):
    """fx4 cluster C seen map (target -> kind) + fx15fs A1
    inode mirror ((dev, ino) -> first archive-created kind)
    and A9-4 warning count. Plain-dict callers keep byte-only
    behavior via getattr fallbacks in the helpers below."""

    def __init__(self):
        super().__init__()
        self.ino = {}
        self.nwarn = 0


def _seen_reg(seen, target, kind):
    if seen is None:
        return
    seen[target] = kind
    ino = getattr(seen, "ino", None)
    if ino is None:
        return
    try:
        st = os.lstat(target)
    except OSError:
        return
    ino.setdefault((st.st_dev, st.st_ino), kind)


def _seen_ino_get(seen, target):
    if seen is None:
        return None
    ino = getattr(seen, "ino", None)
    if not ino:
        return None
    try:
        st = os.lstat(target)
    except OSError:
        return None
    return ino.get((st.st_dev, st.st_ino))


def _dup_fail(nk, prev, pat, target, hdr):
    """fx4 cluster C: type-changing duplicate keeps first; oracle
    stanza per attempted new kind (C dup_fail mirror). prev 'P' ->
    F is the deterministic-modal deliberate divergence (oracle
    hangs in a blocking fifo open; see report).
    fx15fs A1-3: non-ASCII PAT dup stanza is a lone "\\n" in
    oracle (no header, no scount; caller still counts failed).
    Returns 1 when suppressed."""
    if any(b >= 0x80 for b in bytes(pat)):
        print("", file=sys.stderr)
        return 1
    rel = _show(pat)
    if nk == "D":
        print_hdr(hdr, 0xc804d800)
        print("mkdir failed: %s\ncreating fs object: %s" % (rel, rel),
              file=sys.stderr)
    elif nk == "L":
        print_hdr(hdr, 0xc8050011)
        print("File exists: symlink %s\ncreating fs object: %s"
              % (rel, rel), file=sys.stderr)
    elif nk == "P":
        print_hdr(hdr, 0xc8051c11)
        print("File exists: mkfifo %s\ncreating fs object: %s"
              % (rel, rel), file=sys.stderr)
    elif prev == "L":  # F on archive symlink: ELOOP
        print_hdr(hdr, 0xc305ac3e)
        print("Too many levels of symbolic links: %s\n"
              "Too many levels of symbolic links: %s\n"
              "opening output file: %s" % (rel, target, target),
              file=sys.stderr)
    else:  # F on archive fifo: deterministic modal
        print_hdr(hdr, 0x83058800)
        print("a parent of path is not a directory: %s\ninvalid path: %s"
              % (rel, rel), file=sys.stderr)
    return 0


def _under_repl_cfail(pat, target, repl, islink, cfails, htargets=None):
    """Modal under-replaced stanza: 0 = not under, 1 = H-target
    silent, 2 = cfail recorded (caller counts the failure)."""
    if not _under_repl(target, repl):
        return 0
    if htargets is not None and bytes(pat) in htargets:
        return 1
    cfails.append((_show(pat), islink))
    return 2


def _open_parent_fd(path, root=None):
    """fx24fs2: (fd, base) for path's parent via component walk with
    dir_fd chaining (long-path safe; caller closes fd). Raises
    OSError. C mirror: f_parent_fd src/aad.c.
    fx33dirfd (r24fs4 A3racer): component opens carry O_NOFOLLOW
    (initial sep|"." anchor exempt) so a symlink swapped into a
    parent component after the path checks fails ELOOP here
    instead of being followed out of the jail.
    fx39 (r27fs5 A2): with root (the user dest), components at/
    above the root FOLLOW symlinks; O_NOFOLLOW only below root
    (C rootlen-split mirror). root=None: NOFOLLOW everywhere."""
    if root is not None:
        ap = _lit_abs(path)
        bnd = _lit_abs(root)
        parent, base = os.path.split(ap)
        if not parent:
            parent = "."
        fd = os.open(os.sep if os.path.isabs(parent) else ".",
                     os.O_RDONLY | getattr(os, "O_DIRECTORY", 0))
        cum = os.sep if os.path.isabs(parent) else "."
        try:
            for comp in parent.split(os.sep):
                if comp in ("", "."):
                    continue
                cum = os.path.join(cum, comp)
                _follow = cum == bnd or bnd.startswith(cum + os.sep)
                nfd = _open_dir_conn(comp, _follow, dir_fd=fd)
                os.close(fd)
                fd = nfd
        except BaseException:
            os.close(fd)
            raise
        return fd, base
    parent, base = os.path.split(path)
    if not parent:
        parent = "."
    fd = os.open(os.sep if os.path.isabs(parent) else ".",
                 os.O_RDONLY | getattr(os, "O_DIRECTORY", 0))
    try:
        for comp in parent.split(os.sep):
            if comp in ("", "."):
                continue
            nfd = _open_dir_conn(comp, False, dir_fd=fd)
            os.close(fd)
            fd = nfd
    except BaseException:
        os.close(fd)
        raise
    return fd, base


def _write_file(target, data, seen=None, root=None):
    """Create/truncate target with data, parent-dirfd relative
    (fx24fs2 long paths). Symlink/fifo occupants are unlinked
    first (never written through); a planted regular occupant
    (inode absent from the seen registry) is unlinked too —
    oracle unlink+create probed nlink==1 and >1 — while an
    archive-created occupant writes through (A5-6). The open
    itself uses O_NOFOLLOW. -> (0,0) ok, (1,0) is-directory,
    (2,0) OSError (open/unlink/parent), (3,errno) write/flush
    OSError (fx37 A8c-py: oracle modal-continues past a write
    failure, partial stays; fx42: errno feeds the modal stanza)."""
    try:
        pfd, base = _open_parent_fd(target, root)
    except OSError:
        return (2, 0)
    if not base:
        os.close(pfd)
        return (2, 0)
    try:
        try:
            st = os.lstat(base, dir_fd=pfd)
        except FileNotFoundError:
            st = None
        except OSError:
            return (2, 0)
        if st is not None:
            if stat.S_ISDIR(st.st_mode):
                return (1, 0)
            _break = (stat.S_ISLNK(st.st_mode)
                      or stat.S_ISFIFO(st.st_mode))
            if stat.S_ISREG(st.st_mode):
                _ino = getattr(seen, "ino", None) if seen is not None else None
                if _ino is not None and _ino.get(
                        (st.st_dev, st.st_ino)) is None:
                    _break = True
            if _break:
                try:
                    os.unlink(base, dir_fd=pfd)
                except OSError:
                    return (2, 0)
        flags = os.O_WRONLY | os.O_CREAT | os.O_TRUNC | getattr(os, "O_NOFOLLOW", 0)
        try:
            fd = os.open(base, flags, 0o666, dir_fd=pfd)
        except IsADirectoryError:
            return (1, 0)
        except OSError:
            return (2, 0)
        try:
            with os.fdopen(fd, "wb") as f:
                f.write(data)
        except IsADirectoryError:
            return (1, 0)
        except OSError as _e:
            return (3, _e.errno or 0)
        return (0, 0)
    finally:
        os.close(pfd)


def _dat_offset(entries):
    """-> (offset, len) of the first DAT blob in the blob region,
    or (None, 0) when no DAT blob entry exists (CR-053 TYP bare)."""
    off = 0
    for key, st, val in entries:
        if st not in BLOB_W or key == b"TYP":
            continue
        if key == b"DAT":
            return off, val
        off += val
    return None, 0


def _under_repl(target, repl):
    for prefix in repl:
        _pfx = prefix if prefix.endswith(os.sep) else prefix + os.sep
        if target.startswith(_pfx):
            return True
    return False


def _extract_htargets(items):
    htargets = set()
    for entries0, _ in items:
        _, typ0 = _get(entries0, b"TYP")
        lst0, lnk0 = _get(entries0, b"LNK")
        if typ0 == ord("H") and lst0 == ord("P") and lnk0:
            # fx4 cluster E: LNK truncates at first NUL (both sides).
            htargets.add(bytes(lnk0).split(b"\x00")[0])
    return htargets


def _extract_phase1(items, root, midchain, shortidx, shortpresent,
                    whole, shortend, inner, repl, htargets, files,
                    dirs, scols, fsts, eis, hlc_first, hlinks, cfails,
                    hdr, failed, scount, aborted, shortstop, seen=None,
                    hlc_bad=None):
    # phase 1: create everything, forward. aborts stop creation only.
    for k, (entries, blobs) in enumerate(items):
        if aborted or shortstop:
            break
        _stop, failed, scount, aborted, shortstop = _extract_item(
            k, entries, blobs, items, root, midchain, shortidx,
            shortpresent, whole, shortend, inner, repl, htargets,
            files, dirs, scols, fsts, eis, hlc_first, hlinks, cfails,
            hdr, failed, scount, aborted, shortstop, seen=seen,
            hlc_bad=hlc_bad)
        if _stop:
            break
    return failed, scount, aborted, shortstop


def _extract_item(k, entries, blobs, items, root, midchain, shortidx,
                  shortpresent, whole, shortend, inner, repl, htargets,
                  files, dirs, scols, fsts, eis, hlc_first, hlinks,
                  cfails, hdr, failed, scount, aborted, shortstop,
                  seen=None, hlc_bad=None):
    def abort(msg):
        if msg:
            print(msg, file=sys.stderr)
        return True

    tst, typ = _get(entries, b"TYP")
    pst, pat = _get(entries, b"PAT")
    if typ is None:
        print("Extraction failed\nextract failedError 0xbd03ac00\n"
              "Invalid entry: no TYP field\n"
              "archive stream read error (header)\nstream cancelled",
              file=sys.stderr)
        failed += 1
        hdr[0] = True
        aborted = True
        return (True, failed, scount, aborted, shortstop)
    if tst not in UINT_W:
        tn = {ord("P"): 2, ord("S"): 4, ord("T"): 4, ord("*"): 0,
              ord("F"): 3, ord("G"): 3, ord("H"): 3, ord("I"): 3,
              ord("J"): 3, ord("A"): 5, ord("B"): 5,
              ord("C"): 5}.get(tst)
        if tn is not None:
            print("Extraction failed\nextract failedError 0xe5099400\n"
                  "invalid type %d, expected UINT\n"
                  "Invalid entry: no TYP field\n"
                  "archive stream read error (header)\nstream cancelled"
                  % tn, file=sys.stderr)
        else:
            print("aad: TYP non-uint subtype 0x%02x" % tst,
                  file=sys.stderr)
        failed += 1
        hdr[0] = True
        aborted = True
        return (True, failed, scount, aborted, shortstop)
    if pat is None or pst != ord("P"):
        return (False, failed, scount, aborted, shortstop)
    # fx15fs A9-4: raw PAT len >= 1024 drops the entry (known
    # TYPs; warn accumulated on seen, printed by extract() iff
    # no Error header), evaluated BEFORE NUL truncation.
    if len(pat) >= 1024 and typ in (ord("B"), ord("C"), ord("D"),
                                     ord("F"), ord("H"), ord("L"),
                                     ord("P"), ord("S")):
        if seen is not None and hasattr(seen, "nwarn"):
            seen.nwarn += 1
        return (False, failed, scount, aborted, shortstop)
    # fx4 cluster E: PAT truncates at first NUL (all-NUL -> empty).
    pat = bytes(pat).split(b"\x00")[0]
    if len(pat) == 0:
        if typ == ord("D"):
            dirs.append((root, entries, blobs, k))
        elif typ == ord("F"):
            eis.append(root)
            failed += 1
            scount += 1
        elif typ == ord("L"):
            # fx4 probe Z2: empty-PAT L fails File-exists (rc1).
            print_hdr(hdr, 0xc8050011)
            print("File exists: symlink \ncreating fs object: ",
                  file=sys.stderr)
            failed += 1
            scount += 1
        return (False, failed, scount, aborted, shortstop)
    try:
        target = safe_join(root, pat)
    except _SoleDotdot:
        # fx53 (r36fs8 F1'): sole '..' — oracle modal 0x83055800
        # `invalid path: ..` x2 + count 1 + CONTINUE (ztail out).
        print_hdr(hdr, 0x83055800)
        print("invalid path: %s\ninvalid path: %s"
              % (_show(pat), _show(pat)), file=sys.stderr)
        failed += 1
        scount += 1
        return (False, failed, scount, aborted, shortstop)
    except FmtErr:
        aborted = abort(_BAD_PATH_STANZA)
        failed += 1
        hdr[0] = True
        return (True, failed, scount, aborted, shortstop)
    if midchain and shortidx == -1 and items and k == len(items) - 1:
        return (False, failed, scount, aborted, shortstop)  # midchain clean parse: last item dropped (E4)
    # fx4 cluster C: type-changing duplicate keeps first.
    if seen is not None and typ in (ord("F"), ord("D"), ord("L"),
                                    ord("P")):
        _prev = seen.get(target)
        if _prev is None:
            _prev = _seen_ino_get(seen, target)  # fx15fs A1: fs-folded dup
        if _prev is not None:
            _nk = chr(typ)
            _proceed = ((_prev == _nk and _nk in ("F", "D")) or
                        (_prev == "D" and _nk == "F"))
            if not _proceed:
                _supp = _dup_fail(_nk, _prev, pat, target, hdr)
                failed += 1
                if not _supp:
                    scount += 1
                return (False, failed, scount, aborted, shortstop)
    _act, failed, scount, aborted, shortstop = _extract_short(
        k, shortidx, midchain, typ, entries, blobs, shortend, inner,
        shortpresent, whole, target, pat, repl, htargets, hdr, failed,
        scount, aborted, shortstop, eis, files, cfails, fsts, root,
        seen=seen, hlc_bad=hlc_bad)
    if _act == 1:
        return (False, failed, scount, aborted, shortstop)
    if _act == 2:
        return (True, failed, scount, aborted, shortstop)
    if typ == ord("D"):
        # Modal check BEFORE creating anything (C parent-only ensure
        # then check): a D under an already-replaced prefix must not
        # leave real dirs behind (fails cfail without creation).
        # fx4 probe E08: D takes the non-F triple (islink=True).
        if _under_repl_cfail(pat, target, repl, True, cfails) == 2:
            failed += 1
            scount += 1
            return (False, failed, scount, aborted, shortstop)
        parent = os.path.dirname(target)
        _mp = _try_mkparents(parent, repl, root, abs_cap=True) if parent else 0
        if _mp == 1:
            # fx24fs2 A13-2/D6: oracle modal-continues (0x8305b000
            # triple; C mirror). Non-ASCII mirrors dup_fail lone-\n.
            if any(c >= 0x80 for c in bytes(pat)):
                print("", file=sys.stderr)
                failed += 1
            else:
                print_hdr(hdr, 0x8305b000)
                _rel = _show(pat)
                print("a parent of path is not a directory: %s\n"
                      "invalid path: %s\ncreating fs object: %s"
                      % (_rel, _rel, _rel), file=sys.stderr)
                failed += 1
                scount += 1
            return (False, failed, scount, aborted, shortstop)
        if _under_repl_cfail(pat, target, repl, True, cfails) == 2:
            failed += 1
            scount += 1
            return (False, failed, scount, aborted, shortstop)
        if _mp == 3:
            print_hdr(hdr, 0x8305b000)
            print(_tline("a parent of path is not a directory: ", pat) + "\n" + _tline("invalid path: ", pat) + "\n" + _tline("creating fs object: ", pat), file=sys.stderr)
            failed += 1
            scount += 1
            return (False, failed, scount, aborted, shortstop)
        try:
            os.mkdir(target, 0o755)
        except FileExistsError:
            if not os.path.isdir(target) or os.path.islink(target):
                # fx4 cluster B: D-replaced dir carries no repl
                # taint; children extract rc0 (oracle E12/E12b).
                try:
                    os.unlink(target)
                    os.mkdir(target, 0o755)
                except OSError:
                    # fx24fs2 A13-2: modal-continue (C dup_fail D).
                    _supp = _dup_fail("D", "D", pat, target, hdr)
                    failed += 1
                    if not _supp:
                        scount += 1
                    return (False, failed, scount, aborted, shortstop)
        except OSError:
            # fx24fs2 A13-2: modal-continue (C dup_fail D stanza).
            _supp = _dup_fail("D", "D", pat, target, hdr)
            failed += 1
            if not _supp:
                scount += 1
            return (False, failed, scount, aborted, shortstop)
        # fx15fs A10-1: D replacing the blocked occupant clears
        # its repl taint so later children extract (C mirror).
        if target in repl:
            repl.remove(target)
        dirs.append((target, entries, blobs, k))
        _seen_reg(seen, target, "D")
    elif typ == ord("F"):
        _stop, failed, scount, aborted = _extract_item_F(
            target, entries, blobs, k, pat, repl, htargets, hlc_first,
            files, fsts, eis, cfails, hdr, failed, scount, aborted, root,
            seen=seen, hlc_bad=hlc_bad)
        return (_stop, failed, scount, aborted, shortstop)
    elif typ == ord("L"):
        lst, lnk = _get(entries, b"LNK")
        if lnk is None or lst != ord("P"):
            aborted = abort("YAA link entry has no LNK field: %s"
                            % _show(pat))
            failed += 1
            hdr[0] = True
            return (True, failed, scount, aborted, shortstop)
        parent = os.path.dirname(target)
        _mp = _try_mkparents(parent, repl, root, abs_cap=True) if parent else 0
        if _mp == 1:
            aborted = abort("mkdir failed: %s" % _show(pat))
            failed += 1
            hdr[0] = True
            return (True, failed, scount, aborted, shortstop)
        if _under_repl_cfail(pat, target, repl, True, cfails) == 2:
            failed += 1
            scount += 1
            return (False, failed, scount, aborted, shortstop)
        if _mp == 3:
            print_hdr(hdr, 0x8305b000)
            print(_tline("a parent of path is not a directory: ", pat) + "\n" + _tline("invalid path: ", pat) + "\n" + _tline("creating fs object: ", pat), file=sys.stderr)
            failed += 1
            scount += 1
            return (False, failed, scount, aborted, shortstop)
        if _deep_target(target):
            print_hdr(hdr, 0xc805003f)
            print(_tline("File name too long: symlink ", pat) + "\n" + _tline("creating fs object: ", pat), file=sys.stderr)
            failed += 1
            scount += 1
            return (False, failed, scount, aborted, shortstop)
        try:
            if os.path.lexists(target):
                os.remove(target)
            # fx4 cluster E: LNK truncates at first NUL (no
            # embedded-null ValueError traceback).
            _tgt = bytes(lnk).split(b"\x00")[0]
            os.symlink(_tgt.decode("utf-8", "surrogateescape"), target)
        except OSError:
            aborted = abort("symlink failed: %s" % _show(pat))
            failed += 1
            hdr[0] = True
            return (True, failed, scount, aborted, shortstop)
        files.append((target, entries, blobs, True, k))
        _seen_reg(seen, target, "L")
    elif typ == ord("P"):
        parent = os.path.dirname(target)
        _mp = _try_mkparents(parent, repl, root, abs_cap=True) if parent else 0
        if _mp == 1:
            aborted = abort("mkdir failed: %s" % _show(pat))
            failed += 1
            hdr[0] = True
            return (True, failed, scount, aborted, shortstop)
        if _under_repl_cfail(pat, target, repl, True, cfails) == 2:
            # P-under-replaced: triple (A-027#1, non-F rule).
            failed += 1
            scount += 1
            return (False, failed, scount, aborted, shortstop)
        if _mp == 3:
            print_hdr(hdr, 0x8305b000)
            print(_tline("a parent of path is not a directory: ", pat) + "\n" + _tline("invalid path: ", pat) + "\n" + _tline("creating fs object: ", pat), file=sys.stderr)
            failed += 1
            scount += 1
            return (False, failed, scount, aborted, shortstop)
        if _deep_target(target):
            print_hdr(hdr, 0xc8051c3f)
            print(_tline("File name too long: mkfifo ", pat) + "\n" + _tline("creating fs object: ", pat), file=sys.stderr)
            failed += 1
            scount += 1
            return (False, failed, scount, aborted, shortstop)
        try:
            if os.path.lexists(target):
                os.remove(target)
            os.mkfifo(target, 0o600)
        except OSError:
            aborted = abort("mkfifo failed: %s" % _show(pat))
            failed += 1
            hdr[0] = True
            return (True, failed, scount, aborted, shortstop)
        files.append((target, entries, blobs, False, k))
        _seen_reg(seen, target, "P")
    elif typ == ord("S"):
        scols.append(entries)
        failed += 1
        scount += 1
    elif typ == ord("H"):
        lst, lnk = _get(entries, b"LNK")
        if lnk is None or lst != ord("P"):
            aborted = abort("YAA link entry has no LNK field: %s"
                            % _show(pat))
            failed += 1
            hdr[0] = True
            return (True, failed, scount, aborted, shortstop)
        # fx4 cluster E: H LNK truncates at first NUL.
        hlinks.append((target, bytes(lnk).split(b"\x00")[0],
                       _show(pat)))
    elif typ == ord("B") or typ == ord("C"):
        dst_, dev = _get(entries, b"DEV")
        if dst_ is None:
            aborted = abort("YAA device entry has no DEV field: %s"
                            % _show(pat))
            failed += 1
            hdr[0] = True
            return (True, failed, scount, aborted, shortstop)
        scols.append(entries)
        failed += 1
        scount += 1
    else:
        pass  # unknown TYP: silent skip (oracle parity, measured)
    return (False, failed, scount, aborted, shortstop)


def _extract_short(k, shortidx, midchain, typ, entries, blobs, shortend,
                   inner, shortpresent, whole, target, pat, repl, htargets,
                   hdr, failed, scount, aborted, shortstop, eis, files,
                   cfails, fsts, rootb, seen=None, hlc_bad=None):
    def abort(msg):
        if msg:
            print(msg, file=sys.stderr)
        return True

    shortfull = False
    if k == shortidx and not midchain and typ == ord("F"):
        sdoff, sdln = _dat_offset(entries)
        if sdoff is None:
            # DAT-missing clean-short F: C fsts-flushes (counted).
            fsts.append(entries)
            failed += 1
            return (1, failed, scount, aborted, shortstop)
        sdav = max(len(inner) - (shortend + sdoff), 0)
        if sdav >= sdln:
            shortfull = True  # DAT-complete: normal F path.
        # else DAT-short: unified presence+content below (PRE-007).
    if k == shortidx and not shortfull:
        # Clean non-F short falls through to normal dispatch with
        # shortstop set (C shortstop+creates), like midchain.
        if typ == ord("F"):
            # Unified presence+content (midchain + clean PRE-007).
            doff, dln = _dat_offset(entries)
            dav = 0
            if doff is not None:
                dav = max(len(inner) - (shortend + doff), 0)
            datcomplete = doff is not None and dav >= dln
            nch = (whole - 786432) // 262144 + 1 if whole >= 786432 else 0
            if not shortpresent and not datcomplete and \
                    (nch < 1 or shortend // 262144 > nch):
                return (2, failed, scount, aborted, shortstop)  # Absent (A-028 LONG-only: create iff
                       # floor(end/256K) <= nch).
            hch = 0
            for j in range(nch):
                if shortend <= (nch - j) * 262144:
                    hch += 1
                else:
                    break
            # -t-1 holdback-1 (thread-shape TIP, first-hand
            # NOTE-196/197: midchain DAT-short content =
            # whole 256K chunks available minus the final
            # chunk, floored at 0; presence gate above
            # unchanged. Retires default-t M2-dev + TIP2e
            # trunchdr-cap (both held more).
            if midchain and not datcomplete:
                full = dav // 262144
                hch = full - 1 if full > 0 else 0
            want = hch * 262144
            wlen = dln if datcomplete else min(want, dav)
            if not datcomplete and wlen == 0 and not midchain and \
                    (shortpresent or shortend // 262144 > nch):
                return (2, failed, scount, aborted, shortstop)  # Clean want-0: absent (v512b1), EXCEPT
                       # below-gate A-028-EMPTY (n6c).
            wbytes = (bytes(inner[shortend + doff:
                                  shortend + doff + wlen])
                      if doff is not None else b"")
            parent = os.path.dirname(target)
            _mp = _try_mkparents(parent, repl, rootb, abs_cap=True) if parent else 0
            if _mp == 1:
                aborted = abort("mkdir failed: %s" % _show(pat))
                failed += 1
                hdr[0] = True
                return (2, failed, scount, aborted, shortstop)
            _uc = _under_repl_cfail(pat, target, repl, False, cfails,
                                   htargets)
            if _uc == 1:
                # H-target F: silent (A-027#2); continue like normal-F.
                return (1, failed, scount, aborted, shortstop)
            if _uc == 2:
                failed += 1
                scount += 1
                return (1, failed, scount, aborted, shortstop)
            if _mp == 3:
                print_hdr(hdr, 0x8305b000)
                print(_tline("a parent of path is not a directory: ", pat) + "\n" + _tline("invalid path: ", pat), file=sys.stderr)
                failed += 1
                scount += 1
                return (1, failed, scount, aborted, shortstop)
            _ws, _we = _write_file(target, wbytes, seen, rootb)
            if _ws == 1:
                eis.append(target)
                failed += 1
                scount += 1
                return (1, failed, scount, aborted, shortstop)
            if _ws == 3:
                # fx61 (P19-3): write-fail modal-continues like the
                # normal path (was open-failed abort return 2).
                _write_fail_stanza(hdr, _we)
                if hlc_bad is not None:
                    _hst, _hv = _get(entries, b"HLC")
                    if isinstance(_hv, int):
                        hlc_bad.setdefault(_hv, False)  # fx61 F6
                failed += 1
                scount += 1
                return (1, failed, scount, aborted, shortstop)
            if _ws == 2:
                aborted = abort("open failed: %s" % _show(pat))
                failed += 1
                hdr[0] = True
                return (2, failed, scount, aborted, shortstop)
            files.append((target, entries, blobs, False, k))
            _seen_reg(seen, target, "F")
            return (2, failed, scount, aborted, shortstop)
        shortstop = True
    return (0, failed, scount, aborted, shortstop)


def _extract_item_F(target, entries, blobs, k, pat, repl, htargets,
                    hlc_first, files, fsts, eis, cfails, hdr, failed,
                    scount, aborted, rootb=None, seen=None,
                    hlc_bad=None):
    def abort(msg):
        if msg:
            print(msg, file=sys.stderr)
        return True

    parent = os.path.dirname(target)
    _mp = _try_mkparents(parent, repl, rootb, abs_cap=True) if parent else 0
    if _mp == 1:
        aborted = abort("mkdir failed: %s" % _show(pat))
        failed += 1
        hdr[0] = True
        return (True, failed, scount, aborted)
    _, hlc = _get(entries, b"HLC")
    _uc = _under_repl_cfail(pat, target, repl, False, cfails, htargets)
    if _uc == 1:
        return (False, failed, scount, aborted)  # H-target F: silent (A-027#2).
    if _uc == 2:
        # fx55 F6: modal-blocked donor-designate poisons UINT cluster.
        if isinstance(hlc, int) and hlc_bad is not None:
            hlc_bad.setdefault(hlc, False)
        failed += 1
        scount += 1
        return (False, failed, scount, aborted)
    if _mp == 3:
        print_hdr(hdr, 0x8305b000)
        print(_tline("a parent of path is not a directory: ", pat) + "\n" + _tline("invalid path: ", pat), file=sys.stderr)
        if isinstance(hlc, int) and hlc_bad is not None:
            hlc_bad.setdefault(hlc, False)  # fx61 F6 deep donor
        failed += 1
        scount += 1
        return (False, failed, scount, aborted)
    if hlc is not None and hlc in hlc_first:
        # fx48 (r33fs7 F1'/r35gates7 D4): cohort link via pinned
        # parent dirfds + basenames + donor REG recheck at link
        # time (oracle 0xc8113000 modal stanza, continue, no
        # trailer) — was full-path os.link, which followed a
        # donor swapped for a symlink out of the jail. C mirror:
        # src/aad.c cohort site.
        _donor = hlc_first[hlc]
        _sfd = _dfd = None
        _donor_ok = False
        try:
            _sfd, _sbase = _open_parent_fd(_donor, rootb)
            _dfd, _dbase = _open_parent_fd(target, rootb)
            _dst = os.stat(_sbase, dir_fd=_sfd, follow_symlinks=False)
            _donor_ok = stat.S_ISREG(_dst.st_mode)
        except OSError:
            _donor_ok = False
        if not _donor_ok:
            if _sfd is not None:
                os.close(_sfd)
            if _dfd is not None:
                os.close(_dfd)
            _base = _lit_abs(rootb) if rootb is not None else None
            _drel = (os.path.relpath(_donor, _base)
                     if _base is not None else _donor)
            _trel = (os.path.relpath(target, _base)
                     if _base is not None else _show(pat))
            print_hdr(hdr, 0xc8113000)
            print("donor is not a regular file: %s\n"
                  "bad donor for: %s" % (_drel, _trel), file=sys.stderr)
            failed += 1
            return (False, failed, scount, aborted)
        _badlink2 = False
        try:
            try:
                os.remove(_dbase, dir_fd=_dfd)
            except FileNotFoundError:
                pass
            os.link(_sbase, _dbase, src_dir_fd=_sfd, dst_dir_fd=_dfd,
                    follow_symlinks=False)
            # fx61 (P19-2): post-link inode verify (mirror H fx53).
            try:
                _ist = os.stat(_dbase, dir_fd=_dfd,
                               follow_symlinks=False)
                if (_ist.st_dev, _ist.st_ino) != (_dst.st_dev,
                                                  _dst.st_ino):
                    os.remove(_dbase, dir_fd=_dfd)
                    _badlink2 = True
            except OSError:
                _badlink2 = True
        except OSError as _e:
            # fx61 (P19-1): oracle cohort stanza 0xc811d002 +
            # strerror, modal continue (was link failed abort).
            print_hdr(hdr, 0xc811d002)
            print(("%s: failed to create hard link: %s"
                   % (_e.strerror or "Unknown error",
                      _show(pat)))[:1023], file=sys.stderr)
            failed += 1
            os.close(_sfd)
            os.close(_dfd)
            return (False, failed, scount, aborted)
        os.close(_sfd)
        os.close(_dfd)
        if _badlink2:
            _base = _lit_abs(rootb) if rootb is not None else None
            _drel = (os.path.relpath(_donor, _base)
                     if _base is not None else _donor)
            _trel = (os.path.relpath(target, _base)
                     if _base is not None else _show(pat))
            print_hdr(hdr, 0xc8113000)
            print("donor is not a regular file: %s\n"
                  "bad donor for: %s" % (_drel, _trel),
                  file=sys.stderr)
            failed += 1
            return (False, failed, scount, aborted)
    elif isinstance(hlc, int) and hlc_bad is not None and hlc in hlc_bad:
        # fx55 F6: poisoned cluster — refuse standalone (C mirror).
        hlc_bad[hlc] = True
        failed += 1
        return (False, failed, scount, aborted)
    elif not any(kk == b"DAT" for kk, st, v in entries):
        fsts.append(entries)
        failed += 1
        return (False, failed, scount, aborted)
    elif b"DAT" not in blobs:
        # DAT entry present but non-blob subtype (or no blob bytes):
        # C e_dat blob-only first-match -> fsts final-state failure.
        fsts.append(entries)
        failed += 1
        return (False, failed, scount, aborted)
    else:
        _ws, _we = _write_file(target, blobs[b"DAT"], seen, rootb)
        if _ws == 1:
            eis.append(target)
            if isinstance(hlc, int) and hlc_bad is not None:
                hlc_bad.setdefault(hlc, False)  # fx55 F6
            failed += 1
            scount += 1
            return (False, failed, scount, aborted)
        if _ws == 2:
            aborted = abort("open failed: %s" % _show(pat))
            failed += 1
            hdr[0] = True
            return (True, failed, scount, aborted)
        if _ws == 3:
            # fx37 A8c-py: write/flush failure modal-continues
            # (oracle): count it, keep the partial, later items
            # (incl. H) still process; trailer via scount, rc1.
            # fx42 (r27 A1/A6): emit the oracle write-fail stanza
            # (budget-capped, C mirror) instead of trailer-only.
            _write_fail_stanza(hdr, _we)
            if isinstance(hlc, int) and hlc_bad is not None:
                hlc_bad.setdefault(hlc, False)  # fx61 F6 ws3 donor
            failed += 1
            scount += 1
            return (False, failed, scount, aborted)
        if hlc is not None:
            hlc_first[hlc] = target
    files.append((target, entries, blobs, False, k))
    _seen_reg(seen, target, "F")
    return (False, failed, scount, aborted)


def _extract_flush_cfails(cfails, hdr):
    # G9 modal child-fail flush, archive order (A-026#5).
    for rel, islink in cfails:
        print_hdr(hdr, 0x83058800)
        print("a parent of path is not a directory: %s\ninvalid path: %s"
              % (rel, rel), file=sys.stderr)
        if islink:
            print("creating fs object: %s" % rel, file=sys.stderr)


def _extract_parsefail(fcls, aborted, midchain, fsub, hdr, failed,
                       scount):
    # parse-fail wrapper (after phase 1, before meta; not on abort)
    if fcls and not aborted and not midchain:
        failed += 1
        hdr[0] = True
        if fcls == PF_TAIL:
            print(STREAM_TAIL, file=sys.stderr)
        elif fcls == PF_BADMAGIC:
            print("Extraction failed\nextract failedError 0xe501d800\n"
                  "invalid header magic\ncorrupted archive header\n"
                  "parsing entry header\n"
                  "archive stream read error (header)\nstream cancelled",
                  file=sys.stderr)
        elif fcls == PF_HDRCUT:
            print("Extraction failed\nextract failedError 0xe5021800\n"
                  "truncated header\ncorrupted archive header\n"
                  "parsing entry header\n"
                  "archive stream read error (header)\nstream cancelled",
                  file=sys.stderr)
        elif fcls == PF_VALUEOVERRUN:
            print("Extraction failed\nextract failedError 0xe5029400\n"
                  "truncated header\ncorrupted archive header\n"
                  "parsing entry header\n"
                  "archive stream read error (header)\nstream cancelled",
                  file=sys.stderr)
        elif fcls == PF_BADSUBTYPE:
            print("Extraction failed\nextract failedError 0xe5028c00\n"
                  "invalid field subtype: %d\ncorrupted archive header\n"
                  "parsing entry header\n"
                  "archive stream read error (header)\nstream cancelled"
                  % fsub, file=sys.stderr)
        elif fcls == PF_HSIZEMISMATCH:
            print("Extraction failed\nextract failedError 0xe501e000\n"
                  "header size mismatch: stored %d, got 6\n"
                  "corrupted archive header\n"
                  "parsing entry header\n"
                  "archive stream read error (header)\nstream cancelled"
                  % fsub, file=sys.stderr)
        elif fcls == PF_HDRTAIL:
            print(PF_HDRTAIL_TAIL, file=sys.stderr)
        elif fcls == PF_STREAMMAGIC:
            print(NONSUPP, file=sys.stderr)
        elif fcls == PF_BLOBOVERRUN:
            print(PF_BLOB_TAIL, file=sys.stderr)
            scount += 1
    return failed, scount


def _eacces_abs(target):
    s = target.rstrip("/") or "/"
    return s if os.path.isabs(s) else os.path.join(os.getcwd(), s)


def _eacces_file_stanza(hdr, entries, target):
    # fx55 (r38fs9 #1): oracle file EACCES shape (C mirror).
    _, pat = _get(entries, b"PAT")
    _abs = _eacces_abs(target)
    print_hdr(hdr, 0xc305ac0d)
    print("Permission denied: %s\nPermission denied: %s\n"
          "opening output file: %s" % (_show(pat), _abs, _abs),
          file=sys.stderr)


def _eacces_dir_stanza(hdr, target):
    # fx55 (r38fs9 #1): oracle dir EACCES shape (C mirror).
    print_hdr(hdr, 0xc806480d)
    print("Permission denied: open: %s" % _eacces_abs(target),
          file=sys.stderr)


def _extract_files_meta(files, shortidx, hdr, failed, scount, root=None):
    # fx55 (r38fs9 #1): phase 2 ARCHIVE forward (was reverse);
    # dirs pass stays last+reverse separately (C mirror).
    for target, entries, blobs, islink, kk in files:
        if kk == shortidx:
            if apply_rest(target, entries, blobs,
                          islink, root) == 1 and not islink:
                _eacces_file_stanza(hdr, entries, target)
                failed += 1
                scount += 1
            continue
        try:
            apply_xattr_only(target, entries, blobs, islink, root)
        except _MetaEacces:
            if islink:
                # unreachable (link arm never fd-opens); mirror
                # C fall-through to the invalid-XAT stanza.
                _, pat = _get(entries, b"PAT")
                print_hdr(hdr, 0xe8012000)
                print("invalid XAT blob\ninvalid XAT blob",
                      file=sys.stderr)
                print("applyEntryAttributes failed: %s" % _show(pat),
                      file=sys.stderr)
            else:
                _eacces_file_stanza(hdr, entries, target)
            failed += 1
            scount += 1
        except FmtErr:
            _, pat = _get(entries, b"PAT")
            print_hdr(hdr, 0xe8012000)
            print("invalid XAT blob\ninvalid XAT blob", file=sys.stderr)
            print("applyEntryAttributes failed: %s" % _show(pat),
                  file=sys.stderr)
            failed += 1
            scount += 1
        else:
            if apply_rest(target, entries, blobs,
                          islink, root) == 1 and not islink:
                _eacces_file_stanza(hdr, entries, target)
                failed += 1
                scount += 1
    return failed, scount


def _extract_flush_scols(scols, hdr):
    # S-flush, forward
    for entries in scols:
        _, pat = _get(entries, b"PAT")
        print_hdr(hdr, 0xc8053000)  # fx55 #6: oracle DEV header
        print("not implemented yet\ncreating fs object: %s" % _show(pat),
              file=sys.stderr)


def _extract_flush_eis(eis, hdr):
    # EISDIR flush, forward
    for path in eis:
        eisdir_err(hdr, path)


def _extract_flush_fsts(fsts, hdr):
    # F-no-DAT flush, forward
    for entries in fsts:
        _, pat = _get(entries, b"PAT")
        print_hdr(hdr, 0xc8039000)
        print("invalid entry final state 0: %s" % _show(pat),
              file=sys.stderr)


def _h_src_parent_link(src, root, seen):
    """fx39 (r27fs5 A3): True iff a strict parent component of src
    below the dest root is a symlink (archive-created 'L' registry
    or on-disk lstat symlink, planted or created). Final component
    excluded; at/above-root dest prefix never invalid (C mirror:
    h_src_parent_link src/aad.c)."""
    bnd = _lit_abs(root)
    prefs = []
    cur = os.path.dirname(src)
    _bp = bnd if bnd.endswith(os.sep) else bnd + os.sep
    while cur and cur != bnd and cur.startswith(_bp):
        prefs.append(cur)
        cur = os.path.dirname(cur)
    for prefix in reversed(prefs):
        if seen is not None and seen.get(prefix) == "L":
            return True
        if _seen_ino_get(seen, prefix) == "L":
            return True
        try:
            st = os.lstat(prefix)
        except OSError:
            continue
        if stat.S_ISLNK(st.st_mode):
            return True
    return False


def _h_lnk_code(lnk):
    """fx44 (r30fs6 A2'): oracle header per H-LNK safe_join reject
    class (V1-V5 matrix; body text stays ours): leading '/' or an
    interior '//' segment -> 0x83053c00, a '..' segment ->
    0x83055800 ('//' wins over '..'), else 0xc8104800. C mirror:
    h_lnk_code src/aad.c. Rel truncates at the first NUL."""
    raw = bytes(lnk).split(b"\x00")[0]
    if raw[:1] == b"/":
        return 0x83053c00
    parts = raw.split(b"/")
    for _i, _p in enumerate(parts):
        if _p == b"" and 0 < _i < len(parts) - 1:
            return 0x83053c00
    if b".." in parts:
        return 0x83055800
    return 0xc8104800


def _extract_hlinks(hlinks, root, repl, hdr, failed, scount, seen=None):
    # H pass (runs even on abort; trailer iff failure)
    hfailed = False
    for target, lnk, rel in hlinks:
        try:
            src = safe_join(root, lnk)
        except FmtErr:
            print_hdr(hdr, _h_lnk_code(lnk))
            print("invalid path: %s\ninvalid 'H' LNK" % _show(lnk),
                  file=sys.stderr)
            failed += 1
            hfailed = True
            continue
        if _h_src_parent_link(src, root, seen):
            print_hdr(hdr, 0x83058800)
            print("a parent of path is not a directory: %s\n"
                  "invalid 'H' LNK" % _show(lnk), file=sys.stderr)
            failed += 1
            hfailed = True
            continue
        try:
            st = os.lstat(src)
        except OSError:
            st = None
        if st is None or not stat.S_ISREG(st.st_mode):
            if _under_repl(src, repl):
                # H TARGET-side (A-027#2): 83058800 pair on the
                # TARGET + H diagnostic + trailer + N=1.
                print_hdr(hdr, 0x83058800)
                print("a parent of path is not a directory: %s\n"
                      "invalid path: %s" % (_show(lnk), _show(lnk)),
                      file=sys.stderr)
                print("'H' LNK not a regular file: %s" % _show(lnk),
                      file=sys.stderr)
                failed += 1
                scount += 1
                hfailed = True
                continue
            print_hdr(hdr, 0xc8104800)
            print("'H' LNK not a regular file: %s" % _show(lnk),
                  file=sys.stderr)
            failed += 1
            hfailed = True
            continue
        parent = os.path.dirname(target)
        _mp = _try_mkparents(parent, repl, root, abs_cap=True) if parent else 0
        if _mp == 1:
            print_hdr(hdr, 0xc8104800)
            print("link failed: %s" % rel, file=sys.stderr)
            failed += 1
            hfailed = True
            continue
        # fx4 cluster A: blocked parent (==2) falls through to the
        # under-repl PATH-side check below via the repl taint.
        if _under_repl(target, repl):
            # H PATH-side (fx15fs A10-4a, probed): `invalid 'H'
            # PAT` second line; failed counted but not scount.
            print_hdr(hdr, 0x83058800)
            print("a parent of path is not a directory: %s\n"
                  "invalid 'H' PAT" % rel, file=sys.stderr)
            failed += 1
            hfailed = True
            continue
        if _mp == 3:
            # fx61 H deep-parent modal (abs >=1024), no sfail.
            print_hdr(hdr, 0x8305b000)
            print(_tline("a parent of path is not a directory: ",
                         rel) + "\ninvalid 'H' PAT", file=sys.stderr)
            failed += 1
            hfailed = True
            continue
        # fx4 cluster C: archive-created occupant keeps the target
        # (oracle link EEXIST, D9/D10 probes); pre-planted
        # occupants are replaced as before.
        _prevh = seen.get(target) if seen is not None else None
        if _prevh is None:
            _prevh = _seen_ino_get(seen, target)  # fx15fs A1 folded
        if _prevh is not None:
            # fx15fs A1-3: non-ASCII PAT H-dup stanza is lone "\n".
            if any(b >= 0x80 for b in os.fsencode(rel)):
                print("", file=sys.stderr)
                failed += 1
                continue
            print_hdr(hdr, 0xc8102411)
            print("File exists: link %s ->%s" % (target, src),
                  file=sys.stderr)
            failed += 1
            hfailed = True
            continue
        if _deep_target(target) or _deep_target(src):
            # fx61 H band: oracle by-name link() ENAMETOOLONG.
            print_hdr(hdr, 0xc810243f)
            print(("File name too long: link %s ->%s"
                   % (target, src))[:1023], file=sys.stderr)
            failed += 1
            hfailed = True
            continue
        try:
            # fx44 (r30fs6 A3'): link via parent dirfds pinned by
            # the O_NOFOLLOW walk (_open_parent_fd, rootlen split)
            # + basenames, so a parent swapped after validation
            # fails ELOOP here instead of being re-resolved out of
            # the jail at link time (was full-path os.link).
            _sfd, _sbase = _open_parent_fd(src, root)
            try:
                _dfd, _dbase = _open_parent_fd(target, root)
            except BaseException:
                os.close(_sfd)
                raise
            # fx53 (r36fs8 F3'): donor REG recheck at link time via
            # pinned sfd (O_NOFOLLOW open + fstat S_ISREG; mirror of
            # C fstatat(sfd,base,AT_SYMLINK_NOFOLLOW)). Oracle HLNK
            # donor-swap probe: refusal line 'H' LNK not a regular
            # file: <lnk>, 0 plants (header 0xc8104800 ours vs oracle
            # 0xc8101c00, pre-existing family delta; C mirror).
            _dino = None
            try:
                # fx55 (r38fs9 #2): stat NOFOLLOW, no open — a
                # mode0000 donor opens EACCES but stats fine
                # (C fstatat mirror, aad.c donor recheck).
                _dst = os.stat(_sbase, dir_fd=_sfd,
                               follow_symlinks=False)
                _dreg = stat.S_ISREG(_dst.st_mode)
                _dino = (_dst.st_dev, _dst.st_ino)
            except OSError:
                _dreg = False
            if not _dreg:
                os.close(_sfd)
                os.close(_dfd)
                print_hdr(hdr, 0xc8104800)
                print("'H' LNK not a regular file: %s" % _show(lnk),
                      file=sys.stderr)
                failed += 1
                hfailed = True
                continue
            _badlink = False
            try:
                try:
                    os.remove(_dbase, dir_fd=_dfd)
                except FileNotFoundError:
                    pass
                os.link(_sbase, _dbase, src_dir_fd=_sfd,
                        dst_dir_fd=_dfd, follow_symlinks=False)
                # fx53: post-link inode verify closes the
                # recheck->link window (py probe planted 1/600):
                # plant must be the rechecked donor inode.
                _ist = os.stat(_dbase, dir_fd=_dfd,
                               follow_symlinks=False)
                if (_ist.st_dev, _ist.st_ino) != _dino:
                    os.remove(_dbase, dir_fd=_dfd)
                    _badlink = True
            finally:
                os.close(_sfd)
                os.close(_dfd)
            if _badlink:
                print_hdr(hdr, 0xc8104800)
                print("'H' LNK not a regular file: %s" % _show(lnk),
                      file=sys.stderr)
                failed += 1
                hfailed = True
                continue
        except OSError as _e:
            # fx61 (P03#1): oracle H-link stanza 0xc8102402 +
            # "<strerror>: link <abs hpath> -><abs src>".
            print_hdr(hdr, 0xc8102402)
            print(("%s: link %s ->%s"
                   % (_e.strerror or "Unknown error", target,
                      src))[:1023], file=sys.stderr)
            failed += 1
            hfailed = True
            continue
        _seen_reg(seen, target, "H")
    if hfailed:
        print("process hlinks", file=sys.stderr)
    return failed, scount


def _extract_dirs_meta(dirs, shortidx, hdr, failed, root=None):
    dirfail = False
    # phase 3: dirs meta, reverse (children-first); root=outdir in place
    for target, entries, blobs, kk in reversed(dirs):
        if kk == shortidx:
            if apply_rest(target, entries, blobs, False, root) == 1:
                _eacces_dir_stanza(hdr, target)
                print("applyEntryAttributes failed", file=sys.stderr)
                failed += 1
                dirfail = True
            continue
        try:
            apply_xattr_only(target, entries, blobs, False, root)
        except _MetaEacces:
            _eacces_dir_stanza(hdr, target)
            print("applyEntryAttributes failed", file=sys.stderr)
            failed += 1
            dirfail = True
        except FmtErr:
            print_hdr(hdr, 0xe8012000)
            print("invalid XAT blob\ninvalid XAT blob", file=sys.stderr)
            print("applyEntryAttributes failed", file=sys.stderr)
            failed += 1
            dirfail = True
        else:
            if apply_rest(target, entries, blobs, False, root) == 1:
                _eacces_dir_stanza(hdr, target)
                print("applyEntryAttributes failed", file=sys.stderr)
                failed += 1
                dirfail = True
    if dirfail:
        print("process dirs", file=sys.stderr)
    return failed


def extract(items, root, fcls=0, fsub=0, shortidx=-1, midchain=False,
            shortpresent=False, whole=0, shortend=0, inner=b""):
    _stderr_raw()
    _root_abs = _lit_abs(root)
    _stripped = os.fsdecode(root).rstrip("/") or "/"
    try:
        if _stripped.endswith("/.") or _stripped.endswith("/.."):
            # fx44 (r30fs6 A4'): dest ending "/." or "/.." takes a
            # single mkdir(literal dest), no parent creation: a
            # missing intermediate fails and creates nothing;
            # pre-existing dir (or symlink-to-dir) proceeds.
            try:
                os.mkdir(_stripped, 0o755)
            except FileExistsError:
                if not stat.S_ISDIR(os.stat(_stripped).st_mode):
                    raise OSError("refusing non-directory at "
                                  "extraction root: %s" % _stripped)
        else:
            try:
                # scratch repl: root never taints
                _mkparents(_root_abs, [], _root_abs)
            except FileNotFoundError:
                os.makedirs(_root_abs, exist_ok=True)
    except OSError:
        # fx44 (r30fs6 A4'/A5'): oracle root-creation failure is
        # bare "extract failed" rc1, nothing created (was the
        # "refusing to replace..." OSError text via main).
        sys.stderr.write("extract failed")
        raise _RootFailed
    files = []
    dirs = []
    scols = []
    fsts = []
    eis = []
    hlc_first = {}
    hlc_bad = {}  # fx55 F6: num -> refused-seen (insertion order)
    hlinks = []
    repl = []
    cfails = []
    seen = _Seen()  # fx4 cluster C + fx15fs A1/A9-4 registries
    # H-target PATs pre-scanned (A-027#2: H-target F fails silently).
    htargets = _extract_htargets(items)
    failed = 0
    scount = 0
    hdr = [False, 0]  # [0]=header printed, [1]=fx42 stanza budget used
    aborted = False
    shortstop = False

    failed, scount, aborted, shortstop = _extract_phase1(
        items, root, midchain, shortidx, shortpresent, whole,
        shortend, inner, repl, htargets, files, dirs, scols, fsts,
        eis, hlc_first, hlinks, cfails, hdr, failed, scount,
        aborted, shortstop, seen=seen, hlc_bad=hlc_bad)
    _extract_flush_cfails(cfails, hdr)
    failed, scount = _extract_parsefail(fcls, aborted, midchain,
                                         fsub, hdr, failed, scount)
    # M1 tails: emitted in main (midchain path only), never here:
    # modal x2 unless short-whole or kcut1 (TIP2e).
    failed, scount = _extract_files_meta(files, shortidx, hdr,
                                         failed, scount, root)
    _extract_flush_scols(scols, hdr)
    _extract_flush_eis(eis, hdr)
    # fx55 F6: poisoned-cluster line once per cluster (C mirror).
    for _num, _ref in hlc_bad.items():
        if _ref:
            print("no valid DAT entry for cluster 0/%d" % _num,
                  file=sys.stderr)
    _extract_flush_fsts(fsts, hdr)
    failed, scount = _extract_hlinks(hlinks, root, repl, hdr,
                                      failed, scount, seen=seen)
    failed = _extract_dirs_meta(dirs, shortidx, hdr, failed, root)
    # fx15fs A9-4: warnings once, comma-joined, only with no
    # Error header (C mirror); suppressed on abort/midchain.
    if getattr(seen, "nwarn", 0) and not hdr[0] and not aborted \
            and not midchain:
        print("Warnings:" + ",".join(["0xc8147000"] * seen.nwarn),
              file=sys.stderr)
    if scount and not midchain:
        print("%d entries failed to extract" % scount, file=sys.stderr)
    return 1 if failed else 0


def _short_present(shortidx, whole, nblocks, shortavail):
    return (shortidx != -1 and whole >= 524288 and
            shortavail >= max(nblocks - 1, 0) * 65536)


def main(argv):
    _stderr_raw()
    # C aad_main forms: IN OUT --threads N | IN OUT --threads=N
    # (value tolerant/garbage-accepted there; serial here).
    if len(argv) == 4 and argv[2] == "--threads":
        argv = argv[:2]
    elif len(argv) == 3 and argv[2].startswith("--threads="):
        argv = argv[:2]
    if len(argv) != 2:
        print("usage: aad.py IN.aar OUTDIR", file=sys.stderr)
        return 2
    try:
        with open(argv[0], "rb") as f:
            data = f.read()
        inner, metas, mid = parse_chain(data)
        items, fcls, fsub, shortidx, shortavail, shortend = \
            parse_inner(inner)
        if mid is not None:
            present = _short_present(shortidx, mid["whole"],
                                     mid["kcut"], shortavail)
            extract(items, argv[1], fcls, fsub, shortidx, True, present,
                    mid["whole"], shortend, inner)
            print(_midblob(mid), file=sys.stderr)
            # TIP2e M1: modal x2 tails, except short-whole
            # (<512K) and kcut==1 any-kind (NOTE-180/183).
            x0 = mid["whole"] < 524288 or mid["kcut"] == 1
            if not x0:
                print("reading payload\nreading payload",
                      file=sys.stderr)
            print("1 entries failed to extract", file=sys.stderr)
            return 1
        # clean path: presence gate on (innerlen, nblocks) (PRE-007).
        present = _short_present(shortidx, len(inner), len(metas),
                                 shortavail)
        return extract(items, argv[1], fcls, fsub, shortidx, False, present,
                       len(inner), shortend, inner)
    except _RootFailed:
        return 1
    except FmtErr as e:
        print("%s" % e, file=sys.stderr)
        return 1
    except OSError as e:
        print("%s" % e, file=sys.stderr)
        return 1


if __name__ == "__main__":
    # fx42 (r27 A1): CPython starts with SIGXFSZ ignored; reset to
    # SIG_DFL so an over-limit write dies by signal like oracle/C
    # in the default disposition (parent-ignored case diverges:
    # py dies where C/oracle modal-continue — accepted tradeoff).
    if hasattr(signal, "SIGXFSZ"):
        try:
            signal.signal(signal.SIGXFSZ, signal.SIG_DFL)
        except (ValueError, OSError):
            pass
    # fx50 (r34 B1'/B2'): CPython ignores SIGPIPE at startup;
    # reset to SIG_DFL so a closed-pipe write dies by SIGPIPE
    # like C/oracle (parent-ignored case diverges: py dies
    # where C/oracle write EPIPE -- accepted fx42-class tradeoff).
    if hasattr(signal, "SIGPIPE"):
        try:
            signal.signal(signal.SIGPIPE, signal.SIG_DFL)
        except (ValueError, OSError):
            pass
    sys.exit(main(sys.argv[1:]))
