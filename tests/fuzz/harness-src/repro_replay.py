#!/usr/bin/env python3
"""Report-only repro replay table (make fuzz-smoke): C vs py rc on the
D1-D3 archive repros and the block-level repros. NOT gated: D1-D5 fixes
may land independently (fx9 etc.), so rows are printed, never asserted.
Always exits 0. Usage: repro_replay.py [OUTDIR] [REPRODIR]
OUTDIR holds aae-cli + fuzz/creplay_* (default <root>/build); CBIN and
FUZZ_BIN env override. PY side: AEAD_PY env or this interpreter.
Archive PY rows run proto/aad.py as a subprocess; block PY rows import
proto/aad.py + proto/aead.py in-process (needs AEAD_PY venv deps:
cryptography + lz4; LZFSE_DYLIB for the lzfse payloads).
"""
import os, re, shutil, subprocess, sys, tempfile, pathlib

ROOT = str(pathlib.Path(__file__).resolve().parents[3])
OUTDIR = sys.argv[1] if len(sys.argv) > 1 else ROOT + "/build"
REPROS = sys.argv[2] if len(sys.argv) > 2 else os.environ.get(
    "FUZZ_REPROS", ROOT + "/tests/fuzz/repros")
CBIN = os.environ.get("CBIN", OUTDIR + "/aae-cli")
FBIN = os.environ.get("FUZZ_BIN", OUTDIR + "/fuzz")
PYBIN = os.environ.get("AEAD_PY", sys.executable)
WORK = os.environ.get("TMPDIR") or tempfile.mkdtemp(prefix="fx11-replay-")
WORK = os.path.join(WORK, "fx11-replay")
shutil.rmtree(WORK, ignore_errors=True)
os.makedirs(WORK, exist_ok=True)


def run_rc(argv):
    try:
        r = subprocess.run(argv, stdout=subprocess.DEVNULL,
                           stderr=subprocess.DEVNULL, timeout=20)
        return str(r.returncode)
    except FileNotFoundError:
        return "ERRmissing"
    except subprocess.TimeoutExpired:
        return "TIMEOUT"


def fresh(d):
    shutil.rmtree(d, ignore_errors=True)
    os.makedirs(d, exist_ok=True)


ARCHIVE_CASES = ["idx-00455-min.bin", "short-pbzz.aar", "short-pbzx.aar",
                 "trail-pbzz.aar", "trail-pbzx.aar"]
for name in ARCHIVE_CASES:
    path = os.path.join(REPROS, name)
    cout, pout = os.path.join(WORK, name + ".c"), os.path.join(WORK, name + ".py")
    fresh(cout); fresh(pout)
    cdec = run_rc([CBIN, "aar-decode", path, cout])
    clist = run_rc([CBIN, "aar-list", path])
    pydec = run_rc([PYBIN, ROOT + "/proto/aad.py", path, pout])
    print(f"REPLAY {name} Cdec={cdec} Clist={clist} PYdec={pydec}")

# Block-level rows: parse the .meta.txt sidecars saved by block_diff.py.
sys.path.insert(0, ROOT + "/proto")
try:
    import aad as py_aad
    import aead as py_aead
    py_err = None
except BaseException as e:  # report-only: table still prints C side
    py_aad = py_aead = None
    py_err = f"ERR{type(e).__name__}"


def meta_of(path):
    txt = open(path + ".meta.txt").read()
    d = dict(re.findall(r"(\w+)=([^\s]+)", txt.splitlines()[0]))
    return d


for name in sorted(os.listdir(REPROS)):
    if not name.endswith(".bin") or name == "idx-00455-min.bin":
        continue
    path = os.path.join(REPROS, name)
    m = meta_of(path)
    unc = m["unc"]
    payload = open(path, "rb").read()
    if m.get("target") == "aad":
        magic = m["magic"].strip("b'\"")
        txt = subprocess.run([FBIN + "/creplay_aad", magic, unc, path],
                             capture_output=True, text=True, timeout=20).stdout
        cst = txt.split()[0] if txt.split() else "ERR"
        if py_err:
            pst = py_err
        else:
            blk, _got = py_aad.decode_block(magic.encode(), payload,
                                            int(unc), len(payload))
            pst = "OK" if blk is not None else "REJECT"
        print(f"REPLAY {name} C={cst} PY={pst}")
    elif m.get("target") == "aead":
        alg = m["alg"]
        txt = subprocess.run([FBIN + "/creplay_aead", alg, unc, path],
                             capture_output=True, text=True, timeout=20).stdout
        cst = txt.split()[0] if txt.split() else "ERR"
        if py_err:
            pst = py_err
        else:
            try:
                py_aead.decomp(alg, payload, int(unc))
                pst = "OK"
            except py_aead.FmtErr:
                pst = "REJECT"
            except BaseException as e:
                pst = f"ERR{type(e).__name__}"
        print(f"REPLAY {name} C={cst} PY={pst}")
print("REPLAY-DONE")
