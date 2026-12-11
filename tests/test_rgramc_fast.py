#!/usr/bin/env python3
# test_rgramc_fast.py -- fast equivalent of tests/test_rgram_c.sh.
# Same pins, same verdicts; one process: rgram.py imported once,
# oracle bytes from ct-cache, C binary subprocess per cell (~1ms).
# C leg batch mode (RT-05): when the C binary supports `--batch`,
# all cells go through one subprocess (stdin "<N> <rav-path>" lines,
# verdict tokens "<N> <rc|ERR>") instead of one spawn per cell.
# RGRAMC_BATCH=1 forces batch, =0 forces spawn, unset (default)
# auto-probes --batch support once and falls back to spawn when
# absent; the spawn path and its full stdout/stderr/rc comparison
# are unchanged. Py leg is unchanged in both modes.
# Usage: python3 tests/test_rgramc_fast.py [workdir]
#   RGRAMC=/path/rgramc (required)  CT_CACHE_DIR / CT_REAL optional.
import hashlib
import io
import os
import re
import subprocess
import sys
from contextlib import redirect_stderr, redirect_stdout

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, "src"))
try:
    _td = os.environ["TMPDIR"]
except KeyError:
    sys.stderr.write("need TMPDIR set to NVME scratch (never /tmp)\n")
    sys.exit(2)
WORK = sys.argv[1] if len(sys.argv) > 1 else os.path.join(_td, "rgramc-fast")
RGRAMC = os.environ.get(
    "RGRAMC", "/Volumes/NVME/applearchive-cleanroom-ws/build/aae/rgramc")
CACHE = os.environ.get(
    "CT_CACHE_DIR", "/Volumes/NVME/applearchive-cleanroom-ws/ct-cache")
REAL = os.environ.get("CT_REAL", "/usr/bin/compression_tool")
PINS = os.path.join(ROOT, "vectors", "rgram-PINS.csv")
# FLOOR: proven covered-cell count from full regen (rgramc-regen2:
# 903 n-bands + 4571 range tiers + 2172 single-N tiers, max N 390836).
# Was 11496 at T10P387R/N<=151760 before regen. A run covering fewer
# cells than this (shrunken corpus, mass skips, early exit) is RED —
# cov>0 alone is a false-green hole. Update only with a reviewed full run.
FLOOR = 55272

if not (os.path.isfile(RGRAMC) and os.access(RGRAMC, os.X_OK)):
    sys.stderr.write("need C binary: %s (make -C src/c)\n" % RGRAMC)
    sys.exit(2)
if not os.path.isfile(PINS):
    sys.stderr.write("missing %s\n" % PINS)
    sys.exit(2)
os.makedirs(WORK, exist_ok=True)

NS = sorted(int(m.group(1)) for m in
            re.finditer(r"^g-z([0-9]+)-closed", open(PINS).read(), re.M))

import rgram as py_rgram  # noqa: E402


def rav_for(n):
    key = hashlib.sha256(b"\x00" * n).hexdigest()
    hit = os.path.join(CACHE, key + ".rav")
    if os.path.isfile(hit):
        with open(hit, "rb") as f:
            return f.read()
    os.makedirs(CACHE, exist_ok=True)
    bp = os.path.join(WORK, "g%d.bin" % n)
    rp = os.path.join(WORK, "g%d.rav" % n)
    with open(bp, "wb") as f:
        f.write(b"\x00" * n)
    r = subprocess.run([REAL, "-encode", "-a", "lzraven",
                        "-i", bp, "-o", rp],
                       stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    if r.returncode != 0:
        return None
    with open(rp, "rb") as f:
        return f.read()


def _batch_probe():
    # RGRAMC_BATCH=1/0 is an explicit override. Unset: probe once by
    # feeding empty stdin -- a batch binary exits 0 silently at EOF,
    # a pre-batch binary prints usage to stderr and exits 2.
    want = os.environ.get("RGRAMC_BATCH")
    if want == "1":
        return True
    if want == "0":
        return False
    try:
        r = subprocess.run([RGRAMC, "--batch"], input=b"",
                           stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                           timeout=30)
    except (OSError, subprocess.TimeoutExpired):
        return False
    return r.returncode == 0 and not r.stdout and not r.stderr


USE_BATCH = _batch_probe()


def run_batch(entries):
    # One --batch subprocess for all cells. Returns {n: token} parsed
    # from "<N> <rc|ERR>" summary lines; per-cell detail lines printed
    # by rgram_verify ahead of each summary are ignored here (token 2
    # is the out-of-scope skip, exactly as spawn rc=2 + stderr was).
    inp = "".join("%d %s\n" % (n, rp) for n, rp in entries)
    r = subprocess.run([RGRAMC, "--batch"], input=inp.encode(),
                       stdout=subprocess.PIPE, stderr=subprocess.PIPE)
    verdicts = {}
    for ln in r.stdout.decode("utf-8", "replace").splitlines():
        m = re.match(r"^(\d+) (\d+|ERR)$", ln)
        if m:
            verdicts[int(m.group(1))] = m.group(2)
    return verdicts


fail = 0
lid = 0
cov = 0
unc = 0
se = 0
batch_entries = []  # (n, rp, prc, pout, perr), consumed after the loop
for n in NS:
    se += 1
    raw = rav_for(n)
    if raw is None:
        print("FAIL g%d ct" % n)
        fail = 1
        continue
    # Batch mode feeds every cell to one process after this loop, so
    # each cell needs its own file alive at feed time; spawn mode
    # keeps the original shared c.rav path.
    rp = os.path.join(WORK, "c%d.rav" % n if USE_BATCH else "c.rav")
    with open(rp, "wb") as f:
        f.write(raw)
    old = sys.argv
    sys.argv = ["rgram.py", rp, str(n)]
    pout, perr = io.StringIO(), io.StringIO()
    try:
        with redirect_stdout(pout), redirect_stderr(perr):
            prc = py_rgram.main()
    except SystemExit as e:
        prc = e.code if isinstance(e.code, int) else 1
    finally:
        sys.argv = old
    if USE_BATCH:
        batch_entries.append((n, rp, prc, pout.getvalue(), perr.getvalue()))
        continue
    r = subprocess.run([RGRAMC, rp, str(n)],
                       stdout=subprocess.PIPE, stderr=subprocess.PIPE)
    crc = r.returncode
    cout, cerr = (r.stdout.decode("utf-8", "replace"),
                  r.stderr.decode("utf-8", "replace"))
    if crc == 2 and "N out of scope" in cerr:
        unc += 1
        continue
    cov += 1
    if prc == crc and pout.getvalue() == cout and perr.getvalue() == cerr:
        lid += 1
    else:
        print("FAIL g%d py[%s]=%s C[%s]=%s"
              % (n, prc, pout.getvalue()[:120], crc, cout[:120]))
        fail = 1

if USE_BATCH:
    # Deferred batch compare: one --batch subprocess for every cell
    # collected above. Tokens carry the verdict code; detail-class
    # (CLOSED vs GRAMMAR-BREAK) is cross-checked against the py leg
    # stdout. Token 2 / missing-token handling mirrors spawn:
    # out-of-scope skips, ERR or absent verdicts fail the cell.
    _verdicts = run_batch([(n, rp) for n, rp, _p, _o, _e in batch_entries])
    for n, rp, prc, pout, perr in batch_entries:
        tok = _verdicts.get(n)
        if tok is None or tok == "ERR":
            cov += 1
            print("FAIL g%d py[%s]=%s C[batch]=%s" % (n, prc, pout[:120], tok))
            fail = 1
            continue
        crc = int(tok)
        if crc == 2:
            unc += 1
            continue
        cov += 1
        detail_ok = ((crc == 0 and pout.startswith("CLOSED")) or
                     (crc == 1 and pout.startswith("GRAMMAR-BREAK")))
        if prc == crc and detail_ok:
            lid += 1
        else:
            print("FAIL g%d py[%s]=%s C[batch]=%s" % (n, prc, pout[:120], tok))
            fail = 1

print("RGRAMC-PYID %d/%d covered=%d/%d skipped=%d floor=%d"
      % (lid, cov, cov, se, unc, FLOOR))
if unc:
    print("RGRAMC-SKIPPED %d (C out-of-scope; py leg unchecked on these)" % unc)
if lid == cov and cov >= FLOOR and cov > 0 and fail == 0:
    print("RGRAMC-GREEN")
    sys.exit(0)
if cov < FLOOR:
    print("RGRAMC-FLOOR-FAIL covered=%d floor=%d" % (cov, FLOOR))
print("RGRAMC-RED")
sys.exit(1)
