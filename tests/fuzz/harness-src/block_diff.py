#!/usr/bin/env python3
"""Block-level diff: C replay (aad decode_into_acc / aeadc decomp) vs py (aad.decode_block / aead.decomp).
Usage: block_diff.py START COUNT SEED OUTLOG
Seeds: corpus/decode block payloads (strip 5B header: kindidx byte + le32 unc).
Mutation: payload bitflips/trunc/insert/setbyte + unc perturbation (orig, 0, +-1, small).
Saves diffs to $TMPDIR/blockdiffs/ with .meta.txt sidecar.
"""
import os, sys, random, struct, subprocess, glob, hashlib, pathlib
TMP = os.environ["TMPDIR"]
ROOT = str(pathlib.Path(__file__).resolve().parents[3])
sys.path.insert(0, ROOT + "/proto")
import aad as py_aad
import aead as py_aead

start = int(sys.argv[1]); count = int(sys.argv[2]); seed = int(sys.argv[3]); outlog = sys.argv[4]
magics = [b"pbze", b"pbz4", b"pbzm", b"pbzb", b"pbzx", b"pbzz"]
algchars = [None, None, "m", "b", "x", "z"]  # aad kindidx -> aead alg (lzfse/lz4 handled below)
# aead codec set from payload seeds: map magic->aead alg
magic_to_aead = {b"pbze": "e", b"pbz4": "4", b"pbzm": "m", b"pbzb": "b", b"pbzx": "x", b"pbzz": "z"}

CORPUS = os.environ.get("FUZZ_CORPUS", ROOT + "/tests/fuzz/corpus")
blocks = []
for p in sorted(glob.glob(CORPUS + "/decode/*")):
    d = open(p, "rb").read()
    if len(d) < 5: continue
    ki = d[0] % 6; unc0 = struct.unpack("<I", d[1:5])[0]
    blocks.append((magics[ki], unc0, d[5:]))
os.makedirs(TMP + "/blockdiffs", exist_ok=True)
work = TMP + "/blockdiffwork"; os.makedirs(work, exist_ok=True)
FBIN = os.environ.get("FUZZ_BIN", ROOT + "/build/fuzz")
payload_path = work + "/payload.bin"

def mutate(b, rng):
    b = bytearray(b)
    k = rng.randrange(5)
    if k == 0 and b:
        for _ in range(1 + rng.randrange(6)):
            b[rng.randrange(len(b))] ^= 1 << rng.randrange(8)
    elif k == 1 and b:
        b = b[:rng.randrange(len(b))]
    elif k == 2:
        p = rng.randrange(len(b) + 1) if b else 0
        b[p:p] = bytes(rng.randrange(256) for _ in range(1 + rng.randrange(24)))
    elif k == 3 and b:
        for _ in range(1 + rng.randrange(6)):
            b[rng.randrange(len(b))] = rng.randrange(256)
    elif k == 4 and b:
        b += b"\x00" * rng.randrange(1, 20)  # trailing garbage (adler/extra)
    return bytes(b)

def fnv(data):
    h = 1469598103934665603
    for x in data:
        h ^= x; h = (h * 1099511628211) & ((1 << 64) - 1)
    return h

def run_c(tool, key, unc, payload):
    open(payload_path, "wb").write(payload)
    try:
        r = subprocess.run([tool, key, str(unc), payload_path], stdout=subprocess.PIPE,
                           stderr=subprocess.PIPE, timeout=10)
    except subprocess.TimeoutExpired:
        return ("TIMEOUT", "")
    txt = r.stdout.decode("utf-8", "replace").strip()
    if r.returncode == 0: return ("OK", txt)
    return ("REJECT", txt + " rc=%d" % r.returncode)

res = {}
def bump(k): res[k] = res.get(k, 0) + 1

with open(outlog, "a") as log:
    for idx in range(start, start + count):
        rng = random.Random(seed * 7919 + idx)
        magic, unc0, pay0 = blocks[rng.randrange(len(blocks))]
        pay = mutate(pay0, rng)
        uchoice = rng.randrange(6)
        if uchoice == 0: unc = unc0
        elif uchoice == 1: unc = 0
        elif uchoice == 2: unc = max(0, unc0 - 1)
        elif uchoice == 3: unc = unc0 + 1
        elif uchoice == 4: unc = rng.randrange(0, 512)
        else: unc = unc0
        # --- aad path ---
        cst, ctxt = run_c(FBIN + "/creplay_aad", magic.decode(), unc, pay)
        try:
            blk, got = py_aad.decode_block(magic, pay, unc, len(pay))
            pst = "OK" if blk is not None else "REJECT"
            phash = ("%016x" % fnv(blk)) if blk is not None else f"got={got}"
            pdetail = phash
        except BaseException as e:
            pst = "UNMAPPED"; pdetail = f"{type(e).__name__}:{e}"
        # C OK line: "OK %zu %016llx"
        chash = ctxt.split()[-1] if cst == "OK" and ctxt.split() else ""
        if pst == "UNMAPPED":
            cls = "aad-diff-unmapped"
        elif (cst == "OK") != (pst == "OK"):
            cls = "aad-diff-accept"
        elif cst == "OK" and chash != phash:
            cls = "aad-diff-output"
        else:
            cls = "aad-agree"
        bump(cls)
        if cls != "aad-agree":
            dp = f"{TMP}/blockdiffs/aad-{idx:05d}-{magic.decode()}.bin"
            open(dp, "wb").write(pay)
            open(dp + ".meta.txt", "w").write(f"target=aad magic={magic} unc={unc} unc0={unc0} paylen={len(pay)} pay0len={len(pay0)}\nC {cst} {ctxt}\nPY {pst} {pdetail}\n")
            log.write(f"idx={idx} {cls} magic={magic} unc={unc} unc0={unc0} C={cst} {ctxt} PY={pst} {pdetail} repro={dp}\n"); log.flush()
        # --- aead path ---
        alg = magic_to_aead[magic]
        cst2, ctxt2 = run_c(FBIN + "/creplay_aead", alg, unc, pay)
        try:
            out = py_aead.decomp(alg, pay, unc)
            pst2 = "OK"; pdetail2 = hashlib.sha256(out).hexdigest()
        except py_aead.FmtErr as e:
            pst2 = "REJECT"; pdetail2 = str(e)[:60]
        except BaseException as e:
            pst2 = "UNMAPPED"; pdetail2 = f"{type(e).__name__}:{e}"
        chash2 = ctxt2.split()[-1] if cst2 == "OK" and ctxt2.split() else ""
        if pst2 == "UNMAPPED":
            cls2 = "aead-diff-unmapped"
        elif (cst2 == "OK") != (pst2 == "OK"):
            cls2 = "aead-diff-accept"
        elif cst2 == "OK" and chash2 != pdetail2:
            cls2 = "aead-diff-output"
        else:
            cls2 = "aead-agree"
        bump(cls2)
        if cls2 != "aead-agree":
            dp = f"{TMP}/blockdiffs/aead-{idx:05d}-{alg}.bin"
            open(dp, "wb").write(pay)
            open(dp + ".meta.txt", "w").write(f"target=aead alg={alg} unc={unc} unc0={unc0} paylen={len(pay)}\nC {cst2} {ctxt2}\nPY {pst2} {pdetail2}\n")
            log.write(f"idx={idx} {cls2} alg={alg} unc={unc} unc0={unc0} C={cst2} {ctxt2} PY={pst2} {pdetail2} repro={dp}\n"); log.flush()
print("RESULT", res)
