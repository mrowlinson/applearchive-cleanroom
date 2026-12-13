#!/usr/bin/env python3
"""Craft the D1/D2/D3 archive repros (consolidates r9 make_short.py +
make_trail.py + triage455.py). Usage: make_repros.py [OUTDIR]
OUTDIR defaults to tests/fuzz/repros. Block-level repros (*.bin with
.meta.txt) are NOT crafted here: they are mutated payloads saved by
block_diff.py runs (see ../README.md).
  D1 idx-00455-min.bin : hello-raw.aar with PAT byte 137 'l' -> NUL
  D2 short-{pbzz,pbzx}.aar : hello-{zlib,lzma}.aar, first block raw +1
     (claimed unc > actual payload output)
  D3 trail-{pbzz,pbzx}.aar : valid payload + b"GARBAGE!" appended inside
     the payload (pay field +8)
"""
import os, struct, sys, pathlib

ROOT = str(pathlib.Path(__file__).resolve().parents[3])
OUT = sys.argv[1] if len(sys.argv) > 1 else ROOT + "/tests/fuzz/repros"
SELFGEN = ROOT + "/vectors/selfgen/aar"
os.makedirs(OUT, exist_ok=True)

# D1: embedded NUL in PAT (hello/greet.txt -> he\0lo/greet.txt).
d = bytearray(open(f"{SELFGEN}/hello-raw.aar", "rb").read())
assert d[137:138] == b"l", d[137:138]
d[137] = 0
open(f"{OUT}/idx-00455-min.bin", "wb").write(bytes(d))
print("wrote", f"{OUT}/idx-00455-min.bin")

for alg, src in [("pbzz", "hello-zlib.aar"), ("pbzx", "hello-lzma.aar")]:
    orig = open(f"{SELFGEN}/{src}", "rb").read()
    raw, pay = struct.unpack(">QQ", orig[12:28])
    # D2: claimed raw one larger than the payload actually decodes to.
    d2 = bytearray(orig)
    struct.pack_into(">Q", d2, 12, raw + 1)
    open(f"{OUT}/short-{alg}.aar", "wb").write(bytes(d2))
    print(f"wrote {OUT}/short-{alg}.aar raw {raw}->{raw + 1} pay {pay}")
    # D3: trailing garbage inside the payload.
    assert 28 + pay == len(orig), (28 + pay, len(orig))
    d3 = bytearray(orig)
    struct.pack_into(">Q", d3, 20, pay + 8)
    d3 += b"GARBAGE!"
    open(f"{OUT}/trail-{alg}.aar", "wb").write(bytes(d3))
    print(f"wrote {OUT}/trail-{alg}.aar pay {pay}->{pay + 8}")
