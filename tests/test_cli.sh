#!/bin/sh
# test_cli.sh — unified aae-cli battery: every contract command end to end
# vs oracle outputs (byte-compare where parity demanded, exit-code parity
# everywhere, honest-UNSUPPORTED where the subset is parked).
# Usage: tests/test_cli.sh [workdir]; default mktemp under NVME TMPDIR.
# Backend under test: src/aae-cli (impl only). Oracle: harness/oracle-adapter.sh.
# C mode (CLI_BIN set): the SINGLE unified binary, run directly (no python3),
# taking NO backend env (AAD_BIN/AAE_C/AEAD_C unread — proven by the
# backend-env-ignored cell). Default (CLI_BIN unset) keeps the Python
# reference path byte-for-byte.
# Needs: cc, make, AEAD_PY (venv python w/ cryptography+lz4), LZFSE_DYLIB for
# lzfse-encode cells (OSS dylib). Exit 0 all green / 1 any FAIL / 2 harness error.
set -u
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/.." && pwd)
IMPL=${CLI_BIN:-$ROOT/src/aae-cli}
ORACLE=$ROOT/tests/fuzz/oracle_timed.sh # fx27 C4: timed adapter wrapper (180s; ORACLE_TIMEOUT overrides)
TIMED="$HERE/fuzz/run_timed.py" # fx36 F3: ours legs timed via run_timed.py (rc124 on hang)
[ -f "$TIMED" ] || { echo "HARNESS-ERROR no run_timed.py: $TIMED" >&2; exit 2; }
TIMEOUT_SECS=${TIMEOUT_SECS:-300}
case "$TIMEOUT_SECS" in ''|*[!0-9]*) echo "HARNESS-ERROR TIMEOUT_SECS='$TIMEOUT_SECS' not an unsigned integer" >&2; exit 2;; esac
run_impl() { # fx36 F3: timed ours leg; hang => rc124 => cell FAIL (was untimed stall, no FAIL label)
  if [ -n "${CLI_BIN:-}" ]; then python3 "$TIMED" "$TIMEOUT_SECS" -- "$IMPL" "$@"; else python3 "$TIMED" "$TIMEOUT_SECS" -- python3 "$IMPL" "$@"; fi
}
IS_C=0; [ -n "${CLI_BIN:-}" ] && IS_C=1
NVME_WS=${NVME_WS:-/Volumes/NVME/applearchive-cleanroom-ws}
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
WORK=${1:-$(mktemp -d "$TMPDIR/cli-battery.XXXXXX")} || die "mktemp failed"
case $WORK in /*) ;; *) die "WORK must be absolute: $WORK";; esac # A22-26 relative breaks make -C OUTDIR
case $WORK in *" "*|*"'"*|*'$'*) die "WORK unsafe path (space/quote/$): $WORK";; esac # A22-26/30 guards word-split creds
FAIL=0; PASS=0; TOTAL=0; KDIFF=0
pass() { PASS=$((PASS+1)); TOTAL=$((TOTAL+1)); echo "PASS $1"; }
fail() { TOTAL=$((TOTAL+1)); FAIL=1; echo "FAIL $1"; }
die() { echo "HARNESS-ERROR $*" >&2; exit 2; }
freeze() { find "$1" -exec touch -h -t 202001020304.05 {} + || { echo "FAIL freeze $1"; FAIL=1; TOTAL=$((TOTAL+1)); }; } # A22-27 denominator kept

command -v cc >/dev/null || die "no cc"
command -v make >/dev/null || die "no make"
for _pr in python3 xxd aea openssl; do command -v "$_pr" >/dev/null || die "no $_pr (preflight, A22-31)"; done
[ -x "$IMPL" ] || die "not executable: $IMPL"
AEAD_PY=${AEAD_PY:-}
if [ "$IS_C" = 0 ]; then
  if [ -z "$AEAD_PY" ] && [ -x "$NVME_WS/writer2/.venv/bin/python" ]; then AEAD_PY=$NVME_WS/writer2/.venv/bin/python; fi
  [ -x "$AEAD_PY" ] || die "no AEAD_PY: $AEAD_PY (set AEAD_PY to venv python w/ cryptography+lz4)"
fi
export AEAD_PY
if [ -z "${LZFSE_DYLIB:-}" ] && [ -f "$NVME_WS/tools/lzfse/build/bin/liblzfse.dylib" ]; then
  LZFSE_DYLIB=$NVME_WS/tools/lzfse/build/bin/liblzfse.dylib; export LZFSE_DYLIB
fi
# fx27 C4: oracle-leg timeouts (180s default, ORACLE_TIMEOUT). Adapter
# legs time out via ORACLE=oracle_timed.sh above; bare `aea` legs via
# the aea() function below (execvp straight to PATH aea, no recursion);
# absolute /usr/bin/aa|aea legs via orun(). Hung oracle => rc124 FAIL.
# fx36 F3: ours legs time out via run_impl above (TIMEOUT_SECS, 300 default).
OTIMEOUT=${ORACLE_TIMEOUT:-180}
case "$OTIMEOUT" in ''|*[!0-9]*) die "ORACLE_TIMEOUT='$OTIMEOUT' not an unsigned integer" ;; esac
orun() { python3 "$TIMED" "$OTIMEOUT" -- "$@"; }
aea() { python3 "$TIMED" "$OTIMEOUT" -- aea "$@"; }

mkdir -p "$WORK"
echo "== workdir $WORK =="
if [ "$IS_C" = 1 ]; then
echo "== C mode: single unified binary $IMPL (no backends, no backend env) =="
unset AAD_BIN AAE_C AEAD_C
else
echo "== build aad scaffolding (python decode leg only; NVME only) =="
make -C "$ROOT" OUTDIR="$WORK/build-aad" "$WORK/build-aad/aad" >"$WORK/build-aad.log" 2>&1 || { tail -20 "$WORK/build-aad.log" | sed 's/^/  /' >&2; die "aad build failed"; }
AAD_BIN=$WORK/build-aad/aad; export AAD_BIN
[ -x "$AAD_BIN" ] || die "missing aad binary"
fi
(cd "$ROOT/vectors/selfgen" && shasum -c SHA256SUMS >/dev/null 2>&1) || die "pins drifted"
V=$ROOT/vectors/selfgen

echo "== cell probe =="
if run_impl probe >"$WORK/probe-impl.txt" 2>&1 && grep -q "^backend=" "$WORK/probe-impl.txt"; then pass "probe-impl-exit"; else fail "probe-impl-exit"; fi # A22-29 not exit-only
if sh "$ORACLE" probe >"$WORK/probe-oracle.txt" 2>&1 \
   && orun "${AA:-/usr/bin/aa}" list -i "$V/aar/hello-lzfse.aar" >/dev/null 2>&1 \
   && orun "${AEA:-/usr/bin/aea}" id -i "$V/aea/hello-p1-nopad.aea" >/dev/null 2>&1; then pass "probe-oracle-exit"; else fail "probe-oracle-exit"; fi # fx36 F1: adapter probe never execs oracle (stats/shasums shim file rc0 while shim sleeps); exec-prove both tools timed, hang=>124 FAIL

echo "== fixture tree (frozen) =="
mkdir -p "$WORK/src/sub"
printf 'hello-aar\n' > "$WORK/src/a.txt"; chmod 640 "$WORK/src/a.txt"
printf 'nested-bytes-0123456789\n' > "$WORK/src/sub/b.txt"
[ -L "$WORK/src/rel-link" ] || ln -s a.txt "$WORK/src/rel-link" 2>"$WORK/ln.err" || true
[ -L "$WORK/src/rel-link" ] || die "fixture symlink missing (A22-28 postcondition)"
xattr -w com.example.tag "TAGBYTES" "$WORK/src/a.txt" 2>/dev/null || die "xattr"
freeze "$WORK/src"

echo "== cells aar-encode 5 algs (byte parity impl vs oracle) =="
for a in raw lzfse zlib lzma lz4; do
  freeze "$WORK/src"
  if run_impl aar-encode --alg "$a" --threads 1 "$WORK/src" "$WORK/impl-$a.aar" 2>"$WORK/enc-$a.stderr"; then
    pass "encode-impl-exit-$a"
  else fail "encode-impl-exit-$a"; continue; fi
  sh "$ORACLE" aar-encode --alg "$a" --threads 1 "$WORK/src" "$WORK/ora-$a.aar" >/dev/null 2>&1; oe=$?
  if [ "$oe" -eq 0 ]; then pass "encode-oracle-exit-$a"; else fail "encode-oracle-exit-$a"; continue; fi
  if [ "$oe" -eq 0 ] && [ -f "$WORK/impl-$a.aar" ] && [ -f "$WORK/ora-$a.aar" ] && cmp -s "$WORK/impl-$a.aar" "$WORK/ora-$a.aar"; then pass "bytes-$a"; else fail "bytes-$a"; fi # A22-5 no stale cmp; fx36 F1 oe==0 gate before cmp
done

if [ "$IS_C" = 1 ]; then
echo "== cells backend env ignored (fail-closed removal proof) =="
( AAD_BIN=/nonexistent-xyz AAE_C=/nonexistent-xyz AEAD_C=/nonexistent-xyz
  export AAD_BIN AAE_C AEAD_C
  run_impl aar-encode --alg raw "$WORK/src" "$WORK/impl-env.aar" 2>/dev/null ) \
  && cmp -s "$WORK/impl-env.aar" "$WORK/impl-raw.aar" \
  && pass "backend-env-ignored" || fail "backend-env-ignored"
fi

echo "== cells roundtrip (impl-dec impl.aar vs oracle-dec oracle.aar) =="
for a in raw lzfse zlib lzma lz4; do
  [ -f "$WORK/impl-$a.aar" ] || { fail "rt-missing-impl-$a"; continue; } # A22-10 honest FAIL label (was skip-rt)
  [ -f "$WORK/ora-$a.aar" ] || { fail "rt-missing-ora-$a"; continue; } # A22-10 ora artifact gated before use
  run_impl aar-decode "$WORK/impl-$a.aar" "$WORK/i-$a" 2>/dev/null || { fail "rt-impldec-$a"; continue; }
  sh "$ORACLE" aar-decode "$WORK/ora-$a.aar" "$WORK/o-$a" >/dev/null 2>&1 || { fail "rt-oradec-$a"; continue; }
  if python3 "$HERE/sig.py" attr "$WORK/o-$a" "$WORK/i-$a" 2>"$WORK/sig-$a.err"; then pass "roundtrip-$a"; else fail "roundtrip-$a"; fi # A22-8 metadata (mode/xattr/link) compared, not contents-only
done

echo "== cells cross-decode (impl-dec oracle.aar, all 8 pinned fixtures) == # A22-9 count fixed: list below has 8 names"
for f in hello-lzfse hello-lzma hello-lzraven hello-zlib hello-lz4 hello-lzbitmap hello-raw empty-lzfse; do
  run_impl aar-decode "$V/aar/$f.aar" "$WORK/x-$f" 2>/dev/null || { fail "xdec-$f"; continue; }
  sh "$ORACLE" aar-decode "$V/aar/$f.aar" "$WORK/xo-$f" >/dev/null 2>&1 || { fail "xdec-ora-$f"; continue; }
  if diff -r "$WORK/xo-$f" "$WORK/x-$f" >/dev/null 2>&1; then pass "xbytes-$f"; else fail "xbytes-$f"; fi
done

echo "== cells aar-list (normalized compare + exit parity) =="
for f in hello-lzfse empty-lzfse; do
  run_impl aar-list "$V/aar/$f.aar" >"$WORK/il-$f.txt" 2>"$WORK/il-$f.err"; ie=$?
  sh "$ORACLE" aar-list "$V/aar/$f.aar" >"$WORK/ol-$f.txt" 2>"$WORK/ol-$f.err"; oe=$?
  if [ "$ie" -eq "$oe" ] && [ "$ie" -ne 124 ] && [ "$ie" -ne 137 ] && [ "$oe" -ne 124 ] && [ "$oe" -ne 137 ] && [ ! -s "$WORK/il-$f.err" ] && [ ! -s "$WORK/ol-$f.err" ]; then pass "list-exit-$f"; else fail "list-exit-$f"; fi # fx43 F1: 124==124 double-timeout was false PASS; rc0-success stderr class = both empty (probed C+py errsz0)
  grep -v '^$' "$WORK/il-$f.txt" | sort >"$WORK/il-$f.n"; grep -v '^$' "$WORK/ol-$f.txt" | sort >"$WORK/ol-$f.n"
  if [ "$ie" -eq 0 ] && [ "$oe" -eq 0 ] && cmp -s "$WORK/il-$f.n" "$WORK/ol-$f.n" && { [ "$f" = "empty-lzfse" ] || [ -s "$WORK/ol-$f.n" ]; }; then pass "list-bytes-$f"; else fail "list-bytes-$f"; fi # B6-3 both-empty PASS refused (except empty fixture); fx36 F1 oe==0 gate; fx43 F3b ie==0 gate in-cell (exit1 empty-vs-empty was false PASS)
done

echo "== cells aea-id (byte parity) =="
for f in hello-p1-nopad hello-p5; do
  run_impl aea-id "$V/aea/$f.aea" >"$WORK/ii-$f.txt" 2>/dev/null || { fail "id-impl-exit-$f"; continue; }
  sh "$ORACLE" aea-id "$V/aea/$f.aea" >"$WORK/oi-$f.txt" 2>/dev/null || { fail "id-oracle-exit-$f"; continue; } # A22-12 adapter, not bare /usr/bin/aea
  pass "id-impl-exit-$f"
  if cmp -s "$WORK/ii-$f.txt" "$WORK/oi-$f.txt"; then pass "id-bytes-$f"; else fail "id-bytes-$f"; fi
done

echo "== cells aea-decrypt (byte parity impl vs oracle) =="
KEYHEX=$(xxd -p "$V/aea/testkey.bin" | tr -d '\n')
run_impl aea-decrypt --key "hex:$KEYHEX" "$V/aea/hello-p1-nopad.aea" "$WORK/d-p1.bin" 2>/dev/null; ie=$?
[ "$ie" -eq 0 ] && pass "dec-impl-exit-p1" || fail "dec-impl-exit-p1"
aea decrypt -key "$V/aea/testkey.bin" -i "$V/aea/hello-p1-nopad.aea" -o "$WORK/do-p1.bin" 2>/dev/null; oe=$?
[ "$oe" -eq 0 ] && pass "dec-oracle-exit-p1" || fail "dec-oracle-exit-p1"
if [ "$ie" -eq 0 ] && [ "$oe" -eq 0 ] && [ -f "$WORK/d-p1.bin" ] && [ -f "$WORK/do-p1.bin" ] && cmp -s "$WORK/d-p1.bin" "$WORK/do-p1.bin"; then pass "dec-bytes-p1"; else fail "dec-bytes-p1"; fi # A22-5 stale-cmp guard; fx36 F1 oe==0 gate; fx43 F3b ie==0 in-cell (write-then-hang ue124 was false PASS)
PW='test-password-fixture'
run_impl aea-decrypt --password "$PW" "$V/aea/hello-p5.aea" "$WORK/d-p5.bin" 2>/dev/null; ie=$?
[ "$ie" -eq 0 ] && pass "dec-impl-exit-p5" || fail "dec-impl-exit-p5"
aea decrypt -password-value "$PW" -i "$V/aea/hello-p5.aea" -o "$WORK/do-p5.bin" 2>/dev/null; oe=$?
[ "$oe" -eq 0 ] && pass "dec-oracle-exit-p5" || fail "dec-oracle-exit-p5"
if [ "$ie" -eq 0 ] && [ "$oe" -eq 0 ] && [ -f "$WORK/d-p5.bin" ] && [ -f "$WORK/do-p5.bin" ] && cmp -s "$WORK/d-p5.bin" "$WORK/do-p5.bin"; then pass "dec-bytes-p5"; else fail "dec-bytes-p5"; fi # A22-5; fx36 F1 oe==0 gate; fx43 F3b ie==0 in-cell
# stdio shape: IN=- OUT=- pipe parity
if aea encrypt -profile 1 -key "$V/aea/testkey.bin" -a none -padding none -i "$V/aar/hello-raw.aar" -o "$WORK/p1-none.aea" 2>/dev/null; then
  pass "stdio-fixture-exit"
  if run_impl aea-decrypt --key "hex:$KEYHEX" - - <"$WORK/p1-none.aea" >"$WORK/d-stdio.bin" 2>/dev/null \
     && aea decrypt -key "$V/aea/testkey.bin" -i "$WORK/p1-none.aea" -o "$WORK/do-stdio.bin" 2>/dev/null \
     && cmp -s "$WORK/d-stdio.bin" "$WORK/do-stdio.bin"; then pass "dec-stdio-bytes"; else fail "dec-stdio-bytes"; fi # A22-13 BLOCKED: oracle stdin leg attempted (aea decrypt -i - <file) fails vs oracle (test_cli 98/100 FAIL dec-stdio-bytes); file-dec oracle retained
else fail "stdio-fixture-exit"; fi

echo "== cells aar-encode lzraven (parity, wired via src/encode.py) =="
mkdir -p "$WORK/ravdir"
python3 -c "import random,sys;random.seed(7);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(3000)))" "$WORK/ravdir/p" || die "craft ravdir/p" # A22-14 argv, checked
python3 -c "import random,sys;random.seed(8);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(100000)))" "$WORK/ravdir/q" || die "craft ravdir/q"
freeze "$WORK/ravdir"
run_impl aar-encode --alg lzraven --threads 1 "$WORK/ravdir" "$WORK/impl-rav.aar" 2>"$WORK/enc-rav.stderr"; ie=$?
[ "$ie" -eq 0 ] && pass "encode-impl-exit-lzraven" || fail "encode-impl-exit-lzraven"
sh "$ORACLE" aar-encode --alg lzraven --threads 1 "$WORK/ravdir" "$WORK/ora-rav.aar" >/dev/null 2>&1; oe=$?
if [ "$oe" -eq 0 ]; then pass "encode-oracle-exit-lzraven"; else fail "encode-oracle-exit-lzraven"; fi
if [ "$ie" -eq 0 ] && [ "$oe" -eq 0 ] && [ -f "$WORK/impl-rav.aar" ] && [ -f "$WORK/ora-rav.aar" ] && cmp -s "$WORK/impl-rav.aar" "$WORK/ora-rav.aar"; then pass "bytes-lzraven"; else fail "bytes-lzraven"; fi # A22-6; fx36 F1 oe==0 gate; fx43 F3b ie==0 in-cell
# non-default block size parity (mirrors sibling E2E e2e1k)
if run_impl aar-encode --alg lzraven --block 1k --threads 1 "$WORK/ravdir" "$WORK/impl-rav1k.aar" 2>/dev/null \
   && sh "$ORACLE" aar-encode --alg lzraven --block 1k --threads 1 "$WORK/ravdir" "$WORK/ora-rav1k.aar" >/dev/null 2>&1 \
   && cmp -s "$WORK/impl-rav1k.aar" "$WORK/ora-rav1k.aar"; then pass "bytes-lzraven-1k"; else fail "bytes-lzraven-1k"; fi

echo "== cells aar-encode lzbitmap (parity on proven-parity input) =="
# Only parity input at .aar level: the AAR inner TLV structure itself trips
# the literal-class guards on every non-trivial dir (sibling pins: all .aar
# cells refuse except empty1). Empty dir is byte-identical vs oracle.
mkdir -p "$WORK/emptybm"
freeze "$WORK/emptybm"
run_impl aar-encode --alg lzbitmap --threads 1 "$WORK/emptybm" "$WORK/impl-lzbm.aar" 2>"$WORK/enc-lzbm.stderr"; ie=$?
[ "$ie" -eq 0 ] && pass "encode-impl-exit-lzbitmap" || fail "encode-impl-exit-lzbitmap"
sh "$ORACLE" aar-encode --alg lzbitmap --threads 1 "$WORK/emptybm" "$WORK/ora-lzbm.aar" >/dev/null 2>&1; oe=$?
if [ "$oe" -eq 0 ]; then pass "encode-oracle-exit-lzbitmap"; else fail "encode-oracle-exit-lzbitmap"; fi
if [ "$ie" -eq 0 ] && [ "$oe" -eq 0 ] && [ -f "$WORK/impl-lzbm.aar" ] && [ -f "$WORK/ora-lzbm.aar" ] && cmp -s "$WORK/impl-lzbm.aar" "$WORK/ora-lzbm.aar"; then pass "bytes-lzbitmap"; else fail "bytes-lzbitmap"; fi # A22-7 empty-dir cell guarded; fx36 F1 oe==0 gate; fx43 F3b ie==0 in-cell

echo "== cells refusal propagation (honest backend errors -> CLI exit 2 + marker) =="
mkdir -p "$WORK/zerosdir"
head -c 2000 /dev/zero > "$WORK/zerosdir/z.bin"
freeze "$WORK/zerosdir"
# lzraven acceptance (fx8 refusal removal): oracle NEVER refuses all-zero
# slices >820 (r4: ct-a zero 1GiB rc0, no threshold; fx8: stream 95->114,
# REJ10->0). Both run_impl legs (C binary / py src/aae-cli) accept rc0;
# C bytes == oracle, py stored-guess frame-valid (PROTO GAP class).
rm -f "$WORK/x-rav.aar"
run_impl aar-encode --alg lzraven --block 1k --threads 1 "$WORK/zerosdir" "$WORK/x-rav.aar" 2>"$WORK/ref-rav.stderr"; rc=$?; rav_rc=$rc # fx43: pinned impl rc for marker+F3b oraclesha cells below
[ "$rc" -eq 0 ] && pass "accept-rav-exit" || fail "accept-rav-exit"
if [ "$rav_rc" -eq 0 ] && ! grep -q "unclosed" "$WORK/ref-rav.stderr"; then pass "accept-rav-marker"; else fail "accept-rav-marker"; fi # fx43 F1: marker-absent alone PASSed exit1/timeout impl (rc unchecked)
[ -s "$WORK/x-rav.aar" ] && pass "accept-rav-output" || fail "accept-rav-output"
if run_impl aar-decode "$WORK/x-rav.aar" "$WORK/rt-rav" 2>/dev/null && diff -r "$WORK/zerosdir" "$WORK/rt-rav" >/dev/null 2>&1; then pass "accept-rav-roundtrip"; else fail "accept-rav-roundtrip"; fi
# fx19 C2c: C bytes == oracle bytes on this fixture (r16 spot-check:
# live cmp here instead of a literal sha so the pin is portable; cmp
# equality is sha equality). PY leg is stored-guess PROTO GAP by
# design (src/lzraven.py has no general encoder): pin rc0+roundtrip
# above and assert bytes still diverge from oracle -- a ratchet that
# fails loudly if py ever reaches parity and this note must die.
sh "$ORACLE" aar-encode --alg lzraven --block 1k --threads 1 "$WORK/zerosdir" "$WORK/o-rav1k.aar" >/dev/null 2>&1; _orc=$?
if [ "$IS_C" = 1 ]; then
  if [ "$rav_rc" -eq 0 ] && [ "$_orc" -eq 0 ] && cmp -s "$WORK/x-rav.aar" "$WORK/o-rav1k.aar"; then pass "accept-rav-oraclesha"; else fail "accept-rav-oraclesha"; fi # fx43 F3b: ie==0 in-cell, not only _orc
else
  if [ "$rav_rc" -eq 0 ] && [ "$_orc" -eq 0 ] && ! cmp -s "$WORK/x-rav.aar" "$WORK/o-rav1k.aar"; then pass "accept-rav-py-protogap"; else fail "accept-rav-py-protogap"; fi # fx43 F3b same-shape sibling
fi
# lzbitmap: zeros file trips the order0-hot1 guard -> LzBitmapMatchFound
run_impl aar-encode --alg lzbitmap --threads 1 "$WORK/zerosdir" "$WORK/x-lzbm.aar" 2>"$WORK/ref-lzbm.stderr"; rc=$?
[ "$rc" -eq 2 ] && pass "refuse-lzbm-exit" || fail "refuse-lzbm-exit"
grep -q "lzbitmap match-class" "$WORK/ref-lzbm.stderr" && pass "refuse-lzbm-marker" || fail "refuse-lzbm-marker"
# oracle sanity: these ARE supported by vendor (proves gap is impl-subset, not fixture)
sh "$ORACLE" aar-encode --alg lzraven --threads 1 "$WORK/zerosdir" "$WORK/o-rav.aar" >/dev/null 2>&1 && pass "oracle-has-lzraven" || fail "oracle-has-lzraven" # A22-15 same fixture as refusal cells
sh "$ORACLE" aar-encode --alg lzbitmap --threads 1 "$WORK/zerosdir" "$WORK/o-lzbm.aar" >/dev/null 2>&1 && pass "oracle-has-lzbitmap" || fail "oracle-has-lzbitmap" # A22-15

echo "== cells aea-encrypt (all 6 profiles, CLI-encrypt -> oracle-decrypt roundtrip) =="
# Encrypt output is nondeterministic (random salts/MACs), so parity here is
# interop roundtrip, not byte-compare: oracle must decrypt CLI output to the
# input bytes. (Deterministic transplant byte-compare lives in test_aea_enc.sh.)
printf 'hello aea world\n' > "$WORK/msg-aea.txt"
openssl ecparam -name prime256v1 -genkey -noout -out "$WORK/ec-priv.pem" 2>/dev/null || die "openssl ec"
openssl ec -in "$WORK/ec-priv.pem" -pubout -out "$WORK/ec-pub.pem" 2>/dev/null || die "openssl ec pub"
head -c 32 /dev/urandom > "$WORK/key32.bin"
EKEYHEX=$(xxd -p "$WORK/key32.bin" | tr -d '\n')
EPW='test-password-fixture-32................'
for p in 0 1 2 3 4 5; do
  case $p in
    0) EC="--sign-priv $WORK/ec-priv.pem"; EOD="-sign-pub $WORK/ec-pub.pem";;
    1) EC="--key hex:$EKEYHEX"; EOD="-key $WORK/key32.bin";;
    2) EC="--key hex:$EKEYHEX --sign-priv $WORK/ec-priv.pem"; EOD="-key $WORK/key32.bin -sign-pub $WORK/ec-pub.pem";;
    3) EC="--recipient-pub $WORK/ec-pub.pem"; EOD="-recipient-priv $WORK/ec-priv.pem";;
    4) EC="--recipient-pub $WORK/ec-pub.pem --sign-priv $WORK/ec-priv.pem"; EOD="-recipient-priv $WORK/ec-priv.pem -sign-pub $WORK/ec-pub.pem";;
    5) EC="--password $EPW"; EOD="-password-value $EPW";;
  esac
  # shellcheck disable=SC2086
  if run_impl aea-encrypt --profile "$p" $EC --threads 1 "$WORK/msg-aea.txt" "$WORK/e-p$p.aea" 2>"$WORK/e-p$p.stderr"; then
    pass "enc-impl-exit-p$p"
  else fail "enc-impl-exit-p$p"; continue; fi
  # shellcheck disable=SC2086
  if aea decrypt $EOD -i "$WORK/e-p$p.aea" -o "$WORK/e-p$p.out" 2>/dev/null \
     && cmp -s "$WORK/e-p$p.out" "$WORK/msg-aea.txt"; then pass "enc-roundtrip-p$p"; else fail "enc-roundtrip-p$p"; fi
done
# --alg forwarding (real compression path, not stored): repeated text + zlib
python3 -c "import sys;open(sys.argv[1],'w').write('The quick brown fox jumps over the lazy dog. '*2000)" "$WORK/big-aea.txt" || die "craft big-aea"
if run_impl aea-encrypt --profile 1 --key "hex:$EKEYHEX" --alg zlib --threads 1 "$WORK/big-aea.txt" "$WORK/e-zlib.aea" 2>/dev/null; then
  pass "enc-impl-exit-zlib"
else fail "enc-impl-exit-zlib"; fi
if aea decrypt -key "$WORK/key32.bin" -i "$WORK/e-zlib.aea" -o "$WORK/e-zlib.out" 2>/dev/null \
   && cmp -s "$WORK/e-zlib.out" "$WORK/big-aea.txt"; then pass "enc-roundtrip-zlib"; else fail "enc-roundtrip-zlib"; fi
if [ -f "$WORK/e-zlib.aea" ] && [ "$(wc -c <"$WORK/e-zlib.aea" | tr -d ' ')" -lt "$(wc -c <"$WORK/big-aea.txt" | tr -d ' ')" ]; then pass "enc-zlib-notstored"; else fail "enc-zlib-notstored"; fi # A22-16 stored would be >= input
# stdio shape: IN=- OUT=- pipe roundtrip
if run_impl aea-encrypt --profile 1 --key "hex:$EKEYHEX" --threads 1 - - <"$WORK/msg-aea.txt" >"$WORK/e-stdio.aea" 2>/dev/null \
   && aea decrypt -key "$WORK/key32.bin" -i "$WORK/e-stdio.aea" -o "$WORK/e-stdio.out" 2>/dev/null \
   && cmp -s "$WORK/e-stdio.out" "$WORK/msg-aea.txt"; then pass "enc-stdio-roundtrip"; else fail "enc-stdio-roundtrip"; fi # A22-18 BLOCKED: oracle stdin leg attempted, fails (FAIL enc-stdio-roundtrip); file-dec oracle retained
# usage: missing --profile is exit 2
run_impl aea-encrypt "$WORK/msg-aea.txt" "$WORK/x-nousage.aea" 2>"$WORK/enc-usage.stderr"; rc=$? # A22-32 stderr retained (was /dev/null)
[ "$rc" -eq 2 ] && pass "enc-usage-exit2" || fail "enc-usage-exit2"
# --threads / bare --key validation: RUN in both modes with per-impl
# pinned rc + exact stderr text (fx19 C2a; was wholesale KNOWN-DIFF
# skip in C mode -- r16 corrupt-wrapper proof hit 0/97 calls, so the
# old cells could never go red). Pins probed at 825cd6ce5 (C, py,
# oracle /usr/bin/aa + /usr/bin/aea):
# - aea-encrypt --threads 0|abc: C==py rc2, exact text below. Oracle
#   aea has no --threads flag at all (rc1 "Invalid argument:
#   -threads"); the unified-CLI surface diverges from oracle here by
#   design -- ours is pinned, oracle text recorded in this comment.
# - aar-encode --threads 0|nope: C rc0 silent == oracle `aa -t 0|nope`
#   rc0 silent (output bytes cmp-pinned for 0 below); py rc2
#   "invalid threads: ..." is the oracle-FALSE side -- documented
#   diff PER CELL, py text pinned exactly so a py fix flips loudly.
# - bare --key <hex>: C==py rc1, exact "key-value must be hex:..."
#   text (no silent hex: prefixing, like the oracle).
exact_stderr() { # file line-or-EMPTY
  if [ "$2" = "EMPTY" ]; then [ ! -s "$1" ]; else printf '%s\n' "$2" > "$WORK/expect.stderr" && cmp -s "$1" "$WORK/expect.stderr"; fi
}
cell_pin() { # name wantrc wanterrline errfile -- cmd...
  _cn2=$1; _cwrc=$2; _cwe=$3; _cef=$4; shift 4
  [ "${1:-}" = "--" ] && shift
  run_impl "$@" 2>"$_cef"; _crc2=$?
  if [ "$_crc2" -eq "$_cwrc" ] && exact_stderr "$_cef" "$_cwe"; then pass "$_cn2"; else fail "$_cn2"; fi
}
cell_pin "enc-threads0-pin" 2 "aae-cli: aea-encrypt: invalid threads: '0' (want int > 0)" "$WORK/t0.stderr" -- \
  aea-encrypt --profile 1 --key "hex:$EKEYHEX" --threads 0 "$WORK/msg-aea.txt" "$WORK/x-t0.aea"
cell_pin "enc-threadsabc-pin" 2 "aae-cli: aea-encrypt: invalid threads: 'abc' (want int > 0)" "$WORK/tabc.stderr" -- \
  aea-encrypt --profile 1 --key "hex:$EKEYHEX" --threads abc "$WORK/msg-aea.txt" "$WORK/x-tabc.aea"
if [ "$IS_C" = 1 ]; then _tw=0; _te=EMPTY; else _tw=2; _te="invalid threads: 'nope' (want int > 0)"; fi
cell_pin "encode-threadsabc-pin" "$_tw" "$_te" "$WORK/tnope.stderr" -- \
  aar-encode --alg raw --threads nope "$WORK/src" "$WORK/x-tnope.aar"
if [ "$IS_C" = 1 ]; then
  if [ -s "$WORK/x-tnope.aar" ]; then pass "encode-threadsabc-output"; else fail "encode-threadsabc-output"; fi
fi
cell_pin "enc-barekey-pin" 1 "aead: key-value must be hex:... or base64:... (oracle rejects bare)" "$WORK/bare.stderr" -- \
  aea-encrypt --profile 1 --key "$EKEYHEX" "$WORK/msg-aea.txt" "$WORK/x-bare.aea"

echo "== cells aea-encrypt flag forwarding (aea-encrypt flag table in cli.c) =="
# forwarded flags take effect where oracle-decryptable: oracle decrypts with -key only below;
# --checksum/--padding/--alg/--block/--key-file effect is proven by that decrypt; --auth-data(+value/key)
# is NOT oracle-reverified in this cell (decrypt side passes no auth flags) # A22-17 comment corrected
printf 'hello-aea-secret-bytes\n' > "$WORK/plain-fwd.bin"
cp "$WORK/key32.bin" "$WORK/kf.bin"
printf 'auth-bytes' > "$WORK/auth-fwd.bin"
if run_impl aea-encrypt --profile 1 --key-file "$WORK/kf.bin" --checksum none --padding 16 \
     --alg zlib --block 64k --auth-data "$WORK/auth-fwd.bin" \
     --auth-data-key mykey --auth-data-value hex:010203 \
     "$WORK/plain-fwd.bin" "$WORK/fwd.aea" 2>"$WORK/fwd.stderr"; then
  pass "enc-fwd-exit"
else fail "enc-fwd-exit"; fi
if aea decrypt -key "$WORK/key32.bin" -i "$WORK/fwd.aea" -o "$WORK/fwd.out" 2>/dev/null \
   && cmp -s "$WORK/fwd.out" "$WORK/plain-fwd.bin"; then pass "enc-fwd-roundtrip"; else fail "enc-fwd-roundtrip"; fi
# --password-file equals --password (oracle decrypts)
printf '%s' "$EPW" > "$WORK/pwfile.txt"
if run_impl aea-encrypt --profile 5 --password-file "$WORK/pwfile.txt" --threads 1 \
     "$WORK/plain-fwd.bin" "$WORK/fwd5.aea" 2>/dev/null; then pass "enc-pwfile-exit"; else fail "enc-pwfile-exit"; fi
if aea decrypt -password-value "$EPW" -i "$WORK/fwd5.aea" -o "$WORK/fwd5.out" 2>/dev/null \
   && cmp -s "$WORK/fwd5.out" "$WORK/plain-fwd.bin"; then pass "enc-pwfile-roundtrip"; else fail "enc-pwfile-roundtrip"; fi

echo "== cells aea-decrypt key-file/range (flag coverage) =="
if run_impl aea-decrypt --key-file "$WORK/kf.bin" "$WORK/fwd.aea" "$WORK/d-kf.bin" 2>/dev/null \
   && cmp -s "$WORK/d-kf.bin" "$WORK/plain-fwd.bin"; then pass "dec-keyfile-bytes"; else fail "dec-keyfile-bytes"; fi
if run_impl aea-decrypt --password-file "$WORK/pwfile.txt" "$WORK/fwd5.aea" "$WORK/d-pwf.bin" 2>/dev/null \
   && cmp -s "$WORK/d-pwf.bin" "$WORK/plain-fwd.bin"; then pass "dec-pwfile-bytes"; else fail "dec-pwfile-bytes"; fi
[ -f "$WORK/e-p1.aea" ] || fail "dec-range-bytes" # A22-20 gated; chain below elif-guarded
if [ -f "$WORK/e-p1.aea" ] && run_impl aea-decrypt --key "hex:$EKEYHEX" --range-offset 0 --range-size 5 "$WORK/e-p1.aea" "$WORK/d-rg.bin" 2>/dev/null \
   && aea decrypt -key "$WORK/key32.bin" -range-offset 0 -range-size 5 -i "$WORK/e-p1.aea" -o "$WORK/d-rg-ora.bin" 2>/dev/null \
   && cmp -s "$WORK/d-rg.bin" "$WORK/d-rg-ora.bin"; then pass "dec-range-bytes"; elif [ -f "$WORK/e-p1.aea" ]; then fail "dec-range-bytes"; fi # A22-20 single verdict

echo "== cells aea-id stdin spool =="
if run_impl aea-id "$WORK/e-p1.aea" >"$WORK/id-file.txt" 2>/dev/null \
   && run_impl aea-id - <"$WORK/e-p1.aea" >"$WORK/id-stdin.txt" 2>/dev/null \
   && sh "$ORACLE" aea-id "$WORK/e-p1.aea" >"$WORK/id-ora.txt" 2>/dev/null \
   && cmp -s "$WORK/id-file.txt" "$WORK/id-stdin.txt" && cmp -s "$WORK/id-file.txt" "$WORK/id-ora.txt" \
   && grep -qE '^[0-9a-f]{64}$' "$WORK/id-stdin.txt"; then pass "id-stdin-spool"; else fail "id-stdin-spool"; fi # A22-19 oracle leg added
# fx21 post-A8 (fx17cli): REG stdin takes /dev/stdin direct (src/c/cli.c:2203),
# no spool + no TMPDIR touch, so bogus TMPDIR must NOT fail aea-id and the
# output must byte-match oracle (id-ora.txt above). fx29 (r23misc C13): the
# py wrapper mirrors the same direct path (src/aae-cli _aea_id_direct), so
# BOTH modes pin rc0 + oracle bytes here; do not re-split per impl.
touch "$WORK/spool-blocker"
TMPDIR="$WORK/spool-blocker/sub" run_impl aea-id - <"$WORK/e-p1.aea" >"$WORK/id-bad.out" 2>"$WORK/id-bad.err"; rc=$?
if [ "$rc" -eq 0 ] && cmp -s "$WORK/id-bad.out" "$WORK/id-ora.txt"; then pass "id-regstdin-nospool";
else fail "id-regstdin-nospool"; fi
# Spool-failure label coverage (moved off REG stdin): SOCK stdin is the remaining
# src/c/cli.c:2208 spool class constructible in-battery (socketpair; grep found no
# other TMPDIR/spool-failure cell in tests/ or harness/). Child fed via held
# socketpair then SHUT_WR; C fails on bogus TMPDIR before reading, py after EOF
# read - both must rc!=0 with stderr naming aea-id. No python3: sub-case dropped.
if command -v python3 >/dev/null 2>&1; then
ID_SOCK_IS_C=$IS_C ID_SOCK_IMPL="$IMPL" ID_SOCK_TMPDIR="$WORK/spool-blocker/sub" \
python3 - "$WORK/e-p1.aea" "$WORK/id-sock.out" "$WORK/id-sock.err" <<'PYEOF'
import os, socket, subprocess, sys
fix, outp, errp = sys.argv[1:4]
impl = os.environ["ID_SOCK_IMPL"]
cmd = [impl, "aea-id", "-"] if os.environ.get("ID_SOCK_IS_C") == "1" else ["python3", impl, "aea-id", "-"]
env = dict(os.environ); env["TMPDIR"] = os.environ["ID_SOCK_TMPDIR"]
data = open(fix, "rb").read()
parent, child = socket.socketpair()
parent.settimeout(20)
with open(outp, "wb") as out, open(errp, "wb") as err:
    proc = subprocess.Popen(cmd, stdin=child, stdout=out, stderr=err, env=env)
    child.close()
    try: parent.sendall(data)
    except OSError: pass
    try: parent.shutdown(socket.SHUT_WR)
    except OSError: pass
    try: rc = proc.wait(timeout=20)
    except subprocess.TimeoutExpired:
        proc.kill(); proc.wait(); sys.exit(1)
parent.close()
sys.exit(0 if rc != 0 else 1)
PYEOF
src_rc=$?
if [ "$src_rc" -eq 0 ] && grep -q "aea-id" "$WORK/id-sock.err"; then pass "id-spool-label";
else fail "id-spool-label"; fi
fi
# fx29 (r23misc C13): SOCK stdin held open after the full AEA must exit
# rc0 golden WITHOUT EOF (bounded spool stops at the prologue need;
# both modes -- C cli.c bounded spool, py _aea_id_spooled).
if command -v python3 >/dev/null 2>&1; then
ID_SOCK_IS_C=$IS_C ID_SOCK_IMPL="$IMPL" ID_SOCK_TMPDIR="$WORK" \
python3 - "$WORK/e-p1.aea" "$WORK/id-file.txt" <<'PYEOF'
import os, socket, subprocess, sys
fix, goldp = sys.argv[1:3]
impl = os.environ["ID_SOCK_IMPL"]
cmd = [impl, "aea-id", "-"] if os.environ.get("ID_SOCK_IS_C") == "1" else ["python3", impl, "aea-id", "-"]
env = dict(os.environ); env["TMPDIR"] = os.environ["ID_SOCK_TMPDIR"]  # shell TMPDIR leaked bogus by the env-prefix fn call above (spool-label cell immune the same way)
data = open(fix, "rb").read()
gold = open(goldp, "rb").read()
parent, child = socket.socketpair()
proc = subprocess.Popen(cmd, stdin=child, stdout=subprocess.PIPE, stderr=subprocess.PIPE, env=env)
child.close()
try: parent.sendall(data)
except OSError: pass  # child may exit on the prologue before we finish sending
try:
    out, _err = proc.communicate(timeout=15)  # parent stays OPEN: EOF never comes
    rc = proc.returncode
except subprocess.TimeoutExpired:
    proc.kill(); proc.wait(); sys.exit(1)
parent.close()
sys.exit(0 if rc == 0 and out == gold else 1)
PYEOF
src_rc=$?
if [ "$src_rc" -eq 0 ]; then pass "id-sock-held-noeof";
else fail "id-sock-held-noeof"; fi
fi

echo "== cells encode.py error surface (canonical messages + exits) =="
# cross-language canonical: exact bytes asserted strictly in BOTH modes
# (C emits identical bytes via die_msg prefix; verified 2026-11-12).
canon_cell() { # name expected-bytes...
  _cn=$1; shift
  run_impl aar-encode --alg raw --block "$1" "$WORK/src" "$WORK/x-cc.aar" 2>"$WORK/cc.stderr"; _crc=$?
  if [ "$_crc" -eq 2 ] && grep -qxF "$2" "$WORK/cc.stderr"; then pass "$_cn";
  else fail "$_cn"; fi
}
canon_cell "encode-badblock" bad "aae-cli: aar-encode --alg raw: invalid block size: bad"
canon_cell "encode-badblock-upper" 4M "aae-cli: aar-encode --alg raw: invalid block size: 4M"
canon_cell "encode-badblock-range" 99999999999999999999 "aae-cli: aar-encode --alg raw: invalid block size: 99999999999999999999"
run_impl aar-encode --alg raw "$WORK/does-not-exist-xyz" "$WORK/x-missing.aar" 2>"$WORK/missing.stderr"; rc=$?
if [ "$rc" -eq 1 ] && grep -q "does-not-exist-xyz" "$WORK/missing.stderr"; then pass "encode-missing-src"; else fail "encode-missing-src"; fi
# aar-encode --threads 0 (fx19 C2a RUN+pinned; was KNOWN-DIFF skip in
# C mode): C rc0 silent == oracle `aa -t 0` rc0 (bytes cmp-pinned in
# C mode below); py rc2 exact text is the oracle-false side, pinned.
if [ "$IS_C" = 1 ]; then _tw=0; _te=EMPTY; else _tw=2; _te="invalid threads: '0' (want int > 0)"; fi
cell_pin "encode-threads0-pin" "$_tw" "$_te" "$WORK/t0b.stderr" -- \
  aar-encode --alg raw --threads 0 "$WORK/src" "$WORK/x-t0b.aar"
if [ "$IS_C" = 1 ]; then
  if [ -s "$WORK/x-t0b.aar" ]; then pass "encode-threads0-output"; else fail "encode-threads0-output"; fi
  freeze "$WORK/src"
  sh "$ORACLE" aar-encode --alg raw --threads 0 "$WORK/src" "$WORK/o-t0.aar" >/dev/null 2>&1; _orc=$?
  if [ "$_orc" -eq 0 ] && cmp -s "$WORK/x-t0b.aar" "$WORK/o-t0.aar"; then pass "encode-threads0-oraclebytes"; else fail "encode-threads0-oraclebytes"; fi
fi

echo "== cells exit-code parity on corrupt input =="
printf 'not-an-archive-at-all' > "$WORK/garbage.aar"
run_impl aar-decode "$WORK/garbage.aar" "$WORK/g1" 2>"$WORK/pg-impl.err"; ie=$?
sh "$ORACLE" aar-decode "$WORK/garbage.aar" "$WORK/g2" >/dev/null 2>"$WORK/pg-ora.err"; oe=$?
if [ "$ie" -eq "$oe" ] && [ "$ie" -ne 124 ] && [ "$ie" -ne 137 ] && [ "$oe" -ne 124 ] && [ "$oe" -ne 137 ] && [ -s "$WORK/pg-impl.err" ] && [ -s "$WORK/pg-ora.err" ] && cmp -s "$WORK/pg-impl.err" "$WORK/pg-ora.err"; then pass "exitparity-garbage"; else fail "exitparity-garbage"; fi # A22-2 parity, not both-nonzero; fx43 F1: rc-only PASSed exit1-empty + 124==124; reject class=nonempty + impl==oracle stderr (probed 138B C+py)
run_impl aea-id "$WORK/garbage.aar" >/dev/null 2>"$WORK/pb-impl.err"; ie=$?
orun /usr/bin/aea id -i "$WORK/garbage.aar" >/dev/null 2>"$WORK/pb-ora.err"; oe=$?
if [ "$ie" -eq "$oe" ] && [ "$ie" -ne 124 ] && [ "$ie" -ne 137 ] && [ "$oe" -ne 124 ] && [ "$oe" -ne 137 ] && [ -s "$WORK/pb-impl.err" ] && grep -qxF "aead: bad magic" "$WORK/pb-impl.err" && [ -s "$WORK/pb-ora.err" ]; then pass "exitparity-badid"; else fail "exitparity-badid"; fi # A22-2; fx43 F1: impl pinned text (C+py 16B), oracle nonempty (oracle text differs legitimately, probed)
head -c 100 "$V/aar/hello-lzfse.aar" > "$WORK/trunc.aar"
run_impl aar-decode "$WORK/trunc.aar" "$WORK/t1" 2>"$WORK/pt-impl.err"; ie=$?
sh "$ORACLE" aar-decode "$WORK/trunc.aar" "$WORK/t2" >/dev/null 2>"$WORK/pt-ora.err"; oe=$?
if [ "$ie" -eq "$oe" ] && [ "$ie" -ne 124 ] && [ "$ie" -ne 137 ] && [ "$oe" -ne 124 ] && [ "$oe" -ne 137 ] && [ -s "$WORK/pt-impl.err" ] && [ -s "$WORK/pt-ora.err" ] && cmp -s "$WORK/pt-impl.err" "$WORK/pt-ora.err"; then pass "exitparity-trunc"; else fail "exitparity-trunc"; fi # A22-2; fx43 F1: reject class as garbage (probed 159B C+py)

if [ "$IS_C" = 1 ]; then
echo "== argv parity C vs Python (usage/error cases) =="
parcase() { # desc mode -- cli-args...
  desc=$1; mode=$2; shift 2; [ "${1:-}" = "--" ] && shift
  run_impl "$@" >"$WORK/pc-c.out" 2>"$WORK/pc-c.err"; c=$?
  python3 "$TIMED" "$TIMEOUT_SECS" -- python3 "$ROOT/src/aae-cli" "$@" >"$WORK/pc-p.out" 2>"$WORK/pc-p.err"; p=$? # fx36 F3: py reference leg timed like run_impl
  if [ "$c" -eq "$p" ] && [ "$c" -ne 124 ] && [ "$c" -ne 137 ] && [ "$p" -ne 124 ] && [ "$p" -ne 137 ] && { [ "$mode" = exit ] || { cmp -s "$WORK/pc-c.out" "$WORK/pc-p.out" && cmp -s "$WORK/pc-c.err" "$WORK/pc-p.err"; }; }; then # fx47: 124/137 exclusion like equality cells (:129/:445/:448/:452) -- both-legs-timeout (124==124, empty out/err) was false PASS on exit-mode noargs/help/help-long (r32gates6 residual); applies to full mode too (same shape)
    pass "argv-$desc"
  else
    fail "argv-$desc"
    echo "--- C exit=$c:"; cat "$WORK/pc-c.out" "$WORK/pc-c.err"
    echo "--- PY exit=$p:"; cat "$WORK/pc-p.out" "$WORK/pc-p.err"
  fi
}
parcase noargs exit
parcase help exit -- -h
parcase help-long exit -- --help # A22-21 BLOCKED: full-compare attempted, C/Py usage banners legitimately differ (cli-C FAIL argv-noargs/help/help-long); exit-only retained
parcase unknown full -- bogus-cmd
parcase probe-usage full -- probe extra
parcase enc-unknown full -- aar-encode --bogus x y
parcase enc-noval full -- aar-encode --alg
parcase enc-threads-noval full -- aar-encode --alg raw --threads
parcase enc-badalg full -- aar-encode --alg rot13 x y
parcase enc-usage full -- aar-encode --alg raw onlyone
parcase dec-usage full -- aar-decode onlyone
parcase dec-dash full -- aar-decode - x
parcase dec-missing full -- aar-decode /nonexistent-xyz "$WORK/pc-dec"
parcase list-usage full -- aar-list
parcase list-usage2 full -- aar-list a b
parcase list-missing full -- aar-list /nonexistent-xyz
parcase enc-noprofile full -- aea-encrypt x y
parcase enc-unknown full -- aea-encrypt --bogus --profile 1 x y
parcase enc-usage-aea full -- aea-encrypt --profile 1 onlyone
parcase enc-missing full -- aea-encrypt --profile 1 /nonexistent-xyz out
parcase dec-usage full -- aea-decrypt x
parcase dec-unknown full -- aea-decrypt --bogus x y
parcase id-usage full -- aea-id
parcase id-usage2 full -- aea-id a b
parcase id-missing full -- aea-id /nonexistent-xyz
fi

echo "== cells argvlist wave6 ('--'/'=' reject, aar-list dash-path + --list-format) =="
# '--' terminator rejected rc2 in all parse_kv subcommands (C surface;
# the Python reference still accepts '--' as terminator, so these
# cells are C-only: KNOWN-DIFF skip in Python mode).
if [ "$IS_C" = 1 ]; then
  run_impl aar-encode --alg raw -- "$WORK/src" "$WORK/x-dd.aar" 2>"$WORK/dd.stderr"; rc=$?
  if [ "$rc" -eq 2 ] && grep -qxF "aae-cli: aar-encode: unknown flag: --" "$WORK/dd.stderr"; then pass "enc-dashdash-exit2"; else fail "enc-dashdash-exit2"; fi
  run_impl aea-encrypt --profile 1 -- "$WORK/msg-aea.txt" "$WORK/x-dd.aea" 2>"$WORK/dd2.stderr"; rc=$?
  if [ "$rc" -eq 2 ] && grep -qxF "aae-cli: aea-encrypt: unknown flag: --" "$WORK/dd2.stderr"; then pass "aeaenc-dashdash-exit2"; else fail "aeaenc-dashdash-exit2"; fi
  run_impl aea-decrypt -- "$WORK/e-p1.aea" "$WORK/x-dd.bin" 2>"$WORK/dd3.stderr"; rc=$?
  if [ "$rc" -eq 2 ] && grep -qxF "aae-cli: aea-decrypt: unknown flag: --" "$WORK/dd3.stderr"; then pass "aeadec-dashdash-exit2"; else fail "aeadec-dashdash-exit2"; fi
else
  KDIFF=$((KDIFF+3)); echo "KNOWN-DIFF enc-dashdash-exit2 aeaenc-dashdash-exit2 aeadec-dashdash-exit2 (Python reference accepts '--' terminator)"
fi
# '=' forms rejected: aar-decode --threads= (both surfaces rc2).
[ -f "$WORK/impl-raw.aar" ] || fail "dec-threads-eq-exit2" # A22-22 cascade gated
run_impl aar-decode --threads=2 "$WORK/impl-raw.aar" "$WORK/x-eq" 2>"$WORK/x-eq.stderr"; rc=$? # A22-22 stderr retained
[ "$rc" -eq 2 ] && [ -f "$WORK/impl-raw.aar" ] && pass "dec-threads-eq-exit2" || fail "dec-threads-eq-exit2"
# aar-list '--' still usage rc2 (both surfaces rc2).
run_impl aar-list -- "$WORK/impl-raw.aar" 2>/dev/null; rc=$?
[ "$rc" -eq 2 ] && pass "list-dashdash-exit2" || fail "list-dashdash-exit2"
# aar-list --list-format without value: usage rc2 (both surfaces rc2).
run_impl aar-list --list-format 2>/dev/null; rc=$?
[ "$rc" -eq 2 ] && pass "list-format-novalue-exit2" || fail "list-format-novalue-exit2"
if [ "$IS_C" = 1 ]; then
  # Leading-dash first positional is a literal path (text bytes same
  # as the plain-name list of the identical archive).
  cp "$WORK/impl-raw.aar" "$WORK/-dashname.aar"
  run_impl aar-list "$WORK/impl-raw.aar" >"$WORK/list-plain.txt" 2>/dev/null
  (cd "$WORK" && run_impl aar-list -dashname.aar >"$WORK/list-dash.txt" 2>/dev/null); rc=$?
  if [ "$rc" -eq 0 ] && cmp -s "$WORK/list-plain.txt" "$WORK/list-dash.txt"; then pass "list-dashname-path"; else fail "list-dashname-path"; fi
  # --list-format text bytes identical to default text output.
  run_impl aar-list --list-format text "$WORK/impl-raw.aar" >"$WORK/list-text.txt" 2>/dev/null; rc=$?
  if [ "$rc" -eq 0 ] && cmp -s "$WORK/list-plain.txt" "$WORK/list-text.txt"; then pass "list-format-text-bytes"; else fail "list-format-text-bytes"; fi
  # Invalid and '=' forms of --list-format are usage rc2.
  run_impl aar-list --list-format bogus "$WORK/impl-raw.aar" 2>/dev/null; rc=$?
  [ "$rc" -eq 2 ] && pass "list-format-bogus-exit2" || fail "list-format-bogus-exit2"
  run_impl aar-list --list-format=json "$WORK/impl-raw.aar" 2>/dev/null; rc=$?
  [ "$rc" -eq 2 ] && pass "list-format-eq-exit2" || fail "list-format-eq-exit2"
  # JSON output byte-parity vs oracle `aa list -list-format json`
  # on the same archives (raw live path + pbz4 chain path).
  run_impl aar-list --list-format json "$WORK/impl-raw.aar" >"$WORK/list-impl.json" 2>/dev/null; rc=$?
  orun /usr/bin/aa list -list-format json -i "$WORK/impl-raw.aar" >"$WORK/list-ora.json" 2>/dev/null; orc=$? # A22-23 rc captured before cmp
  if [ "$rc" -eq 0 ] && [ "$orc" -eq 0 ] && cmp -s "$WORK/list-impl.json" "$WORK/list-ora.json"; then pass "list-json-oracle-raw"; else fail "list-json-oracle-raw"; fi
  run_impl aar-list --list-format json "$WORK/impl-lz4.aar" >"$WORK/list-impl4.json" 2>/dev/null; rc=$?
  orun /usr/bin/aa list -list-format json -i "$WORK/impl-lz4.aar" >"$WORK/list-ora4.json" 2>/dev/null; orc=$?
  if [ "$rc" -eq 0 ] && [ "$orc" -eq 0 ] && cmp -s "$WORK/list-impl4.json" "$WORK/list-ora4.json"; then pass "list-json-oracle-lz4"; else fail "list-json-oracle-lz4"; fi
  # Embedded expected JSON for a pinned fixture (fixed sec/ns,
  # uid/gid/mod, blob counts; oracle-verified bytes, see report).
  python3 - "$WORK/json-fixture.aar" <<'PYEOF'
import struct, sys
def ent(k, st, v=b""):
    return k + st + v
def uint(k, st, v):
    return ent(k, st.encode(), v.to_bytes(int(st), "little"))
def paths(k, b):
    return ent(k, b"P", struct.pack("<H", len(b)) + b)
def tsS(k, sec):
    return ent(k, b"S", struct.pack("<Q", sec))
def tsT(k, sec, ns):
    return ent(k, b"T", struct.pack("<Q", sec) + struct.pack("<I", ns))
def bl(k, n):
    return ent(k, b"A", struct.pack("<H", n))
def item(es, blobs=b""):
    h = b"".join(es)
    return b"AA01" + struct.pack("<H", 6 + len(h)) + h + blobs
i1 = item([ent(b"TYP", b"1", b"D"), paths(b"PAT", b""), uint(b"UID", '2', 501),
           uint(b"GID", '1', 20), uint(b"MOD", '2', 493), uint(b"FLG", '1', 0),
           tsS(b"CTM", 1700000000), tsS(b"MTM", 1700000000), bl(b"XAT", 36)], b"X" * 36)
i2 = item([ent(b"TYP", b"1", b"F"), paths(b"PAT", b"f"), uint(b"UID", '2', 501),
           uint(b"GID", '1', 20), uint(b"MOD", '2', 420), uint(b"FLG", '1', 0),
           tsT(b"CTM", 1700000000, 123456789), tsS(b"MTM", 1700000000),
           bl(b"DAT", 1), bl(b"XAT", 36), uint(b"HLC", '1', 0)], b"X" + b"X" * 36)
i3 = item([ent(b"TYP", b"1", b"L"), paths(b"PAT", b"link"), paths(b"LNK", b"f"),
           uint(b"UID", '2', 501), uint(b"GID", '1', 20), uint(b"MOD", '2', 493),
           uint(b"FLG", '1', 0), tsS(b"CTM", 1700000000), tsS(b"MTM", 1700000000),
           bl(b"XAT", 0)])
i4 = item([uint(b"UID", '1', 7), paths(b"PAT", b"z"), ent(b"TYP", b"1", b"F"),
           ent(b"QQQ", b"*", b""), tsT(b"MTM", 1700000001, 42)])
open(sys.argv[1], "wb").write(i1 + i2 + i3 + i4)
PYEOF
  cat > "$WORK/json-expected.txt" <<'JSONEOF'
[
  {
    "TYP": "D",
    "PAT": "",
    "UID": 501,
    "GID": 20,
    "MOD": 493,
    "FLG": 0,
    "CTM": 1700000000.000000000,
    "MTM": 1700000000.000000000,
    "XAT": 36
  },
  {
    "TYP": "F",
    "PAT": "f",
    "UID": 501,
    "GID": 20,
    "MOD": 420,
    "FLG": 0,
    "CTM": 1700000000.123456789,
    "MTM": 1700000000.000000000,
    "DAT": 1,
    "XAT": 36,
    "HLC": 0
  },
  {
    "TYP": "L",
    "PAT": "link",
    "LNK": "f",
    "UID": 501,
    "GID": 20,
    "MOD": 493,
    "FLG": 0,
    "CTM": 1700000000.000000000,
    "MTM": 1700000000.000000000,
    "XAT": 0
  },
  {
    "TYP": "F",
    "PAT": "z",
    "UID": 7,
    "QQQ": true,
    "MTM": 1700000001.000000042
  }
]
JSONEOF
  run_impl aar-list --list-format json "$WORK/json-fixture.aar" >"$WORK/list-fixture.json" 2>/dev/null; rc=$?
  if [ "$rc" -eq 0 ] && cmp -s "$WORK/json-expected.txt" "$WORK/list-fixture.json"; then pass "list-json-embedded"; else fail "list-json-embedded"; fi
  orun /usr/bin/aa list -list-format json -i "$WORK/json-fixture.aar" >"$WORK/list-fixture-ora.json" 2>/dev/null; orc=$?
  if [ "$orc" -eq 0 ] && cmp -s "$WORK/json-expected.txt" "$WORK/list-fixture-ora.json"; then pass "list-json-embedded-oracle"; else fail "list-json-embedded-oracle"; fi # A22-24 oracle consulted in-cell
  # Empty archive: JSON is exactly "[]\n". (A22-25 STYLE: oracle probed "[]\n" rc0 matches; in-cell oracle leg omitted by design across modes)
  : > "$WORK/empty.aar"
  run_impl aar-list --list-format json "$WORK/empty.aar" >"$WORK/list-empty.json" 2>/dev/null; rc=$?
  printf '[]\n' > "$WORK/list-empty-expected.txt"
  if [ "$rc" -eq 0 ] && cmp -s "$WORK/list-empty-expected.txt" "$WORK/list-empty.json"; then pass "list-json-empty"; else fail "list-json-empty"; fi
else
  KDIFF=$((KDIFF+8)); echo "KNOWN-DIFF list-dashname-path list-format-text-bytes list-format-bogus-exit2 list-format-eq-exit2 list-json-oracle-raw list-json-oracle-lz4 list-json-embedded list-json-empty (Python reference has no --list-format / dash-path)"
fi

echo "== cells=$PASS/$TOTAL fail=$FAIL knowndiff=$KDIFF =="
if [ "$FAIL" -eq 0 ] && [ "$KDIFF" -eq 0 ]; then echo CLI-BATTERY-GREEN; elif [ "$FAIL" -eq 0 ]; then echo "CLI-BATTERY-GREEN knowndiff=$KDIFF (A22-3 labeled, not bare GREEN)"; else echo CLI-BATTERY-RED; fi
exit "$FAIL"
