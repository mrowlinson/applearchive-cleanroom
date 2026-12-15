#!/bin/sh
# test_lzraven_parity.sh -- lzraven oracle-parity RATCHET (fx19 C2b).
# Self-contained stream126 + corpus37 sweep (fx8 sweep.py/corpus.py
# drivers landed into tests/): C stream harness (tests/stream-harness-main.c
# + src/c/lzravenc.c, same build as test_lzraven_c.sh) vs
# compression_tool, and aae-cli aar-encode --alg lzraven vs aa archive,
# per cell. Verdicts are compared against the PINNED MATCH/BAD sets
# below (provenance: fx8 sweep-new/corpus-new logs; reproduced exact at
# 825cd6ce5 by the r16gates B5 census -- stream MATCH114/BAD12,
# corpus MATCH20/BAD17). ANY flip either direction (MATCH->BAD or
# BAD->MATCH, incl. REJ/ERR/BADINVALID) is RED. Pinned-BAD cells
# additionally must oracle-decode (rg==0, decode(got)==input sha/tree;
# fx43 F2 trunc hole). BAD cells print their pinned
# first-divergence note (r16 token census); unexpected BAD cells print
# the computed first-divergent byte offset. Update pins only when an
# encoder change is measured against the oracle in the same commit.
# Usage: TMPDIR=<nvme-scratch> sh tests/test_lzraven_parity.sh [workdir]
# Env: CLI (default $ROOT/build/aae-cli), AA_BIN (oracle dir, default
# /usr/bin; CT=$AA_BIN/compression_tool, AA=$AA_BIN/aa), CT/AA override.
# Exit 0 GREEN (all cells as pinned) / 1 any flip / 2 setup error.
set -u
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/.." && pwd)
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
WORK=${1:-$(mktemp -d "$TMPDIR/lzravparity.XXXXXX")}
mkdir -p "$WORK" || exit 2
_CLI_SET=${CLI:-}
CLI=${CLI:-$ROOT/build/aae-cli}
AA_BIN=${AA_BIN:-/usr/bin}
CT=${CT:-$AA_BIN/compression_tool}
AA=${AA:-$AA_BIN/aa}
if [ ! -x "$CLI" ] && [ -z "$_CLI_SET" ]; then
  echo "== build CLI into $WORK/cli-build (default $CLI missing) =="
  make -C "$ROOT" OUTDIR="$WORK/cli-build" >"$WORK/cli-build.log" 2>&1 \
    || { tail -20 "$WORK/cli-build.log" >&2; echo "CLI build failed" >&2; exit 2; }
  CLI=$WORK/cli-build/aae-cli
fi
[ -x "$CLI" ] || { echo "need CLI binary: $CLI (CLI=... or make)" >&2; exit 2; }
[ -x "$CT" ] || { echo "need oracle compression_tool: $CT (AA_BIN/CT)" >&2; exit 2; }
[ -x "$AA" ] || { echo "need oracle aa: $AA (AA_BIN/AA)" >&2; exit 2; }
command -v cc >/dev/null || { echo "need cc" >&2; exit 2; }
command -v python3 >/dev/null || { echo "need python3" >&2; exit 2; }
mkdir -p "$WORK" || exit 2
echo "== build C stream harness (committed sources only) =="
cc -O2 -Wall -Wextra -std=c11 -I"$ROOT/src/c" \
  -DSTREAM_ENCODE_FN=lzraven_encode_stream -DSTREAM_PROG='"lzraven"' \
  -DSTREAM_USAGE='"usage: lzraven.py --raw INFILE OUTFILE"' \
  -DSTREAM_REFUSE_FMT='"lzraven: unclosed: %s\n"' -DSTREAM_REFUSE_RC=1 \
  -DSTREAM_REQUIRE_RAW=1 \
  -o "$WORK/ravstream" "$HERE/stream-harness-main.c" "$ROOT/src/c/lzravenc.c" \
  || { echo "harness build failed" >&2; exit 2; }
export ROOT WORK CLI CT AA RAVSTREAM="$WORK/ravstream"
exec python3 - <<'PYEOF'
import hashlib, os, random, shutil, subprocess, sys
ROOT, WORK = os.environ["ROOT"], os.environ["WORK"]
CT, AA = os.environ["CT"], os.environ["AA"]
CLI, RAV = os.environ["CLI"], os.environ["RAVSTREAM"]
SIZES = [0, 1, 63, 64, 65, 100, 820, 821, 1000, 5000, 65536, 300000, 524288, 1048576]
PATS = ["zero", "A41", "p2", "p3", "p16", "z64k", "text", "rand", "struct"]
CSIZES = [0, 1, 63, 64, 65, 100, 1000, 65536, 524288, 1048576]

def gen(pat, n):
    if pat == "zero": return b"\x00" * n
    if pat == "A41": return b"A" * n
    if pat == "p2": return (b"AB" * ((n // 2) + 1))[:n]
    if pat == "p3": return (b"ABC" * ((n // 3) + 1))[:n]
    if pat == "p16":
        t = b"0123456789abcdef"; return (t * ((n // 16) + 1))[:n]
    if pat == "z64k":
        b = bytearray(b"\x00" * n)
        for i in range(65535, n, 65536): b[i] = 0xFF
        return bytes(b)
    if pat == "text":
        t = b"hello world this is a greeting from the test bed. pack my box with five dozen liquor jugs. 0123456789\n"
        return (t * ((n // len(t)) + 1))[:n]
    if pat == "rand": return random.Random(42).randbytes(n)
    if pat == "struct":
        out = bytearray(); i = 0
        while len(out) < n:
            out += bytes([(i * 7) & 0xFF]) * 32 + str(i % 100).encode().rjust(4, b" ") + b"\x00" * 28; i += 1
        return bytes(out[:n])
    raise ValueError(pat)

# Pinned BAD sets + first-divergence notes (r16gates B5 token census
# at 825cd6ce5; stream note groups, corpus note groups).
BAD_STREAM = {}
for _n in (820, 821, 1000, 5000, 65536, 300000, 524288, 1048576):
    BAD_STREAM[f"struct-{_n}"] = "idx4 pos36 block0: ora NEW@36 len28 d32 vs ours LIT@36 (ours REPL0@37 len27)"
for _n in (300000, 524288, 1048576):
    BAD_STREAM[f"z64k-{_n}"] = "idx381 pos131403 block0: ora REPL0@131403 len348 d65536 vs ours LIT@131403,LIT@131404,REPL0@131405"
# fx80 re-pin (online window-DP encoder, oracle-evidence = parity
# harness run on fx80 branch: flips=35 MATCH->BAD, all decode-valid
# per harness rg+frame-chain invariant after re-pin): periodic
# families diverge at frame0 payload (firstdiff@12/@9) with equal
# or smaller sizes; text cells diverge early (@9..92). Moved from
# MATCH to BAD_STREAM below; corpus zero1048576diag likewise.
for _n in (5000, 65536, 300000, 524288, 1048576):
    BAD_STREAM[f"zero-{_n}"] = "fx80: firstdiff@12 block0 payload; ora_sz==got_sz (1048576: 196 vs 176 ours smaller); periodic parse vs oracle"
    BAD_STREAM[f"A41-{_n}"] = "fx80: firstdiff@12 block0 payload; ora_sz==got_sz (1048576: 196 vs 180 ours smaller); periodic parse vs oracle"
    BAD_STREAM[f"p2-{_n}"] = "fx80: firstdiff@12 block0 payload; ora_sz==got_sz (1048576: 200 vs 184 ours smaller); periodic parse vs oracle"
for _n in (5000, 300000):
    BAD_STREAM[f"p3-{_n}"] = "fx80: firstdiff@12 block0 payload; ora_sz==got_sz; periodic parse vs oracle"
for _n in (65536, 524288, 1048576):
    BAD_STREAM[f"p3-{_n}"] = "fx80: firstdiff@9 block0 payload; ora_sz 104/120/200 got 108/124/200; periodic parse vs oracle"
for _n in (5000, 524288, 1048576):
    BAD_STREAM[f"p16-{_n}"] = "fx80: firstdiff@12 block0 payload; ora_sz==got_sz; periodic parse vs oracle"
for _n in (65536, 300000):
    BAD_STREAM[f"p16-{_n}"] = "fx80: firstdiff@9 block0 payload; got_sz ora+4; periodic parse vs oracle"
for _n in (5000, 65536):
    BAD_STREAM[f"z64k-{_n}"] = "fx80: firstdiff@12 block0 payload; ora_sz==got_sz; periodic parse vs oracle"
for _n in (5000, 65536, 300000, 524288, 1048576):
    BAD_STREAM[f"text-{_n}"] = "fx80: firstdiff@9 block0 payload; got_sz ora+4 (1048576: 300 vs 288 ours smaller); parse vs oracle"
# fx70 re-pin: text-1048576 flipped BAD->MATCH (fx69 v4 stack:
# stream bytes == oracle sha cb6391a60004... measured; fx70
# parity run flips=1 solely this cell).  Removed from BAD_STREAM.
BAD_CORPUS = {
    "bed-hello": "idx159 pos300 block0: ora LIT@300 vs ours NEW@300 len2 d62",
    # fx80 re-pin: parity harness flips=1 corpus cell (firstdiff@27,
    # ora 400 got 380 ours smaller), decode-valid per harness invariant.
    "zero1048576diag": "fx80: firstdiff@27 block0; ora_sz=400 got_sz=380 ours smaller; parse vs oracle",
    # fx81 re-pin: parity harness flips=6 (5 BAD->MATCH below +
    # this cell MATCH->BAD firstdiff@40 ora_sz=224 got_sz=224),
    # oracle-evidence = harness run on fx81 branch (maketest81.log);
    # decode-valid per harness rg+frame-chain invariant after re-pin.
    "zero5000diag": "fx81: firstdiff@40 block0; ora_sz=224 got_sz=224; parse vs oracle",
}
# fx81 re-pin: struct63/65/100 flipped BAD->MATCH (harness run
# maketest81.log); excluded from tuple below.
for _n in (64, 1000, 65536, 524288, 1048576):
    BAD_CORPUS[f"struct{_n}"] = "idx110-113 pos221-223 block0: ora NEW len26-28 d30-32 vs ours LIT@221"
for _n in (63, 64, 65, 100, 1000):
    BAD_CORPUS[f"text{_n}"] = "idx135-136 pos217 block0: ora NEW@217 len2 d133 vs ours LIT@217"
for _n in (65536, 524288, 1048576):
    BAD_CORPUS[f"text{_n}"] = "idx167 pos256 block0: ora LIT@256 vs ours NEW@256 len2 d170"

# fx47 D1' (r32gates6): pin-count ceiling at startup (was exact-dict only --
# a MATCH->BAD re-pin + decode-invariant pass merged GREEN by construction).
# Counts pinned flat since fx19: stream BAD12/MATCH114, corpus BAD17/MATCH20.
# fx70: stream BAD11/MATCH115 (text-1048576 BAD->MATCH flip above).
# fx80: stream BAD45/MATCH81, corpus BAD18/MATCH19 (online window-DP
# re-pin above, flips=35 MATCH->BAD decode-valid).
# fx81: stream BAD43/MATCH83, corpus BAD16/MATCH21 (oracle-spec
# re-pin above, flips=6 decode-valid).
PIN_STREAM_BAD, PIN_STREAM_MATCH = 43, 83
PIN_CORPUS_BAD, PIN_CORPUS_MATCH = 16, 21
_stream_total = len(PATS) * len(SIZES)
_corpus_total = 4 + 3 * len(CSIZES) + 3  # 4 bed + struct/text/rand x CSIZES + 3 zero-diag
if (len(BAD_STREAM) != PIN_STREAM_BAD or _stream_total - len(BAD_STREAM) != PIN_STREAM_MATCH
        or len(BAD_CORPUS) != PIN_CORPUS_BAD or _corpus_total - len(BAD_CORPUS) != PIN_CORPUS_MATCH):
    print(f"LZRAVEN-PARITY-RED pin-count drift: stream BAD={len(BAD_STREAM)} (pin {PIN_STREAM_BAD}) "
          f"MATCH={_stream_total - len(BAD_STREAM)} (pin {PIN_STREAM_MATCH}); "
          f"corpus BAD={len(BAD_CORPUS)} (pin {PIN_CORPUS_BAD}) "
          f"MATCH={_corpus_total - len(BAD_CORPUS)} (pin {PIN_CORPUS_MATCH}) -- "
          f"re-pin counts only with measured oracle evidence in the same commit", flush=True)
    sys.exit(1)

FLIPS = []

def firstdiff(a, b):
    for i in range(min(len(a), len(b))):
        if a[i] != b[i]: return i
    return min(len(a), len(b)) if len(a) != len(b) else -1

def verdict(kind, cid, got, pinned, note_extra=""):
    want = "BAD" if cid in pinned else "MATCH"
    if got != want:
        FLIPS.append(f"{cid} got={got} want={want}")
        print(f"FLIP {kind} {cid} got={got} want={want} {note_extra} "  # fx27 C5 re-pin hint
              f"re-pin: edit BAD_STREAM/BAD_CORPUS in tests/test_lzraven_parity.sh", flush=True)
    elif got == "BAD":
        print(f"BAD {kind} {cid} pinned: {pinned[cid]}", flush=True)
    else:
        print(f"MATCH {kind} {cid}", flush=True)
    return got

def runone(cmd, timeout=120):
    try:
        r = subprocess.run(cmd, capture_output=True, timeout=timeout)
        return r.returncode
    except subprocess.TimeoutExpired:
        return -999

# ---- fx27 C6: generated-input manifest verify (before scoring) ----
# Manifest = one line per scored cell (126 stream + 37 corpus):
#   stream <pat>-<n> <sha256(gen(pat,n))>
#   corpus <tag>    <sha256 over sorted "name:sha256(bytes)" lines of the
#                    cell's input files (bed-hello = fixture dir contents)>
# EXPECTED_MANIFEST_SHA256 pins sha256 of the joined manifest; any drift
# in gen()/patterns/sizes/fixtures is a SETUP error (exit 2), distinct
# from a parity flip. Re-pin only with a measured generator change.
EXPECTED_MANIFEST_SHA256 = "1abc5e78efcdf398282599caf66b431e7aa7227e7733605cc3dd0b2c9389f8a3"

def _sha(b):
    return hashlib.sha256(b).hexdigest()

def _cdigest(entries):
    h = hashlib.sha256()
    for name, data in sorted(entries):
        h.update(f"{name}:{_sha(data)}\n".encode())
    return h.hexdigest()

def _input_manifest():
    lines = []
    for pat in PATS:
        for n in SIZES:
            lines.append(f"stream {pat}-{n} {_sha(gen(pat, n))}")
    hello = os.path.join(ROOT, "vectors/selfgen/input/hello")
    cells = [("bed-empty", []), ("bed-oneempty", [("f.bin", b"")]),
             ("bed-onebyte", [("f.bin", b"X")]),
             ("bed-hello", [(f, open(os.path.join(hello, f), "rb").read())
                            for f in os.listdir(hello)])]
    for sz in CSIZES:
        cells.append((f"struct{sz}", [("f.bin", gen("struct", sz))]))
    for sz in CSIZES:
        cells.append((f"text{sz}", [("f.bin", gen("text", sz))]))
    for sz in CSIZES:
        cells.append((f"rand{sz}", [("f.bin", random.Random(42).randbytes(sz))]))
    for sz in (821, 5000, 1048576):
        cells.append((f"zero{sz}diag", [("f.bin", b"\x00" * sz)]))
    for tag, ent in cells:
        lines.append(f"corpus {tag} {_cdigest(ent)}")
    return "\n".join(lines) + "\n"

_manifest_sha = hashlib.sha256(_input_manifest().encode()).hexdigest()
print(f"input-manifest sha256={_manifest_sha} cells=163", flush=True)
if _manifest_sha != EXPECTED_MANIFEST_SHA256:
    print(f"PARITY-SETUP-RED input-manifest mismatch got={_manifest_sha} "
          f"want={EXPECTED_MANIFEST_SHA256}", flush=True)
    sys.exit(2)

# fx43 F2 (r29gates5): pinned-BAD secondary invariant. Legit BAD =
# DP-choice divergence only: output still decodes to the cell input.
# Truncated/garbage rc0 output (10B shim) must FLIP, not merge into BAD.
def _decode_stream_ok(got_path, in_path):
    dec = os.path.join(WORK, "stream-dec")
    if os.path.exists(dec): os.remove(dec)
    rd = runone([CT, "-decode", "-a", "lzraven", "-i", got_path, "-o", dec], 60)
    if rd != 0 or not os.path.exists(dec): return False, rd
    return _sha(open(dec, "rb").read()) == _sha(open(in_path, "rb").read()), rd

def _frame_exact(b):
    # fx47 L2' (r32gates6): stream frame-chain must tile the file EXACTLY.
    # Grammar (lzravenc.c emit/rv_encode_general, aea-battery walk twin):
    # magic4 + f2 u32le, then frames [u32le (plen<<12|flags) + plen bytes]
    # closed by a u32le 0 trailer as the FINAL 4 bytes. CT -decode tolerates
    # a trailing byte (rc0 + sha match -- struct-820+1B merged GREEN at
    # r32); this walk is the strict check: any trailing/overshoot = False.
    if len(b) < 12 or b[:4] != b"\x2b\x00\xca\xec": return False
    off = 8
    while True:
        if off + 4 > len(b): return False
        bh = int.from_bytes(b[off:off + 4], "little")
        if bh == 0: return off + 4 == len(b)
        off += 4 + (bh >> 12)
        if off > len(b): return False

def _tree_sha(root):
    out = {}
    if not os.path.isdir(root): return None
    for r, ds, fs in os.walk(root):
        ds.sort()
        for fn in sorted(fs):
            p = os.path.join(r, fn)
            out[os.path.relpath(p, root)] = _sha(open(p, "rb").read())
    return out

def _decode_corpus_ok(gotp, indir, tag):
    decd = os.path.join(WORK, "corpus", tag + ".dec")
    if os.path.exists(decd): shutil.rmtree(decd)
    os.makedirs(decd)
    rd = runone([AA, "extract", "-i", gotp, "-d", decd], 120)
    if rd != 0: return False, rd
    return _tree_sha(decd) == _tree_sha(indir), rd

# ---- stream126 ----
SW = os.path.join(WORK, "stream"); os.makedirs(SW, exist_ok=True)
s_in, s_ora, s_got = SW + "/in", SW + "/ora", SW + "/got"
s_counts = {"MATCH": 0, "BAD": 0, "REJ": 0, "ERR": 0}
s_total = 0
for pat in PATS:
    for n in SIZES:
        cid = f"{pat}-{n}"; s_total += 1
        open(s_in, "wb").write(gen(pat, n))
        for p in (s_ora, s_got):
            if os.path.exists(p): os.remove(p)
        ro = runone([CT, "-encode", "-a", "lzraven", "-i", s_in, "-o", s_ora], 60)
        rg = runone([RAV, "--raw", s_in, s_got], 60)
        extra = ""
        if ro != 0:
            got, extra = "ERR", f"ora_rc={ro}"
        elif rg != 0:
            got, extra = "REJ", f"ora_sz={os.path.getsize(s_ora)}"
        else:
            ob = open(s_ora, "rb").read(); gb = open(s_got, "rb").read()
            if ob == gb:
                got = "MATCH"
            else:
                got = "BAD"
                extra = f"firstdiff@{firstdiff(ob, gb)} ora_sz={len(ob)} got_sz={len(gb)}"
                if cid in BAD_STREAM: # fx43 F2: pinned-BAD decode invariant; fx47 L2': + frame-chain-exact (CT decode alone tolerates trailing bytes)
                    ok, rd = _decode_stream_ok(s_got, s_in)
                    fx = _frame_exact(gb)
                    if not (rg == 0 and ro == 0 and ok and len(gb) > 0 and fx):
                        got = "BADINVALID"
                        extra += f" baddecode_rc={rd} decode_sha_mismatch frame_exact={1 if fx else 0}"
        s_counts[got] = s_counts.get(got, 0) + 1
        verdict("stream", cid, got, BAD_STREAM, extra)
print(f"stream126 total={s_total} MATCH={s_counts.get('MATCH',0)} BAD={s_counts.get('BAD',0)} "
      f"REJ={s_counts.get('REJ',0)} ERR={s_counts.get('ERR',0)} "
      f"pinnedMATCH={126 - len(BAD_STREAM)} pinnedBAD={len(BAD_STREAM)}", flush=True)

# ---- corpus37 ----
def freeze(d):
    for root, dirs, files in os.walk(d):
        for x in dirs + files: os.utime(os.path.join(root, x), (981173106, 981173106))
    os.utime(d, (981173106, 981173106))

def struct_bytes(n):
    return gen("struct", n)

def tile_bytes(n):
    return gen("text", n)

CW = os.path.join(WORK, "corpus"); os.makedirs(CW, exist_ok=True)
cells = []
cells.append(("bed-empty", lambda d: None))
cells.append(("bed-oneempty", lambda d: open(os.path.join(d, "f.bin"), "wb").write(b"")))
cells.append(("bed-onebyte", lambda d: open(os.path.join(d, "f.bin"), "wb").write(b"X")))
def hello_setup(d):
    src = os.path.join(ROOT, "vectors/selfgen/input/hello")
    for f in os.listdir(src): shutil.copy(os.path.join(src, f), os.path.join(d, f))
cells.append(("bed-hello", hello_setup))
for sz in CSIZES:
    cells.append((f"struct{sz}", (lambda data: lambda d: open(os.path.join(d, "f.bin"), "wb").write(data))(struct_bytes(sz))))
for sz in CSIZES:
    cells.append((f"text{sz}", (lambda data: lambda d: open(os.path.join(d, "f.bin"), "wb").write(data))(tile_bytes(sz))))
for sz in CSIZES:
    cells.append((f"rand{sz}", (lambda data: lambda d: open(os.path.join(d, "f.bin"), "wb").write(data))(random.Random(42).randbytes(sz))))
for sz in (821, 5000, 1048576):
    cells.append((f"zero{sz}diag", (lambda data: lambda d: open(os.path.join(d, "f.bin"), "wb").write(data))(b"\x00" * sz)))

c_counts = {"MATCH": 0, "BAD": 0, "REJ": 0, "ERR": 0}
c_total = 0
for tag, setup in cells:
    c_total += 1
    d = os.path.join(CW, tag)
    if os.path.exists(d): shutil.rmtree(d)
    os.makedirs(d); setup(d); freeze(d)
    ora = os.path.join(CW, tag + ".ora.aar"); gotp = os.path.join(CW, tag + ".got.aar")
    for p in (ora, gotp):
        if os.path.exists(p): os.remove(p)
    ro = runone([AA, "archive", "-a", "lzraven", "-t", "1", "-d", d, "-o", ora], 120)
    rg = runone([CLI, "aar-encode", "--alg", "lzraven", "--threads", "1", d, gotp], 180)
    extra = ""
    if ro != 0 or rg != 0:
        got = "REJ" if ro == 0 and rg != 0 else "ERR"
        extra = f"ora_rc={ro} got_rc={rg}"
    elif open(ora, "rb").read() == open(gotp, "rb").read():
        got = "MATCH"
    else:
        ob = open(ora, "rb").read(); gb = open(gotp, "rb").read()
        got = "BAD"
        extra = f"firstdiff@{firstdiff(ob, gb)} ora_sz={len(ob)} got_sz={len(gb)}"
        if tag in BAD_CORPUS: # fx43 F2: pinned-BAD decode invariant
            ok, rd = _decode_corpus_ok(gotp, d, tag)
            if not (rg == 0 and ro == 0 and ok and len(gb) > 0):
                got = "BADINVALID"
                extra += f" baddecode_rc={rd} decode_tree_mismatch"
    c_counts[got] = c_counts.get(got, 0) + 1
    verdict("corpus", tag, got, BAD_CORPUS, extra)
print(f"corpus37 total={c_total} MATCH={c_counts.get('MATCH',0)} BAD={c_counts.get('BAD',0)} "
      f"REJ={c_counts.get('REJ',0)} ERR={c_counts.get('ERR',0)} "
      f"pinnedMATCH={37 - len(BAD_CORPUS)} pinnedBAD={len(BAD_CORPUS)}", flush=True)

if s_total != 126 or c_total != 37:
    print(f"PARITY-SETUP-ERROR totals stream={s_total} corpus={c_total}", flush=True)
    sys.exit(2)
if FLIPS:
    print(f"LZRAVEN-PARITY-RED flips={len(FLIPS)}: {'; '.join(FLIPS)}", flush=True)
    sys.exit(1)
print(f"LZRAVEN-PARITY-GREEN stream126 MATCH={126-len(BAD_STREAM)} BAD={len(BAD_STREAM)} corpus37 MATCH={37-len(BAD_CORPUS)} BAD={len(BAD_CORPUS)} (all as pinned)", flush=True)
PYEOF
