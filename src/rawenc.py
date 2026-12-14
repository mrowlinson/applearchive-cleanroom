#!/usr/bin/env python3
"""Prototype raw AAR encoder. Derived black-box from /usr/bin/aa I/O only.
Usage: rawenc.py SRCDIR OUT.aar
Emits -a raw equivalent bytes for dir/file/symlink trees.
"""
import contextlib
import ctypes
import mmap
import os
import stat
import sys
import tempfile
from itertools import chain

import sigtemp

PROV_NAME = b"com.apple.provenance"
# NOTE: provenance values are per-file/per-host kernel bytes. They are
# read back via getxattr at encode time (xat_records); never fabricated.

_libc_obj = None


class _AttrList(ctypes.Structure):
    _fields_ = [("bitmapcount", ctypes.c_ushort), ("reserved", ctypes.c_ushort),
                ("commonattr", ctypes.c_uint), ("volattr", ctypes.c_uint),
                ("dirattr", ctypes.c_uint), ("fileattr", ctypes.c_uint),
                ("forkattr", ctypes.c_uint)]


class _Ts(ctypes.Structure):
    _fields_ = [("sec", ctypes.c_long), ("nsec", ctypes.c_long)]


_ATTRLIST_BUFSZ = 20


def _libc():
    """Module-level lazy libc singleton (argtypes set once)."""
    global _libc_obj
    if _libc_obj is None:
        libc = ctypes.CDLL("/usr/lib/libc.dylib", use_errno=True)
        libc.listxattr.argtypes = [ctypes.c_char_p, ctypes.c_char_p, ctypes.c_size_t, ctypes.c_int]
        libc.listxattr.restype = ctypes.c_ssize_t
        libc.getxattr.argtypes = [ctypes.c_char_p, ctypes.c_char_p, ctypes.c_char_p, ctypes.c_size_t,
                                  ctypes.c_uint32, ctypes.c_int]
        libc.getxattr.restype = ctypes.c_ssize_t
        libc.getattrlist.argtypes = [ctypes.c_char_p, ctypes.c_void_p,
                                     ctypes.c_void_p, ctypes.c_size_t, ctypes.c_ulong]
        libc.getattrlist.restype = ctypes.c_int
        _libc_obj = libc
    return _libc_obj


def put_time(buf, key, sec, nsec):
    # Oracle/C wrap sec to u64 (pre-1970 times encode as huge u64,
    # bed6b Jcli Q1/Q2 byte-identical); nsec wraps to u32 likewise.
    sec_u = sec & 0xFFFFFFFFFFFFFFFF
    if nsec == 0:
        buf += key + b"S" + sec_u.to_bytes(8, "little")
    else:
        buf += key + b"T" + sec_u.to_bytes(8, "little") \
            + (nsec & 0xFFFFFFFF).to_bytes(4, "little")
    return buf


_ENODATA = 93   # Darwin errno: no such attribute data
_ERANGE = 34    # value grew between probe and fill: re-probe


def _xat_err(what, path):
    e = ctypes.get_errno()
    return OSError(e, "%s %s" % (what, os.fsdecode(path)))


def _getxattr_val(libc, path, nm):
    """-> bytes value, or None on genuine ENODATA. Other failures
    (incl. libc load errors via _libc) raise OSError: silently
    degrading to provenance-only would lose xattrs without signal."""
    for _attempt in range(3):
        sz = libc.getxattr(path, nm, None, 0, 0, 0x1)
        if sz < 0:
            if ctypes.get_errno() == _ENODATA:
                return None
            raise _xat_err("getxattr", path)
        vbuf = ctypes.create_string_buffer(sz if sz > 0 else 1)
        r = libc.getxattr(path, nm, vbuf, sz, 0, 0x1)
        if r >= 0:
            return vbuf.raw[:r]
        e = ctypes.get_errno()
        if e == _ENODATA:
            return None
        if e == _ERANGE:
            continue  # grew between probe and fill: re-probe size
        raise OSError(e, "getxattr %s" % os.fsdecode(path))
    raise _xat_err("getxattr (grew repeatedly)", path)


def xat_records(path, is_link):
    libc = _libc()
    recs = []
    if is_link:
        # oracle emits provenance-only on links (p4-l, p6-sl, p8-sl),
        # with the file's real provenance value read via getxattr.
        v = _getxattr_val(libc, path, PROV_NAME)
        if v is not None:
            recs.append((PROV_NAME, v))
        return recs
    n = libc.listxattr(path, None, 0, 0x1)
    if n < 0:
        raise _xat_err("listxattr", path)
    if n == 0:
        return recs
    buf = ctypes.create_string_buffer(n)
    m = libc.listxattr(path, buf, n, 0x1)
    if m < 0:
        raise _xat_err("listxattr", path)
    names = sorted(buf.raw[:m].split(b"\x00"))
    if PROV_NAME in names:
        v = _getxattr_val(libc, path, PROV_NAME)
        if v is not None:
            recs.append((PROV_NAME, v))
    for nm in names:
        if not nm or nm == PROV_NAME:
            continue
        v = _getxattr_val(libc, path, nm)
        if v is None:
            continue  # listed but ENODATA (vanished): skip this one attr
        recs.append((nm, v))
    return recs


def crtime_ns(pathb, nofollow):
    libc = _libc()
    al = _AttrList(5, 0, 0x200, 0, 0, 0, 0)  # ATTR_CMN_CRTIME
    buf = ctypes.create_string_buffer(_ATTRLIST_BUFSZ)
    if libc.getattrlist(pathb, ctypes.byref(al), buf, _ATTRLIST_BUFSZ,
                        0x1 if nofollow else 0) != 0:
        e = ctypes.get_errno()
        # ENOATTR(93)/ENOTSUP(102): this FS has no crtime at all; the
        # caller falls back to mtime (legitimate no-crtime case).
        # Any other failure (EACCES etc) raises instead of silently
        # writing mtime into the CTM field.
        if e in (93, 102):
            return None
        raise OSError(e, "getattrlist %s" % os.fsdecode(pathb))
    ts = _Ts.from_buffer_copy(buf, 4)
    return ts.sec * 1_000_000_000 + ts.nsec


def dat_kind(n):
    if n <= 0xFFFF:
        return b"A", n.to_bytes(2, "little")
    if n <= 0xFFFFFFFF:
        return b"B", n.to_bytes(4, "little")
    return b"C", n.to_bytes(8, "little")


def put_int(buf, key, val):
    if val < 0 or val > 0xFFFFFFFF:
        raise ValueError("put_int %s value out of range: %r"
                         % (key.decode("ascii", "replace"), val))
    if val <= 0xFF:
        return buf + key + b"1" + bytes([val])
    if val <= 0xFFFF:
        return buf + key + b"2" + val.to_bytes(2, "little")
    return buf + key + b"4" + val.to_bytes(4, "little")


def entry(hdr, payloads):
    hdrsize = 6 + len(hdr)
    if hdrsize > 0xFFFF:
        raise ValueError("entry header too large: %d bytes" % hdrsize)
    return b"AA01" + hdrsize.to_bytes(2, "little") + hdr + b"".join(payloads)


def _u16len(field, bs):
    if len(bs) > 0xFFFF:
        raise ValueError("%s too long: %d bytes (want <=65535)"
                         % (field, len(bs)))
    return len(bs).to_bytes(2, "little")


def _full(rootb, relb):
    return rootb if relb == b"" else os.path.join(rootb, relb)


_FILE_CHUNK = 1024 * 1024


def iter_entry_parts(rel, st, typ, rootb=None):
    """Yield one entry as pieces: prefix, file chunks, xat blob.
    Concatenation is byte-identical to encode_entry; a regular
    file's DAT payload is streamed in _FILE_CHUNK reads (DAT length
    from seek-end size at open) instead of one whole-file bytes."""
    root = ROOTB if rootb is None else rootb
    if root is None:
        raise ValueError("encode_entry: rootb unset "
                         "(pass rootb or call through build_inner)")
    h = b""
    h += b"TYP1" + typ
    h += b"PATP" + _u16len("PATP path", rel) + rel
    if typ == b"L":
        tgt = os.readlink(_full(root, rel))
        h += b"LNKP" + _u16len("LNKP target", tgt) + tgt
    if typ in (b"B", b"C"):
        h = put_int(h, b"DEV", st.st_rdev)
    h = put_int(h, b"UID", st.st_uid)
    h = put_int(h, b"GID", st.st_gid)
    h = put_int(h, b"MOD", st.st_mode & 0x0FFF)
    h = put_int(h, b"FLG", getattr(st, "st_flags", 0))  # st_flags macOS-only; 0 elsewhere
    full = _full(root, rel)
    cns = crtime_ns(full, typ == b"L")
    if cns is None:  # no crtime (non-Apple FS): fall back to mtime
        cns = st.st_mtime_ns
    mns = st.st_mtime_ns
    h = put_time(h, b"CTM", cns // 1_000_000_000, cns % 1_000_000_000)
    h = put_time(h, b"MTM", mns // 1_000_000_000, mns % 1_000_000_000)
    f = None
    try:
        if typ == b"F":
            f = open(full, "rb")
            f.seek(0, os.SEEK_END)
            n = f.tell()
            f.seek(0)
            k, lb = dat_kind(n)
            h += b"DAT" + k + lb
        xat = b""
        if typ in (b"D", b"F", b"L"):
            recs = xat_records(full, typ == b"L")
            for nm, val in recs:
                rec = len(nm) + 1 + len(val) + 4
                xat += rec.to_bytes(4, "little") + nm + b"\x00" + val
            # fx64 (r45 P22-4): oracle length kind is DAT-style
            # A(u16)/B(u32)/C(u64) after the 3B tag (probed: 70049B
            # blob emits XATB+u32le); a bare u16 refused >65535.
            _xk, _xb = dat_kind(len(xat))
            h += b"XAT" + _xk + _xb
        if typ == b"F" and st.st_nlink > 1:
            h += b"HLC1\x00"
        hdrsize = 6 + len(h)
        if hdrsize > 0xFFFF:
            raise ValueError("entry header too large: %d bytes" % hdrsize)
        yield b"AA01" + hdrsize.to_bytes(2, "little") + h
        if f is not None:
            remaining = n
            got = 0
            while remaining > 0:
                chunk = f.read(min(_FILE_CHUNK, remaining))
                if not chunk:
                    # fx64 (r45 P22-1): DAT header already promised n
                    # bytes; a short read (file truncated after the
                    # header yield) must fail cannot-read class, never
                    # silently emit a short payload under a long DAT.
                    raise OSError("short read on %s: DAT promised %d bytes, got %d"
                                  % (os.fsdecode(full), n, got))
                remaining -= len(chunk)
                got += len(chunk)
                yield chunk
        if xat:
            yield xat
    finally:
        if f is not None:
            f.close()


def encode_entry(rel, st, typ, rootb=None):
    return b"".join(iter_entry_parts(rel, st, typ, rootb))


def _typ_of(mode):
    if stat.S_ISLNK(mode):
        return b"L"
    if stat.S_ISDIR(mode):
        return b"D"
    if stat.S_ISREG(mode):
        return b"F"
    if stat.S_ISBLK(mode):
        return b"B"
    if stat.S_ISCHR(mode):
        return b"C"
    if stat.S_ISSOCK(mode):
        return b"S"
    return None  # fifo / unknown: oracle HANGS reading a fifo
    # (ruling-grade negative); never silently omit such an entry.


def walk_parts(dirb, relb, rootb=None):
    """Yield per-entry part-iterators pre-order (dir before children,
    names sorted); same traversal/vanish semantics as walk(), but
    entries are not materialized. The vanish check forces the first
    part (prefix) before anything is yielded for that entry."""
    stack = [(dirb, relb, iter(sorted(os.listdir(dirb))))]
    while stack:
        curdirb, currelb, it = stack[-1]
        try:
            nm = next(it)
        except StopIteration:
            stack.pop()
            continue
        fb = os.path.join(curdirb, nm)
        rb = nm if not currelb else currelb + b"/" + nm
        try:
            st = os.lstat(fb)
        except FileNotFoundError as e:
            sys.stderr.write("rawenc: skipping vanished entry %s: %s\n"
                             % (os.fsdecode(fb), e))
            continue
        typ = _typ_of(st.st_mode)
        if typ is None:
            raise ValueError("unsupported file type (fifo/unknown): %s"
                             % os.fsdecode(fb))
        parts = iter_entry_parts(rb, st, typ, rootb)
        try:
            first = next(parts)
        except FileNotFoundError as e:
            sys.stderr.write("rawenc: skipping vanished entry %s: %s\n"
                             % (os.fsdecode(fb), e))
            continue
        yield chain([first], parts)
        if typ == b"D":
            stack.append((fb, rb, iter(sorted(os.listdir(fb)))))


def walk(dirb, relb, rootb=None):
    """Yield encoded entries pre-order (dir before children, names
    sorted). Iterative (explicit stack): depth is bounded by memory,
    not the Python recursion limit. Unreadable dirs raise OSError
    (never a silently truncated archive); an entry vanishing
    between listdir and lstat/readlink/open is skipped with a
    stderr warning naming it."""
    for parts in walk_parts(dirb, relb, rootb):
        yield b"".join(parts)


ROOTB = None


def iter_inner_parts(rootb):
    """Yield inner-archive pieces for the rootb tree (root entry,
    then walk_parts) without materializing entries or the inner
    bytes. ROOTB is set for the duration of iteration."""
    global ROOTB
    prev = ROOTB
    ROOTB = rootb
    try:
        st0 = os.lstat(rootb)
        typ = _typ_of(st0.st_mode)
        if typ is None:
            raise ValueError("unsupported root file type (fifo/unknown): %s"
                             % os.fsdecode(rootb))
        if typ == b"D":
            yield from iter_entry_parts(b"", st0, b"D", rootb)
            for parts in walk_parts(rootb, b"", rootb):
                yield from parts
        else:
            yield from iter_entry_parts(b"", st0, typ, rootb)
    finally:
        ROOTB = prev


def build_inner(rootb):
    return b"".join(iter_inner_parts(rootb))


def write_inner_to(f, rootb):
    """Stream inner(rootb) pieces into binary file obj f."""
    n = 0
    for part in iter_inner_parts(rootb):
        f.write(part)
        n += len(part)
    return n


@contextlib.contextmanager
def spooled_inner(rootb, dirpath=None):
    """Stream inner(rootb) to a temp file; yield a read-only mmap
    of it (b"" when empty). Temp lives in dirpath when given and
    creatable, else the default temp dir; unlinked on exit."""
    try:
        fd, tmp = tempfile.mkstemp(prefix=".aae-inner-", dir=dirpath)
    except OSError:
        fd, tmp = tempfile.mkstemp(prefix=".aae-inner-")
    sigtemp.register(tmp)
    mm = None
    fh = None
    try:
        with os.fdopen(fd, "wb") as f:
            write_inner_to(f, rootb)
        fh = open(tmp, "rb")
        if os.fstat(fh.fileno()).st_size:
            mm = mmap.mmap(fh.fileno(), 0, access=mmap.ACCESS_READ)
            yield mm
        else:
            yield b""
    finally:
        # fx64 (r45 P22-3): a caller-held memoryview (traceback frames
        # keep the write generator alive) makes mmap.close() raise
        # BufferError; that must neither mask the body's OSError nor
        # skip the unlink. Each cleanup step is independent.
        if mm is not None:
            with contextlib.suppress(Exception):
                mm.close()
        if fh is not None:
            with contextlib.suppress(Exception):
                fh.close()
        with contextlib.suppress(OSError):
            os.unlink(tmp)
        sigtemp.unregister(tmp)


def script_main(wrap, alg=None, stream_wrap=None):
    """Shared __main__ for the single-alg wrapper scripts (pbze/pbzx/
    pbzb/pbz4): build_inner(SRCDIR) -> wrap(inner) -> OUTFILE.
    alg="raw" (rawenc only) also accepts legacy trailing `--alg raw`;
    any other trailing form/value is a usage exit 2 before any work.
    stream_wrap(inner_mm, f) instead spools the inner to a temp file,
    mmaps it, streams the wrapped output to a temp file, renames."""
    argv = sys.argv[1:]
    if alg is not None and len(argv) == 4:
        if argv[2] != "--alg" or argv[3] != alg:
            sys.stderr.write("usage: %s SRCDIR OUT.aar\n"
                             % os.path.basename(sys.argv[0] or "rawenc.py"))
            raise SystemExit(2)
        argv = argv[:2]
    if len(argv) != 2:
        sys.stderr.write("usage: %s SRCDIR OUT.aar\n"
                         % os.path.basename(sys.argv[0] or "rawenc.py"))
        raise SystemExit(2)
    if stream_wrap is not None:
        out = argv[1]
        d = os.path.dirname(os.path.abspath(out))
        # fx64 (#0 oracle probe, r45 P22-2/P23-1): oracle `aa archive`
        # opens OUT in place (write-through symlink/hardlink,
        # /dev/stdout ok, create mode 0666&~umask, existing mode/ino
        # preserved) -- NOT temp+rename. The inner is fully spooled
        # before OUT is opened, so a read failure still leaves a
        # pre-existing OUT intact (oracle bad-src cell).
        with spooled_inner(os.fsencode(argv[0]), dirpath=d) as imm:
            with open(out, "wb") as f:
                stream_wrap(imm, f)
        return
    data = build_inner(os.fsencode(argv[0]))
    out = wrap(data)  # evaluated BEFORE open: a wrap failure must
    # never truncate a pre-existing OUTFILE.
    with open(argv[1], "wb") as f:
        f.write(out)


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
    script_main(lambda d: d, alg="raw")
