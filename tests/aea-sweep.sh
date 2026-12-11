#!/bin/sh
# aea-sweep.sh v2 -- proto robustness + oracle error-class parity.
# v1 cells: exit!=0 + no hang on sampled truncs/corrupts (proto only).
# v2 cells: exit-agreement + byte-agreement (when both accept) vs oracle.
set -u
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
REPO=$(cd "$(dirname "$0")/.." && pwd)
AEAD_PY=${AEAD_PY:-}
if [ -z "$AEAD_PY" ] && [ -x /Volumes/NVME/applearchive-cleanroom-ws/writer2/.venv/bin/python ]; then AEAD_PY=/Volumes/NVME/applearchive-cleanroom-ws/writer2/.venv/bin/python; fi
[ -x "$AEAD_PY" ] || { echo "set AEAD_PY to venv python (cryptography+lz4)" >&2; exit 2; }
WORK=$(mktemp -d "$TMPDIR/aea-sweep.XXXXXX")
trap 'rm -rf "$WORK"' EXIT
PW='testpw32....................................'
printf 'sweep-input-bytes\n' > "$WORK/in.bin"
command -v aea >/dev/null || { echo "HARNESS-ERROR no aea" >&2; exit 2; }
aea encrypt -profile 5 -password-value "$PW" -a none -padding none -i "$WORK/in.bin" -o "$WORK/t.aea" 2>"$WORK/enc-t.err" || { echo "HARNESS-ERROR seed encrypt t failed: $(cat "$WORK/enc-t.err")" >&2; exit 2; } # A24-11 rc gated
aea encrypt -profile 5 -password-value "$PW" -a none -i "$WORK/in.bin" -o "$WORK/u.aea" 2>"$WORK/enc-u.err" || { echo "HARNESS-ERROR seed encrypt u failed: $(cat "$WORK/enc-u.err")" >&2; exit 2; }
[ -s "$WORK/t.aea" ] && [ -s "$WORK/u.aea" ] || { echo "HARNESS-ERROR seed blobs missing" >&2; exit 2; }
SZ=$(stat -f%z "$WORK/t.aea"); PZ=$(stat -f%z "$WORK/u.aea")
[ -n "$SZ" ] && [ -n "$PZ" ] || { echo "HARNESS-ERROR seed stat empty" >&2; exit 2; } # A24-11 empty-cascade refused
BAD=0; N=0
chk() { # file tag
  N=$((N+1))
  "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$1" -o "$WORK/o.bin" 2>"$WORK/chk.err"; _crc=$?
  if [ "$_crc" -ne 1 ]; then echo "FAIL proto-rc=$_crc $2"; BAD=$((BAD+1)); fi # B6-6 refuse = rc1 exactly (crash rc2/139 + accept rc0 both FAIL; was nonzero-only)
}
# corpus built ONCE (CL-9): trunc/edge files + corrupt c*/d* on disk;
# the shell chk loops here and the v2 parity leg below consume them.
python3 - "$WORK/t.aea" "$WORK/u.aea" "$WORK" <<'EOF'
import random, sys
t = open(sys.argv[1], "rb").read(); u = open(sys.argv[2], "rb").read(); W = sys.argv[3]
for blob, pfx in ((t, ""), (u, "p-")):
    sz = len(blob); i = 0
    while i < sz:
        open("%s/%strunc-%d.aea" % (W, pfx, i), "wb").write(blob[:i]); i += 1024
    for k in (0, 1, 7, 8, 9, 11, 12, 13, 155, 156, 157):
        open("%s/%sedge-%d.aea" % (W, pfx, k), "wb").write(blob[:k])
r = random.Random(7)
for j in range(50):
    i = r.randrange(len(t)); b = bytearray(t); b[i] ^= 1 << r.randrange(8)
    open("%s/c%d.aea" % (W, j), "wb").write(bytes(b))
r2 = random.Random(77)
for j in range(50):
    i = r2.randrange(len(u)); b = bytearray(u); b[i] ^= 1 << r2.randrange(8)
    open("%s/d%d.aea" % (W, j), "wb").write(bytes(b))
EOF
[ $? -eq 0 ] || { echo "HARNESS-ERROR corpus build failed" >&2; exit 2; } # A24-11 corpus rc (note: $? is heredoc python rc)
i=0
while [ "$i" -lt "$SZ" ]; do chk "$WORK/trunc-$i.aea" "trunc-$i"; i=$((i+1024)); done
for k in 0 1 7 8 9 11 12 13 155 156 157; do chk "$WORK/edge-$k.aea" "edge-$k"; done
j=0
while [ "$j" -lt 50 ]; do chk "$WORK/c$j.aea" "corrupt-$j"; j=$((j+1)); done
i=0
while [ "$i" -lt "$PZ" ]; do chk "$WORK/p-trunc-$i.aea" "p-trunc-$i"; i=$((i+1024)); done
for k in 0 1 7 8 9 11 12 13 155 156 157; do chk "$WORK/p-edge-$k.aea" "p-edge-$k"; done
j=0
while [ "$j" -lt 50 ]; do chk "$WORK/d$j.aea" "p-corrupt-$j"; j=$((j+1)); done
# v2 parity: same corpus vs oracle (exit-agreement + accept-byte-agreement)
export WORK AEAD_PY REPO PW
PAR_OUT=$(python3 - <<'EOF'
import hashlib, os, re, subprocess
W = os.environ["WORK"]; py = os.environ["AEAD_PY"]
repo = os.environ["REPO"]; pw = os.environ["PW"]
files = []
for fn in os.listdir(W):
    if re.match(r"(p-)?(trunc|edge)-\d+\.aea$", fn):
        files.append((fn[:-4], fn))
    elif re.match(r"c\d+\.aea$", fn):
        files.append(("corrupt-" + fn[1:-4], fn))
    elif re.match(r"d\d+\.aea$", fn):
        files.append(("p-corrupt-" + fn[1:-4], fn))
_kind = {"trunc": 0, "edge": 1, "corrupt": 2}
def _k(item):
    tag = item[0]
    pfx = tag.startswith("p-")
    core = tag[2:] if pfx else tag
    kind, num = core.split("-", 1)
    return (pfx, _kind[kind], int(num))
files.sort(key=_k)
n = bad = acc = 0
hang = 0
for tag, fn in files:
    data = open(os.path.join(W, fn), "rb").read()
    p = os.path.join(W, "par.aea")
    open(p, "wb").write(data)
    try:
        o = subprocess.run(["aea", "decrypt", "-password-value", pw,
                            "-i", p, "-o", W + "/par-ora.bin"],
                           capture_output=True, timeout=30)
        oexit = o.returncode
        ohash = hashlib.sha256(open(W + "/par-ora.bin", "rb").read()).hexdigest() \
            if oexit == 0 else "-"
    except Exception:
        oexit, ohash = "HANG", "-"
    try:
        r = subprocess.run([py, repo + "/proto/aead.py", "decrypt",
                            "--password", pw, "-i", p, "-o", W + "/par-pro.bin"],
                           capture_output=True, timeout=30)
        pexit = r.returncode
        phash = hashlib.sha256(open(W + "/par-pro.bin", "rb").read()).hexdigest() \
            if pexit == 0 else "-"
    except Exception:
        pexit, phash = "HANG", "-"
    n += 1
    if oexit == 0 and pexit == 0:
        acc += 1
    # hang = FAIL, never agreement (a mutual hang is not parity)
    if oexit == "HANG" or pexit == "HANG":
        bad += 1
        hang += 1
        print("FAIL par-hang-%s ora=%s pro=%s" % (tag, oexit, pexit))
    elif oexit != pexit or (oexit == 0 and ohash != phash): # A24-13 exact exit parity (was accept-boolean vs header exit-agreement)
        bad += 1
        print("FAIL par-%s ora=%s pro=%s" % (tag, oexit, pexit))
print("PARITY n=%d bad=%d bothaccept=%d hang=%d" % (n, bad, acc, hang))
EOF
)
echo "$PAR_OUT" | grep -E '^FAIL' || true
PAR_BAD=$(echo "$PAR_OUT" | sed -n 's/^PARITY n=[0-9]* bad=\([0-9]*\).*/\1/p')
PAR_N=$(echo "$PAR_OUT" | sed -n 's/^PARITY n=\([0-9]*\).*/\1/p')
if [ -z "$PAR_BAD" ] || [ -z "$PAR_N" ] || [ "$PAR_N" = "0" ]; then echo "HARNESS-ERROR parity leg crashed/empty (PAR_N=${PAR_N:-empty}, A24-12 zero-cell green refused)" >&2; exit 2; fi
echo "$PAR_OUT" | grep '^PARITY'
BAD=$((BAD + PAR_BAD)); N=$((N + PAR_N))
echo "SWEEP n=$N bad=$BAD"
[ "$BAD" -eq 0 ] && echo SWEEP-GREEN
