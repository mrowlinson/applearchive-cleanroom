#!/usr/bin/env python3
"""make_mac_seeds.py -- MAC-valid mutated AEA corpus generator (fx20).

Closes the r18misc C10 structural gap: tests/fuzz fuzz_aea seeds never
reached post-MAC segment parsing (dec_clusters / dec_segment_run /
seg_decrypt_core / decomp = 0 regions) because empty decrypt opts stop
at the profile key-setup gate and raw-byte mutations break every MAC
before the segment-header plaintext is ever inspected.

Here every seed is built MAC-valid at the level it targets, using the
proto encryptor primitives (proto/aead.py hkdf/KD/enc_ver/cksum/
comp_enc) with the fixed test key (vectors/selfgen/aea/testkey.bin,
32B 00..1f) and a fixed salt, profile 1 (no signature/recipient/
password gate). Mutations live in the *plaintexts* that get
encrypted+MACed -- segment table (osz/csz/checksum lies), stored
segment bytes (bitflip/truncation), root rh fields (comp/ckalg/
segper/orig/arc/segbs lies), sms tags, padding -- so the C decryptor
verifies the MAC chain, decrypts the lying plaintext, and exercises
the semantic checks behind it. File truncations are applied last,
after MAC-valid assembly. Small segper (2/4) keeps seeds ~1-6KB.

Run (needs $AEAD_PY venv: cryptography + lz4):
  $AEAD_PY tests/fuzz/harness-src/make_mac_seeds.py [OUTDIR]
Default OUTDIR: tests/fuzz/corpus/aea-mac. Prints a manifest line per
seed: name, size, proto decrypt outcome (cross-check only; the C
harness is the gate). Valid-control seeds assert proto rc0 + bytes.
Regeneration is deterministic (fixed salt/pad/nmac-last).
"""
import hashlib
import hmac as hmac_mod
import os
import struct
import sys

_ROOT = os.path.abspath(
    os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "..", ".."))
sys.path.insert(0, os.path.join(_ROOT, "proto"))
import aead as A  # noqa: E402

TESTKEY = bytes(range(32))
SALT = bytes(range(32, 64))
SEGBS = 16384
PAT = b"fx20-macvalid-seed-pattern-0123456789-the-quick-brown-fox!"


def plain(n, seed=b""):
    body = seed + PAT * (n // len(PAT) + 1)
    return body[:n]


def flip(b, off=0):
    b = bytearray(b)
    b[off] ^= 0x01
    return bytes(b)


def build(clusters, segper, comp="-", ckalg=2, auth=b"", pad=b"",
          pad_mac=None, rh_comp=None, rh_ckalg=None, rh_segper=None,
          rh_orig=None, rh_arc=None, rh_arc_delta=0, rh_segbs=None,
          trunc=None):
    """Assemble one AEA file. clusters: list[list[seg-spec dict]].

    seg-spec keys: plain (required), stored, osz, csz, fill (bytes
    appended when csz>len(stored)), ck_plain, ck_flip, sms_flip.
    All MACs (segment sms, cluster header tag + nmac chain, root
    rdata/rmac) are computed over the bytes actually written, so
    only the intended semantic lie stays invalid.
    """
    ks = A.KEY_SIZE[1]
    main = A.hkdf(32, TESTKEY, A._amk_info(A._prof4(1, 0), None, None, None), SALT)
    kd = A.KD(main, ks)
    padkey = A.hkdf(32, main, b"AEA_PAK")
    prologue_end = A._prologue_len(1, len(auth))
    fwd = []
    for ci, segs in enumerate(clusters):
        ck = kd.clustkey(ci)
        chk = kd.chek(ck)
        tab = bytearray()
        sms = bytearray()
        blobs = []
        for i in range(segper):
            if i < len(segs):
                sp = segs[i]
                pl = sp["plain"]
                if "stored" in sp:
                    stored = sp["stored"]
                else:
                    compd = A.comp_enc(comp, pl)
                    stored = compd if len(compd) < len(pl) else pl
                osz = sp.get("osz", len(pl))
                if "csz" in sp:
                    csz = sp["csz"]
                    fill = sp.get("fill", b"")
                    written = (stored + fill)[:csz] if csz > len(stored) \
                        else stored[:csz]
                else:
                    csz = len(stored)
                    written = stored
                ckb = A.cksum(ckalg, sp.get("ck_plain", pl))
                if sp.get("ck_flip"):
                    ckb = flip(ckb)
                tab += struct.pack("<II", osz, csz) + ckb
                encd, tagm = A.enc_ver(kd.segkey(ck, i), written, b"")
                if sp.get("sms_flip"):
                    tagm = flip(tagm)
                sms += tagm
                blobs.append(encd)
            else:
                tab += struct.pack("<II", 0, 0) + bytes(A.CKSUM_SIZE[ckalg])
                sms += bytes(32)
        fwd.append((chk, bytes(tab), bytes(sms), blobs))
    if pad_mac is None:
        pad_mac = pad
    nmac_last = hmac_mod.digest(padkey, pad_mac, "sha256") if pad_mac \
        else b"\xa5" * 32
    clusters_blob = []
    cmac = None
    next_tag = None
    for ci in range(len(fwd) - 1, -1, -1):
        chk, tab_b, sms_b, blobs = fwd[ci]
        nmac = nmac_last if ci == len(fwd) - 1 else next_tag
        sh_stored, tag = A.enc_ver(chk, tab_b, nmac + sms_b)
        if ci == 0:
            cmac = tag
        else:
            next_tag = tag
        clusters_blob.append((sh_stored, nmac, sms_b, blobs))
    clusters_blob.reverse()
    body_len = sum(len(s) + 32 + len(m) + sum(len(b) for b in bl)
                   for (s, m, mm, bl) in
                   [(c[0], c[2], c[1], c[3]) for c in clusters_blob])
    arc_actual = prologue_end + body_len + len(pad)
    orig = rh_orig if rh_orig is not None else \
        sum(len(sp["plain"]) for cl in clusters for sp in cl)
    arc = rh_arc if rh_arc is not None else arc_actual + rh_arc_delta
    rh = struct.pack("<QQIIcB", orig, arc,
                     rh_segbs if rh_segbs is not None else SEGBS,
                     rh_segper if rh_segper is not None else segper,
                     (rh_comp or comp).encode("ascii"),
                     rh_ckalg if rh_ckalg is not None else ckalg) + bytes(22)
    rdata, rmac = A.enc_ver(kd.rootkey(), rh, cmac + auth)
    out = bytearray()
    out += A._hdr12(1, 0, len(auth)) + auth + SALT + rmac + rdata + cmac
    assert len(out) == prologue_end, (len(out), prologue_end)
    for (sh_stored, nmac, sms_b, blobs) in clusters_blob:
        out += sh_stored + nmac + sms_b
        for b in blobs:
            out += b
    out += pad
    assert len(out) == arc_actual
    blob = bytes(out)
    if trunc is not None:
        blob = blob[:trunc]
    return blob


def seeds():
    """(name, blob, valid_plain_or_None) -- valid_plain asserts proto
    rc0 with exactly these bytes; None = semantic reject expected."""
    p200, p300, p500 = plain(200), plain(300), plain(500)
    p800, p1000, p5000 = plain(800), plain(1000), plain(5000)
    z5000 = A.comp_enc("z", p5000)
    pe = A._prologue_len(1, 0)  # 156
    hdr4 = 40 * 4 + 32 + 32 * 4  # sha256 tab, segper=4 cluster header
    out = []

    def add(name, blob, valid=None):
        out.append((name, blob, valid))

    # valid controls (deep success path incl. decomp, multi-cluster, pad)
    add("01-valid-none-sha256", build([[{"plain": p200}]], 4), p200)
    add("02-valid-zlib-sha256", build([[{"plain": p5000}]], 4, comp="z"), p5000)
    add("03-valid-zlib-murmur-2seg",
        build([[{"plain": p300}, {"plain": p200}]], 4, comp="z", ckalg=1),
        p300 + p200)
    add("04-valid-none-ck0", build([[{"plain": p200}]], 4, ckalg=0), p200)
    pad16 = bytes(range(16))
    add("05-valid-2cluster-zlib-pad",
        build([[{"plain": p800}, {"plain": p800}],
               [{"plain": p800}]], 2, comp="z", pad=pad16),
        p800 * 3)
    add("06-valid-auth",
        build([[{"plain": p1000}]], 4, comp="z", auth=b"fx20-auth"), p1000)
    add("37-valid-lzma-sha256",
        build([[{"plain": p5000}]], 4, comp="x"), p5000)
    add("38-valid-lz4-sha256",
        build([[{"plain": p5000}]], 4, comp="4"), p5000)
    add("39-valid-lzfse-sha256",
        build([[{"plain": p5000}]], 4, comp="e"), p5000)
    # segment-table lies (header MAC valid, tab plaintext lies)
    add("07-tab-osz-plus1", build([[{"plain": p200, "osz": 201}]], 4))
    add("08-tab-osz0", build([[{"plain": p200, "osz": 0}]], 4))
    add("09-tab-csz-minus1", build([[{"plain": p200, "csz": 199}]], 4))
    add("10-tab-csz-plus16",
        build([[{"plain": p200, "csz": 216, "fill": b"\x5a" * 16}]], 4))
    add("11-tab-ckflip", build([[{"plain": p200, "ck_flip": True}]], 4))
    add("12-tab-csz0", build([[{"plain": p200, "csz": 0}]], 4))
    add("35-tab-osz200k", build([[{"plain": p200, "osz": 200000}]], 4))
    # stored-segment mutations (sms/header MACs follow written bytes)
    mut = flip(p200, 10)
    add("13-stored-bitflip-ckstale",
        build([[{"plain": p200, "stored": mut}]], 4))
    add("14-valid-stored-bitflip-ckfresh",
        build([[{"plain": p200, "stored": mut, "ck_plain": mut}]], 4), mut)
    add("15-zlib-stored-bitflip",
        build([[{"plain": p5000, "stored": flip(z5000, len(z5000) // 2)}]],
              4, comp="z"))
    add("16-zlib-stored-trunc",
        build([[{"plain": p5000, "stored": z5000[:len(z5000) // 2]}]],
              4, comp="z"))
    add("17-zlib-plainstore-oszlie",
        build([[{"plain": p500, "stored": p500, "osz": 600}]], 4, comp="z"))
    # root rh lies (rdata/rmac recomputed over lying rh)
    add("18-root-compQ",
        build([[{"plain": p200, "osz": 300}]], 4, rh_comp="Q"))
    add("19-root-compz-onplain",
        build([[{"plain": p200, "osz": 300}]], 4, rh_comp="z"))
    add("20-root-ckalg3", build([[{"plain": p200}]], 4, rh_ckalg=3))
    add("21-root-segper0", build([[{"plain": p200}]], 4, rh_segper=0))
    add("22-root-segper1-lie", build([[{"plain": p200}]], 4, rh_segper=1))
    add("23-root-orig-small",
        build([[{"plain": p200}]], 4, rh_orig=100), p200[:100])
    add("24-root-orig-large",
        build([[{"plain": p200}]], 4, rh_orig=1000000))
    add("25-root-arc-past-eof",
        build([[{"plain": p200}]], 4, rh_arc_delta=1000))
    add("26-root-arc-atpadstart",
        build([[{"plain": p200}]], 4, pad=pad16, rh_arc_delta=-16), p200)
    add("27-root-segbs8192",
        build([[{"plain": p200}]], 4, rh_segbs=8192))
    add("36-root-segbs300m",
        build([[{"plain": p200}]], 4, rh_segbs=300 * 1024 * 1024))
    add("28-root-orig0",
        build([[{"plain": p200}]], 4, rh_orig=0, rh_arc=pe), b"")
    # sms / padding lies (segment or pad auth fails behind valid header MAC)
    add("29-smsflip", build([[{"plain": p200, "sms_flip": True}]], 4))
    add("30-padflip-stalemac",
        build([[{"plain": p200}]], 4, pad=flip(pad16, 3), pad_mac=pad16))
    add("31-pad-arcplus2",
        build([[{"plain": p200}]], 4, pad=pad16, rh_arc_delta=-14))
    # post-assembly truncations of MAC-valid files
    add("32-trunc-midsegdata",
        build([[{"plain": p200}, {"plain": p200}]], 4,
              trunc=pe + hdr4 + 250))
    add("33-trunc-midclusterhdr",
        build([[{"plain": p200}]], 4, trunc=pe + 100))
    # second-cluster deep failure behind a valid first cluster
    add("34-cluster2-ckflip",
        build([[{"plain": p200}, {"plain": p200}],
               [{"plain": p200, "ck_flip": True}, {"plain": p200}]], 2))
    return out


def main():
    outdir = sys.argv[1] if len(sys.argv) > 1 else os.path.join(
        _ROOT, "tests", "fuzz", "corpus", "aea-mac")
    os.makedirs(outdir, exist_ok=True)
    tk = os.path.join(_ROOT, "vectors", "selfgen", "aea", "testkey.bin")
    if os.path.exists(tk):
        assert open(tk, "rb").read() == TESTKEY, "testkey drift"
    total = 0
    for name, blob, valid in seeds():
        path = os.path.join(outdir, name + ".aea")
        with open(path, "wb") as fh:
            fh.write(blob)
        total += len(blob)
        try:
            got = A.decrypt_aea(blob, symkey=TESTKEY)
            outcome = "OK len=%d" % len(got)
            if valid is not None:
                assert got == valid, name + ": proto bytes mismatch"
        except A.FmtErr as e:
            outcome = "REJECT %s" % e
            assert valid is None, name + ": expected valid, proto: %s" % e
        print("%s %d proto=%s" % (name, len(blob), outcome))
    print("seeds=%d total_bytes=%d outdir=%s"
          % (len(seeds()), total, outdir))


if __name__ == "__main__":
    main()
