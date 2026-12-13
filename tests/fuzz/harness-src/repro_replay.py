#!/usr/bin/env python3
"""Gated repro replay table (make fuzz-smoke): C vs py on the D1-D3
archive repros and the block-level repros, ASSERTED against the pinned
EXPECTED tables below (fx19 C1; r16gates proved the old report-only leg
stayed GREEN through the fx9 py-aad and cap_decode reversions).
Each row checks, per impl: rc (archive) / status token (block py),
stderr first line, stdout sha256, and decoded-tree sha256 (archive
decode). Any mismatch prints REPLAY-MISMATCH and the script exits 1;
run-smoke.sh gates on that exit. Values pinned at HEAD 825cd6ce5
(post-fx9): every repro now agrees C==py (short=reject, trail=accept,
block=all REJECT). Update a pin only with oracle evidence in the commit.
Usage: repro_replay.py [OUTDIR] [REPRODIR]
OUTDIR holds aae-cli + fuzz/creplay_* (default <root>/build); CBIN and
FUZZ_BIN env override. PY side: AEAD_PY env or this interpreter (venv
python with cryptography+lz4 required; /usr/bin/python3 fails the py
legs closed -> RED, see tests/fuzz/README.md C12 note).
Archive PY rows run proto/aad.py as a subprocess; block PY rows import
proto/aad.py + proto/aead.py in-process (needs AEAD_PY venv deps:
cryptography + lz4; LZFSE_DYLIB for the lzfse payloads).
"""
import hashlib, os, re, shutil, subprocess, sys, tempfile, pathlib

ROOT = str(pathlib.Path(__file__).resolve().parents[3])
OUTDIR = sys.argv[1] if len(sys.argv) > 1 else ROOT + "/build"
REPROS = sys.argv[2] if len(sys.argv) > 2 else os.environ.get(
    "FUZZ_REPROS", ROOT + "/tests/fuzz/repros")
CBIN = os.environ.get("CBIN", OUTDIR + "/aae-cli")
FBIN = os.environ.get("FUZZ_BIN", OUTDIR + "/fuzz")
PYBIN = os.environ.get("AEAD_PY", sys.executable)
WORK = os.environ.get("TMPDIR") or tempfile.mkdtemp(prefix="fx19-replay-")
WORK = os.path.join(WORK, "fx19-replay")
shutil.rmtree(WORK, ignore_errors=True)
os.makedirs(WORK, exist_ok=True)

EMPTY_SHA = "e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855"
# Archive pins: name -> impl -> (rc, stderr_first_line, stdout_sha256,
# tree_sha256). tree sha = sha256 over sorted relpath+bytes (+symlink
# targets) of the decoded tree; EMPTY_SHA when nothing extracted.
EXPECTED_ARCHIVE = {
    "idx-00455-min.bin": {
        "Cdec": (0, "", EMPTY_SHA,
                 "e8d30d03d5207c605f61cbacd5a1143a09f102436d108201106786c957b7ed73"),
        "Clist": (0, "",
                  "6e8d80e14eb8e70e0d2bc7ea863e7eaa905a6b907b203b77cdbb65f60c71df05",
                  None),
        "PYdec": (0, "", EMPTY_SHA,
                  "e8d30d03d5207c605f61cbacd5a1143a09f102436d108201106786c957b7ed73"),
    },
    "short-pbzz.aar": {
        "Cdec": (1, "Extraction failed", EMPTY_SHA, EMPTY_SHA),
        "Clist": (1, "aae-cli: aar-list: Extraction failed", EMPTY_SHA, None),
        "PYdec": (1, "Extraction failed", EMPTY_SHA, EMPTY_SHA),
    },
    "short-pbzx.aar": {
        "Cdec": (1, "Extraction failed", EMPTY_SHA, EMPTY_SHA),
        "Clist": (1, "aae-cli: aar-list: Extraction failed", EMPTY_SHA, None),
        "PYdec": (1, "Extraction failed", EMPTY_SHA, EMPTY_SHA),
    },
    "trail-pbzz.aar": {
        "Cdec": (0, "", EMPTY_SHA,
                 "550146734ac731dba1eda096dc768caa82a449ddb214aa29f0cf57bf1b6a2102"),
        "Clist": (0, "",
                  "d0eef97cafae1ae71eddf6a3464c715ada1843eb1be7deb14439bf49af9bb557",
                  None),
        "PYdec": (0, "", EMPTY_SHA,
                  "550146734ac731dba1eda096dc768caa82a449ddb214aa29f0cf57bf1b6a2102"),
    },
    "trail-pbzx.aar": {
        "Cdec": (0, "", EMPTY_SHA,
                 "550146734ac731dba1eda096dc768caa82a449ddb214aa29f0cf57bf1b6a2102"),
        "Clist": (0, "",
                  "d0eef97cafae1ae71eddf6a3464c715ada1843eb1be7deb14439bf49af9bb557",
                  None),
        "PYdec": (0, "", EMPTY_SHA,
                  "550146734ac731dba1eda096dc768caa82a449ddb214aa29f0cf57bf1b6a2102"),
    },
}
# Block pins: name -> C (rc, stdout_sha256), PY (status, decoded_sha256
# or "-" when REJECT/ERR). C status token is stdout field 1.
EXPECTED_BLOCK = {
    "aad-00012-pbzz.bin": {
        "C": (1, "8559e6b10a95ffab0017976abb3df6a83263b73327bca265c4b594f8820288c4"),
        "PY": ("REJECT", "-")},
    "aead-00017-m.bin": {
        "C": (1, "f9eaedda44d6c8e88699a88f21b0e39854764d944f10957cdecfe9fd59a5718c"),
        "PY": ("REJECT", "-")},
    "aead-00029-b.bin": {
        "C": (1, "fc43ba10da2fa9f9617619842f206ce78ea65997b09782800193d49338d7ec68"),
        "PY": ("REJECT", "-")},
    "aead-00104-e.bin": {
        "C": (1, "2a287a49bfeb1aa473dda67553d14ba5f995957c929300b5e43def548dc7a0b1"),
        "PY": ("REJECT", "-")},
    "aead-00835-e.bin": {
        "C": (1, "2a287a49bfeb1aa473dda67553d14ba5f995957c929300b5e43def548dc7a0b1"),
        "PY": ("REJECT", "-")},
}

FAILS = []


def check(name, impl, got, want):
    if got != want:
        FAILS.append(f"{name} {impl}")
        print(f"REPLAY-MISMATCH {name} {impl} got={got!r} want={want!r}")


def sha256(b):
    return hashlib.sha256(b).hexdigest()


def treesha(d):
    h = hashlib.sha256()
    for root, dirs, files in os.walk(d):
        dirs.sort()
        for f in sorted(files + [x for x in dirs
                                 if os.path.islink(os.path.join(root, x))]):
            p = os.path.join(root, f)
            rel = os.path.relpath(p, d)
            if os.path.islink(p):
                h.update(rel.encode() + b"->" + os.readlink(p).encode())
            else:
                h.update(rel.encode() + open(p, "rb").read())
    return h.hexdigest()


def run_full(argv):
    try:
        r = subprocess.run(argv, capture_output=True, timeout=20)
        err1 = r.stderr.decode(errors="replace").splitlines()
        return (r.returncode, err1[0] if err1 else "", sha256(r.stdout))
    except FileNotFoundError:
        return ("ERRmissing", "", EMPTY_SHA)
    except subprocess.TimeoutExpired:
        return ("TIMEOUT", "", EMPTY_SHA)


def fresh(d):
    shutil.rmtree(d, ignore_errors=True)
    os.makedirs(d, exist_ok=True)


for name, exp in EXPECTED_ARCHIVE.items():
    path = os.path.join(REPROS, name)
    cout, pout = os.path.join(WORK, name + ".c"), os.path.join(WORK, name + ".py")
    fresh(cout); fresh(pout)
    cdec = run_full([CBIN, "aar-decode", path, cout])
    clist = run_full([CBIN, "aar-list", path])
    pydec = run_full([PYBIN, ROOT + "/proto/aad.py", path, pout])
    print(f"REPLAY {name} Cdec={cdec[0]} Clist={clist[0]} PYdec={pydec[0]}")
    check(name, "Cdec", cdec + (treesha(cout),), exp["Cdec"])
    check(name, "Clist", clist + (None,), exp["Clist"])
    check(name, "PYdec", pydec + (treesha(pout),), exp["PYdec"])

# Block-level rows: parse the .meta.txt sidecars saved by block_diff.py.
sys.path.insert(0, ROOT + "/proto")
try:
    import aad as py_aad
    import aead as py_aead
    py_err = None
except BaseException as e:  # gated: PY rows below mismatch -> exit 1
    py_aad = py_aead = None
    py_err = f"ERR{type(e).__name__}"


def meta_of(path):
    txt = open(path + ".meta.txt").read()
    return dict(re.findall(r"(\w+)=([^\s]+)", txt.splitlines()[0]))


block_names = sorted(n for n in os.listdir(REPROS)
                     if n.endswith(".bin") and n != "idx-00455-min.bin")
for name in block_names:
    if name not in EXPECTED_BLOCK:
        FAILS.append(f"{name} unpinned")
        print(f"REPLAY-MISMATCH {name} unpinned (add EXPECTED_BLOCK pin)")
        continue
    path = os.path.join(REPROS, name)
    m = meta_of(path)
    unc = m["unc"]
    payload = open(path, "rb").read()
    if m.get("target") == "aad":
        magic = m["magic"].strip("b'\"")
        r = subprocess.run([FBIN + "/creplay_aad", magic, unc, path],
                           capture_output=True, timeout=20)
        cst = r.stdout.decode(errors="replace").split()[0] \
            if r.stdout.split() else "ERR"
        if py_err:
            pst, psha = py_err, "-"
        else:
            blk, _got = py_aad.decode_block(magic.encode(), payload,
                                            int(unc), len(payload))
            pst = "OK" if blk is not None else "REJECT"
            psha = sha256(blk) if blk is not None else "-"
    elif m.get("target") == "aead":
        alg = m["alg"]
        r = subprocess.run([FBIN + "/creplay_aead", alg, unc, path],
                           capture_output=True, timeout=20)
        cst = r.stdout.decode(errors="replace").split()[0] \
            if r.stdout.split() else "ERR"
        if py_err:
            pst, psha = py_err, "-"
        else:
            try:
                out = py_aead.decomp(alg, payload, int(unc))
                pst, psha = "OK", sha256(out if isinstance(out, bytes) else b"")
            except py_aead.FmtErr:
                pst, psha = "REJECT", "-"
            except BaseException as e:
                pst, psha = f"ERR{type(e).__name__}", "-"
    else:
        FAILS.append(f"{name} badmeta")
        print(f"REPLAY-MISMATCH {name} badmeta target={m.get('target')!r}")
        continue
    print(f"REPLAY {name} C={cst} PY={pst}")
    check(name, "C", (r.returncode, sha256(r.stdout)), EXPECTED_BLOCK[name]["C"])
    check(name, "PY", (pst, psha), EXPECTED_BLOCK[name]["PY"])

for name in EXPECTED_BLOCK:
    if name not in block_names:
        FAILS.append(f"{name} missing")
        print(f"REPLAY-MISMATCH {name} missing from repros dir")

if FAILS:
    print(f"REPLAY-RED mismatches={len(FAILS)}: {' '.join(FAILS)}")
    sys.exit(1)
print("REPLAY-DONE")
