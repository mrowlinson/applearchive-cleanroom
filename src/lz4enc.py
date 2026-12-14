#!/usr/bin/env python3
"""lz4 (pbz4) outer wrapper. Derived black-box from /usr/bin/aa I/O only.

Model V0+K+A33+gates+blocks: Knuth-12 buckets (2048x5 distinct-keyed LRU,
shift H12>>1) continuous within each block, RESET at each block start
(block-relative chunk index: no rescan on block-first chunks); match
interior inserts mstart, mstart+1 (P1 iff gap%5!=4), mstart+8 on
rescan-path matches only, end-2/end-1 iff next has literals
(self-consistent: skipped if they'd flip the next lookup to a hit);
greedy one-pass (first hit wins, extend to max); window 65535; last-127 of
each non-final 64KB chunk never inserted (K=127 exact, clean reads);
two match gates: anchor-rem>=129 (no search once anchor leaves <129B)
AND gpos-rem>=126.
Known residual (rare random-pressure occ-choice, e.g. rzc 7B:
mtime-sensitive bucket eviction; needs hash/eviction refit).
Framing: 64KB chunks bv41+u32le unc+u32le len+block / bv4-+u32+raw stored /
terminal bv4$; outer pbz4 4MB blocks + 16B gaps; store rules razor-verified.
"""
import os
import struct
import sys

_HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, _HERE)
from rb2 import DEFAULT_BLOCK, frame_pbz

K = 2654435761
CHUNK = 65536
NEVER_K = 127


def H(b4):
    v = int.from_bytes(bytes(b4), "little")
    return ((v * K) & 0xFFFFFFFF) >> 20


def emit_seq(out, litbytes, ml, off):
    tok = (min(len(litbytes), 15) << 4) | (min(ml - 4, 15) if ml else 0)
    out.append(tok)
    if len(litbytes) >= 15:
        x = len(litbytes) - 15
        while x >= 255:
            out.append(255)
            x -= 255
        out.append(x)
    out += litbytes
    if ml:
        out.append(off & 0xFF)
        out.append((off >> 8) & 0xFF)
        if ml - 4 >= 15:
            x = ml - 4 - 15
            while x >= 255:
                out.append(255)
                x -= 255
            out.append(x)


def lz4_iter_chunks(inner, blocksize=DEFAULT_BLOCK):
    """Full-inner V0+K+A33 encode, yielding (unc, block) per 64KB
    chunk. Table (A-33): 2048 buckets x 5 slots distinct-keyed LRU
    (re-insert refreshes, no double-count); lookup validates 4B +
    window. Bucket = H12>>1 (shift).
    Per-block independent streams (mb): table resets at each block
    start; rescan/finality are block-relative (block-first chunk
    behaves like ci=0: no rescan). Per-block table/mirror are
    cleared at block end so chunk bytes are the only retention
    carried across a yield."""
    if blocksize < 1:
        raise ValueError("bad blocksize %r (want >=1)" % (blocksize,))
    nblk = (len(inner) + blocksize - 1) // blocksize or 1
    # Gram = LE u32 int of the 4 bytes (== int.from_bytes(slice) but no
    # slice alloc); bucket = (H>>1) = ((v*K)&0xffffffff)>>21 exactly.
    _unpackI = struct.Struct("<I").unpack_from
    _unpackQ = struct.Struct("<Q").unpack_from
    _iK = K
    _ilen = len(inner)

    def lookup2(gpos, g=None):
        # -> (occ|None, bucket, gram_u32); gram read once per call.
        if g is None:
            if gpos + 4 <= _ilen:
                g = _unpackI(inner, gpos)[0]
            else:
                # Short gram at EOF: original bytes compare vs stored
                # 4B grams never matches -> always miss (same bucket).
                g = int.from_bytes(bytes(inner[gpos:gpos + 4]), "little")
                return None, ((g * _iK) & 0xFFFFFFFF) >> 21, g
        bkt_h = ((g * _iK) & 0xFFFFFFFF) >> 21
        bkt = table.get(bkt_h)
        if not bkt:
            return None, bkt_h, g
        for (gram, occ) in bkt:
            if gram == g and 0 < gpos - occ <= 65535:
                return occ, bkt_h, g
        return None, bkt_h, g

    def lookup(gpos):
        return lookup2(gpos)[0]

    def tput(gpos, gram):
        # mirror (gram->occ, synced with table buckets on every
        # insert/evict/refresh) decides presence in C; bucket lists
        # keep LRU order for eviction. Grams distinct per bucket and
        # bucket is a function of gram, so mirror==bucket membership.
        b = ((gram * _iK) & 0xFFFFFFFF) >> 21
        bkt = table.get(b)
        if bkt is None:
            table[b] = [(gram, gpos)]
            mirror[gram] = gpos
            return
        _mo = mirror.get(gram)
        if _mo is not None:
            del bkt[bkt.index((gram, _mo))]
            bkt.append((gram, gpos))
            mirror[gram] = gpos
            return
        bkt.append((gram, gpos))
        mirror[gram] = gpos
        if len(bkt) > 5:
            del mirror[bkt[0][0]]
            del bkt[0]

    for bi in range(nblk):
        table = {}
        tget = table.get
        mirror = {}
        bbase = bi * blocksize
        blen = min(blocksize, len(inner) - bbase)
        nchb = (blen + CHUNK - 1) // CHUNK or 1
        for bci in range(nchb):
            base = bbase + bci * CHUNK
            # block-capped: the last chunk of a non-final block must end
            # at the block end (blocksize need not be a 64K multiple).
            # len(inner)-base alone overruns into the next block.
            n = min(CHUNK, bbase + blen - base)
            final = bci == nchb - 1
            ilim = None if final else base + CHUNK - NEVER_K
            # finding bounds (two gates, both required):
            # A (search gate on ANCHOR): anchor+4 <= FBOUND (n-125),
            #   no match once anchor leaves <129B (z92/z93 flip, p98
            #   matches at gpos-rem126 with anchor-rem134).
            # B (match gate on GPOS): gpos+4 <= BBOUND (n-122, rem>=126,
            #   prior universal-126): s1 ABC-repeat refused at rem44.
            FBOUND = base + n - 125
            BBOUND = base + n - 122
            LIM = base + n - 121
            out = bytearray()
            anchor = 0
            ip = 0
            # Loop bounds precomputed (same predicates): ip+12<n entry
            # gate; gpos+4<=BBOUND <=> ip<=n-126; anchor gate <=>
            # anchor<=n-129 (anchors are chunk-relative like FBOUND).
            _lend = n - 12
            _ipbound = n - 126
            _anchbound = n - 129
            _seqpos = -1
            _seqv = 0

            def put(gpos):
                if ilim is not None and gpos >= ilim:
                    return
                if gpos + 4 > _ilen:
                    return
                tput(gpos, _unpackI(inner, gpos)[0])

            while ip < _lend:
                gpos = base + ip
                occ = None
                rseed = False
                _looked = False
                if gpos >= 16 and ip <= _ipbound and anchor <= _anchbound:
                    # Fused lookup: one hash + one mirror dict get
                    # (mirror==bucket membership, grams distinct per
                    # bucket). _mocc is reused for the insert (miss
                    # branch / hit put(gpos)) in tput's LRU order.
                    _looked = True
                    if gpos == _seqpos + 1:
                        # Rolling gram: LE bytes shift by one position.
                        # Gate above gives gpos+3 < _ilen.
                        _v = (_seqv >> 8) | (inner[gpos + 3] << 24)
                    else:
                        _v = _unpackI(inner, gpos)[0]
                    _seqpos = gpos
                    _seqv = _v
                    _bkt = ((_v * _iK) & 0xFFFFFFFF) >> 21
                    _mocc = mirror.get(_v)
                    if _mocc is not None and 0 < gpos - _mocc <= 65535:
                        occ = _mocc
                    if occ is None:
                        # rescan-path seed flag: main-table miss at
                        # chunk start (before rescan below).
                        rseed = ip == 0 and bci >= 1
                        # chunk-start tail rescan (miss-only): at ip==0 of
                        # chunk bci>=1 with table miss, scan prev tail
                        # offsets 4..8 nearest-first (range gpos-4..gpos-8)
                        # for 4B match; offset-4 candidate included.
                        # bed-derived (bis c2-pos0 needs c1-end-8; +1/-0).
                        # block-relative: no rescan at block starts (mb).
                        if rseed:
                            _g = bytes(inner[gpos:gpos + 4])
                            for _o in range(gpos - 4, gpos - 9, -1):
                                if _o + 4 <= gpos and \
                                        bytes(inner[_o:_o + 4]) == _g:
                                    occ = _o
                                    break
                if occ is not None:
                    # u64 extension: 1st u64 unconditional; rest iff
                    # dst+8 <= LIM (C=121 proven 4836/4836 single).
                    # Mismatch refines within u64; bound-fail never refines.
                    ml = 4
                    dst = gpos + 4
                    off = gpos - occ
                    first = True
                    while True:
                        if not first and dst + 8 > LIM:
                            break
                        if dst + 8 > base + n:  # safety: MFLIMIT excludes
                            while gpos + ml < base + n and \
                                    occ + ml < _ilen and \
                                    inner[gpos + ml] == inner[occ + ml]:
                                ml += 1
                            break
                        if _unpackQ(inner, dst)[0] == \
                                _unpackQ(inner, dst - off)[0]:
                            ml += 8
                            dst += 8
                            first = False
                            continue
                        end = dst + 8
                        while gpos + ml < end and gpos + ml < base + n and \
                                occ + ml < _ilen and \
                                inner[gpos + ml] == inner[occ + ml]:
                            ml += 1
                        break
                    emit_seq(out, inner[base + anchor:gpos], ml, off)
                    mend = gpos + ml
                    # put(gpos) fused: mirror/bucket untouched since
                    # lookup (extension/emit read only); put's gates
                    # kept. Hit implies lookup ran (occ set only there).
                    if (ilim is None or gpos < ilim) and gpos + 4 <= _ilen:
                        _bucket = tget(_bkt)
                        if _mocc is not None:
                            del _bucket[_bucket.index((_v, _mocc))]
                            _bucket.append((_v, gpos))
                        elif _bucket is None:
                            table[_bkt] = [(_v, gpos)]
                        else:
                            _bucket.append((_v, gpos))
                            if len(_bucket) > 5:
                                del mirror[_bucket[0][0]]
                                del _bucket[0]
                        mirror[_v] = gpos
                    if gpos + 1 < mend:
                        # P1 skipped iff gap%5==4 (gap = literals since
                        # last match). bed-derived: 53/53 stale-critical
                        # gaps ==4mod5, 448/448 bearing-criticals !=4mod5;
                        # battery +4/-0, all stale first-divs resolve.
                        # mechanism OPEN (Q-31).
                        if (gpos - (base + anchor)) % 5 != 4:
                            put(gpos + 1)
                    # P8 (rescan-path seed): chunk-start table-miss
                    # that emits a match also inserts mstart+8
                    # (p8_262144 chunk3 occ=131080). interior-bounded.
                    if rseed and gpos + 8 < mend:
                        put(gpos + 8)
                    # ends iff next has literals (self-consistent lookahead)
                    if mend - base < n - 12:
                        _occ_m, s, _gm = lookup2(mend)
                        if _occ_m is None:
                            e2, e1 = mend - 2, mend - 1
                            # would ends-insertion flip mend to a hit?
                            flip = False
                            for e in (e2, e1):
                                if e > gpos + 1 and e + 4 <= _ilen:
                                    _ev = _unpackI(inner, e)[0]
                                    if ((_ev * _iK) & 0xFFFFFFFF) >> 21 == s and \
                                            _ev == _gm:
                                        flip = True
                            if not flip:
                                if e2 > gpos + 1:
                                    put(e2)
                                if e1 > gpos + 1:
                                    put(e1)
                    anchor = ip + ml
                    ip = anchor
                else:
                    if gpos != 0:
                        if _looked:
                            # put(gpos) fused with the lookup above:
                            # put's ilim/len gates first, then tput's
                            # body reusing _mocc (no mutation happened
                            # between lookup and here; a rescan hit
                            # would have taken the match branch).
                            if (ilim is None or gpos < ilim) and \
                                    gpos + 4 <= _ilen:
                                _bucket = tget(_bkt)
                                if _mocc is not None:
                                    del _bucket[_bucket.index((_v, _mocc))]
                                    _bucket.append((_v, gpos))
                                elif _bucket is None:
                                    table[_bkt] = [(_v, gpos)]
                                else:
                                    _bucket.append((_v, gpos))
                                    if len(_bucket) > 5:
                                        del mirror[_bucket[0][0]]
                                        del _bucket[0]
                                mirror[_v] = gpos
                        else:
                            put(gpos)
                    ip += 1
            emit_seq(out, inner[base + anchor:base + n], 0, 0)
            yield (n, bytes(out))
        table.clear()
        mirror.clear()
    return


def lz4_encode(inner, blocksize=DEFAULT_BLOCK):
    """Full-inner V0+K+A33 encode -> list of (unc, block) per 64KB
    chunk (lz4_iter_chunks materialized; same bytes, whole list)."""
    return list(lz4_iter_chunks(inner, blocksize=blocksize))


def _pbz4_block_pieces(mv, base, chs):
    u = sum(n for n, _ in chs)
    # framed length computed arithmetically first, so a stored
    # block never materializes its framed payload copy.
    flen = 4
    for (n, blk) in chs:
        flen += (12 + len(blk)) if len(blk) < n else (8 + n)
    if flen * 16 <= u * 15:
        yield struct.pack(">IIII", 0, u, 0, flen)
        b2 = base
        for (n, blk) in chs:
            if len(blk) < n:
                yield b"bv41" + struct.pack("<II", n, len(blk)) + blk
            else:
                yield b"bv4-" + struct.pack("<I", n)
                yield mv[b2:b2 + n]
            b2 += n
        yield b"bv4$"
    else:
        yield struct.pack(">IIII", 0, u, 0, u)
        yield mv[base:base + u]


def iter_pbz4(inner, blocksize=DEFAULT_BLOCK, chunks=None):
    """Yield pbz4 output pieces. Split inner by blocksize; per block
    frame (concat 64KB-chunk bv41/bv4- + bv4$) iff c0*16 <= u*15
    else raw store. Per chunk: bv41 iff blk < unc else bv4-.
    chunks: prebuilt [(n,blk)] (else lz4_iter_chunks). Only one
    block's chunk bytes are retained at a time."""
    if blocksize < 1:
        raise ValueError("bad blocksize %r (want >=1)" % (blocksize,))
    if not blocksize <= 0xFFFFFFFF:
        raise ValueError("bad blocksize %r (want 0..4294967295)"
                         % (blocksize,))
    if chunks is None:
        chunk_src = lz4_iter_chunks(inner, blocksize=blocksize)
    elif any(n < 0 for n, _ in chunks) or \
            sum(n for n, _ in chunks) != len(inner):
        raise ValueError("chunks sum mismatch: want sum(n)==len(inner)=%d"
                         % len(inner))
    else:
        chunk_src = iter(chunks)
    mv = memoryview(inner)
    yield b"pbz4" + struct.pack(">II", 0, blocksize)
    # regroup 64KB chunks into bs blocks (last block = rest),
    # streaming: flush each block as soon as it fills.
    base = 0
    cur = []
    curu = 0
    seen = False
    for (n, blk) in chunk_src:
        seen = True
        cur.append((n, blk))
        curu += n
        if curu >= blocksize:
            yield from _pbz4_block_pieces(mv, base, cur)
            base += curu
            cur = []
            curu = 0
    if cur:
        yield from _pbz4_block_pieces(mv, base, cur)
    elif not seen:
        yield from _pbz4_block_pieces(mv, 0, [(0, b"")])


def wrap_pbz4(inner, blocksize=DEFAULT_BLOCK, chunks=None):
    """pbz4 outer -> bytes (iter_pbz4 joined; same bytes as before)."""
    return b"".join(iter_pbz4(inner, blocksize=blocksize, chunks=chunks))


def write_pbz4(inner, f, blocksize=DEFAULT_BLOCK):
    """Stream pbz4 framing of inner into binary file obj f."""
    for piece in iter_pbz4(inner, blocksize=blocksize):
        f.write(piece)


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
    script_main(wrap_pbz4, stream_wrap=write_pbz4)
