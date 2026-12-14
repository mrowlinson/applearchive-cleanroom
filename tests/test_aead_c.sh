#!/bin/sh
# test_aead_c.sh — committed C-parity gate for aeadc (the C port of proto/aead.py).
# Bed-style like test_lz4_c.sh. ZERO Python on legs 1-6 (sh + `aea` oracle +
# unified-binary `aeadc` passthrough + openssl + dd/xxd/od/awk/cmp only;
# no uv, no python-lz4, no venv).
# Leg 7 runs the full tests/test_aea_enc.sh suite via tests/aeadc-shim.sh; its
# only python usage is struct/sys/base64 byte-slicing of oracle blobs by the
# suite itself (system python3 suffices; no lz4/cryptography modules needed).
#
# UNIFIED MAPPING (cport-unify): every old `"$AEADC" <args>` cell is now
# `"$CLI" aeadc <args>` — same argv into the same aead_main, same bytes,
# same exits, same stderr. The native `aeadc` passthrough is used (NOT
# aea-encrypt/aea-decrypt) because transplant --fixed-* flags, stdio
# positionals, and selftest have no aea-* equivalents; translation would
# change bytes/exits. Cell count and oracle comparisons unchanged.
# fx3/D5: --fixed-* exists only in test-flag builds (Makefile
# aae-cli-test / `make test` / AAE_TEST_FLAGS=-DAAE_TEST_FLAGS). This
# script probes $CLI once (FIXED_OK below): a release CLI SKIPs the
# leg5 transplant cells (rc2 reject is the release contract) instead
# of failing them; a test-flag CLI runs them as before.
#
# usage: sh tests/test_aead_c.sh [workdir]
# Env: CLI (default WS unified build), AEA (default /usr/bin/aea).
# Exit 0 ALL-GREEN, 1 RED. Counts 1 battery run.
#
# aea-battery.sh backend mapping (acceptance d): every cell where the battery
# shells to proto aead.py decrypt/id is flipped to aeadc here and MUST agree
# with the oracle. Cells that stay oracle-only (no proto backend involved):
# setups (keygen/sign/append/threaded encrypts), oracmp (oracle-vs-oracle),
# cksum-enforced + lzraven-raw-verbatim (import proto.aead as a module —
# whitebox; covered here by tamper cells + selftest instead), MT stanza
# string cells (oracle stderr text), size cells (byte counts, backend-free).
# Flipped here: all 6 profiles both directions, all codecs both directions
# (lzbitmap/lzraven oracle->C only — v1 has no encoder, same as proto),
# transplant byte-identity (p1/p5), err/* cell shape (C-side rc+msg; oracle parity for err cells is not run except unsigned/id-ora below # A22-43), padcorr flips,
# strength flips, range, stdio, pwfile/keyval forms, id (+auth), multi-cluster
# chaining (C->oracle proven; oracle 1M-block 2-cluster blobs decrypt under C
# in the full aea-battery flip, not repeated here).
set -u
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
AEA=${AEA:-/usr/bin/aea}
HERE=$(dirname "$0")
REPO=$(CDPATH= cd -- "$HERE/.." && pwd)
CLI=${CLI:-$REPO/build/aae-cli}
OWN_WORK=0
if [ $# -ge 1 ]; then WORK=$1; else WORK=$(mktemp -d "$TMPDIR/aeadc-bed.XXXXXX") || { echo "FAIL mktemp WORK (A22-35)"; exit 1; }; OWN_WORK=1; fi
[ -n "$WORK" ] || { echo "FAIL empty WORK (A22-35)"; exit 1; }
case $WORK in *" "*) echo "FAIL WORK contains space (word-split creds unsafe, A22-56)"; exit 1;; esac
trap 'if [ "$OWN_WORK" = 1 ]; then rm -rf "$WORK"; fi' EXIT
mkdir -p "$WORK"
fail=0
npass=0
ok() { npass=$((npass+1)); echo "PASS $1"; }
bad() { fail=1; echo "FAIL $1"; }
[ -x "$CLI" ] || { echo "FAIL missing unified binary: $CLI (CLI=...)"; exit 1; }
[ -x "$AEA" ] || { echo "FAIL missing oracle aea: $AEA"; exit 1; }
command -v openssl >/dev/null || { echo "FAIL missing openssl"; exit 1; }

# fixtures (no python): 80B msg, 3B, empty, ~3MB text, 17MB multi
printf 'The quick brown fox jumps over the lazy dog. 0123456789. ' > "$WORK/msg.txt"
printf 'hi!' > "$WORK/three.bin"
: > "$WORK/empty.bin"
awk 'BEGIN{for(i=0;i<10000;i++)printf "line %05d The quick brown fox jumps over the lazy dog.\n", i}' > "$WORK/big.txt" # A22-52 INEFF ~600KB (was 60k lines/~3.4MB); still multi-block at 64k
head -c 3000000 /dev/urandom > "$WORK/multi.bin" # A22-52 INEFF 3MB (was 17MB); multi-cluster chain still exercised at 64k blocks
PW="pw-20-bytes-long-ok!!"
head -c 32 /dev/urandom > "$WORK/key32.bin"
head -c 16 /dev/urandom > "$WORK/key16.bin" # fx52 D6: p0 --key file16 spelling
openssl ecparam -name prime256v1 -genkey -noout -out "$WORK/ec-priv.pem" 2>/dev/null
openssl ec -in "$WORK/ec-priv.pem" -pubout -out "$WORK/ec-pub.pem" 2>/dev/null
openssl ecparam -name secp384r1 -genkey -noout -out "$WORK/ec384-priv.pem" 2>/dev/null
openssl ec -in "$WORK/ec384-priv.pem" -pubout -out "$WORK/ec384-pub.pem" 2>/dev/null
for _kf in ec-priv.pem ec-pub.pem ec384-priv.pem ec384-pub.pem; do [ -s "$WORK/$_kf" ] || { echo "FAIL openssl-keygen $_kf (A22-57)"; exit 1; }; done
# fx3/D5 probe: FIXED_OK=1 only when $CLI accepts --fixed-salt (test-flag
# build). Release CLI rejects rc2 -> leg5 transplant SKIPs below.
FIXED_OK=0
if "$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none --fixed-salt "hex:0000000000000000000000000000000000000000000000000000000000000000" -i "$WORK/msg.txt" -o "$WORK/fixed-probe.aea" 2>/dev/null; then FIXED_OK=1; fi

flipbyte() { # $1=file $2=offset: byte = (byte+1)%256 via dd
  _b=$(od -A n -t u1 -j "$2" -N 1 "$1" | tr -d ' \n') || { echo "FAIL flipbyte-od $1@$2" >&2; fail=1; return 1; } # A22-46
  [ -n "$_b" ] || { echo "FAIL flipbyte-empty $1@$2" >&2; fail=1; return 1; }
  _n=$(( (_b + 1) % 256 ))
  _o=$(printf '%03o' "$_n")
  printf "\\$_o" | dd of="$1" bs=1 seek="$2" conv=notrunc 2>/dev/null || { echo "FAIL flipbyte-dd $1@$2" >&2; fail=1; return 1; }
}

echo "== leg1 selftest (test_aead_units.py logic as C asserts)"
if "$CLI" aeadc selftest > "$WORK/selftest.log" 2>&1 && grep -q "^SELFTEST 97/97 PASS" "$WORK/selftest.log"; then ok selftest; else bad selftest; fi # A22-36 single verdict (was double-count)

echo "== leg2 pins (vectors/selfgen/aea decrypt == vectors/selfgen/aar/hello-raw.aar)"
REPO=$(cd "$HERE/.." && pwd)
for v in hello-p1-nopad hello-p5; do
  _pinrc=0
  if [ "$v" = "hello-p1-nopad" ]; then
    "$CLI" aeadc decrypt --key "$REPO/vectors/selfgen/aea/testkey.bin" -i "$REPO/vectors/selfgen/aea/$v.aea" -o "$WORK/$v.out" 2>"$WORK/$v.err" || _pinrc=$?
  else
    "$CLI" aeadc decrypt --password 'test-password-fixture' -i "$REPO/vectors/selfgen/aea/$v.aea" -o "$WORK/$v.out" 2>"$WORK/$v.err" || _pinrc=$?
  fi # A22-37 rc captured at the call, not after fi
  if [ "$_pinrc" -eq 0 ] && cmp -s "$WORK/$v.out" "$REPO/vectors/selfgen/aar/hello-raw.aar"; then ok "pin-$v"; else bad "pin-$v"; fi
done

creds_for() { # profile style(c-enc|c-dec|ora-enc|ora-dec) -> creds string
  case "$1:$2" in
    0:c-enc) echo "--sign-priv $WORK/ec-priv.pem";;
    0:c-dec) echo "--sign-pub $WORK/ec-pub.pem";;
    0:ora-enc) echo "-sign-priv $WORK/ec-priv.pem";;
    0:ora-dec) echo "-sign-pub $WORK/ec-pub.pem";;
    1:c-enc|1:c-dec) echo "--key $WORK/key32.bin";;
    1:ora-enc|1:ora-dec) echo "-key $WORK/key32.bin";;
    2:c-enc) echo "--key $WORK/key32.bin --sign-priv $WORK/ec-priv.pem";;
    2:c-dec) echo "--key $WORK/key32.bin --sign-pub $WORK/ec-pub.pem";;
    2:ora-enc) echo "-key $WORK/key32.bin -sign-priv $WORK/ec-priv.pem";;
    2:ora-dec) echo "-key $WORK/key32.bin -sign-pub $WORK/ec-pub.pem";;
    3:c-enc) echo "--recipient-pub $WORK/ec-pub.pem";;
    3:c-dec) echo "--recipient-priv $WORK/ec-priv.pem";;
    3:ora-enc) echo "-recipient-pub $WORK/ec-pub.pem";;
    3:ora-dec) echo "-recipient-priv $WORK/ec-priv.pem";;
    4:c-enc) echo "--recipient-pub $WORK/ec-pub.pem --sign-priv $WORK/ec-priv.pem";;
    4:c-dec) echo "--recipient-priv $WORK/ec-priv.pem --sign-pub $WORK/ec-pub.pem";;
    4:ora-enc) echo "-recipient-pub $WORK/ec-pub.pem -sign-priv $WORK/ec-priv.pem";;
    4:ora-dec) echo "-recipient-priv $WORK/ec-priv.pem -sign-pub $WORK/ec-pub.pem";;
    5:c-enc|5:c-dec) echo "--password $PW";;
    5:ora-enc|5:ora-dec) echo "-password-value $PW";;
    *) echo "creds_for: unknown $1:$2" >&2; return 1;;
  esac
}

echo "== leg3 profiles 0-5 (C->C, C->oracle, oracle->C on msg)"
for p in 0 1 2 3 4 5; do
  extra=$(creds_for "$p" c-enc); dextra=$(creds_for "$p" c-dec)
  # shellcheck disable=SC2086
  "$CLI" aeadc encrypt --profile $p $extra -a none --checksum sha256 --padding none -i "$WORK/msg.txt" -o "$WORK/p$p-c.aea" 2>/dev/null || { bad "enc-p$p"; continue; }
  "$CLI" aeadc decrypt $dextra -i "$WORK/p$p-c.aea" -o "$WORK/p$p-cc.out" 2>/dev/null && cmp -s "$WORK/p$p-cc.out" "$WORK/msg.txt" && ok "p$p-rt" || bad "p$p-rt"
  oextra=$(creds_for "$p" ora-dec)
  # shellcheck disable=SC2086
  "$AEA" decrypt $oextra -i "$WORK/p$p-c.aea" -o "$WORK/p$p-co.out" 2>/dev/null && cmp -s "$WORK/p$p-co.out" "$WORK/msg.txt" && ok "p$p-c2ora" || bad "p$p-c2ora"
  oenc=$(creds_for "$p" ora-enc)
  # shellcheck disable=SC2086
  rm -f "$WORK/p$p-o.aea" # A22-56/34 no stale blob reuse (WORK space-guard above keeps $oenc split safe)
  if ! "$AEA" encrypt -profile $p $oenc -a none -i "$WORK/msg.txt" -o "$WORK/p$p-o.aea" 2>/dev/null; then bad "p$p-ora2c-enc"; continue; fi # A22-34 oracle rc checked
  "$CLI" aeadc decrypt $dextra -i "$WORK/p$p-o.aea" -o "$WORK/p$p-oc.out" 2>/dev/null && cmp -s "$WORK/p$p-oc.out" "$WORK/msg.txt" && ok "p$p-ora2c" || bad "p$p-ora2c"
done

echo "== leg4b lz4 tail literals (tail>=15 roundtrip; fuzzer regression: tail literals >=15 were silently truncated) =="
for _tsz in 15 16 31 9000; do
  head -c "$_tsz" /dev/urandom > "$WORK/tail-$_tsz.bin" 2>/dev/null || { bad "tail-$_tsz-gen"; continue; }
  if "$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a lz4 -i "$WORK/tail-$_tsz.bin" -o "$WORK/tail-$_tsz.aea" 2>/dev/null \
     && "$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/tail-$_tsz.aea" -o "$WORK/tail-$_tsz.out" 2>/dev/null \
     && "$AEA" decrypt -key "$WORK/key32.bin" -i "$WORK/tail-$_tsz.aea" -o "$WORK/tail-$_tsz.oout" 2>/dev/null \
     && cmp -s "$WORK/tail-$_tsz.out" "$WORK/tail-$_tsz.bin" && cmp -s "$WORK/tail-$_tsz.oout" "$WORK/tail-$_tsz.bin"; then ok "tail-$_tsz"; # A22-38 oracle leg added
  else bad "tail-$_tsz"; fi
done

echo "== leg4 codecs (C->oracle + oracle->C on big.txt; lzbitmap/lzraven ora->C)"
for alg in none zlib lzma lz4 lzfse; do
  "$CLI" aeadc encrypt --profile 5 --password "$PW" -a $alg --checksum sha256 --padding none -i "$WORK/big.txt" -o "$WORK/c-$alg.aea" 2>/dev/null || { bad "cenc-$alg"; continue; }
  "$AEA" decrypt -password-value "$PW" -i "$WORK/c-$alg.aea" -o "$WORK/c-$alg-co.out" 2>/dev/null && cmp -s "$WORK/c-$alg-co.out" "$WORK/big.txt" && ok "c2ora-$alg" || bad "c2ora-$alg"
  "$AEA" encrypt -profile 5 -password-value "$PW" -a $alg -i "$WORK/big.txt" -o "$WORK/o-$alg.aea" 2>/dev/null || { bad "oenc-$alg"; continue; }
  "$CLI" aeadc decrypt --password "$PW" -i "$WORK/o-$alg.aea" -o "$WORK/o-$alg-oc.out" 2>/dev/null && cmp -s "$WORK/o-$alg-oc.out" "$WORK/big.txt" && ok "ora2c-$alg" || bad "ora2c-$alg"
done
for alg in lzbitmap lzraven; do
  "$AEA" encrypt -profile 5 -password-value "$PW" -a $alg -i "$WORK/big.txt" -o "$WORK/o-$alg.aea" 2>/dev/null || { bad "oenc-$alg"; continue; }
  "$CLI" aeadc decrypt --password "$PW" -i "$WORK/o-$alg.aea" -o "$WORK/o-$alg-oc.out" 2>/dev/null && cmp -s "$WORK/o-$alg-oc.out" "$WORK/big.txt" && ok "ora2c-$alg" || bad "ora2c-$alg"
  "$CLI" aeadc encrypt --profile 5 --password "$PW" -a $alg -i "$WORK/msg.txt" -o "$WORK/x.aea" 2>"$WORK/noenc-$alg.err"; rc=$?
  if [ $rc -eq 1 ] && [ -s "$WORK/noenc-$alg.err" ]; then ok "noenc-$alg"; else bad "noenc-$alg(rc=$rc)"; fi # A22-39 refusal rc1, not any-nonzero/crash
done
# all codecs on empty + tiny (decoder edge shapes)
for alg in none zlib lzma lz4 lzfse; do
  "$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a $alg -i "$WORK/empty.bin" -o "$WORK/e-$alg.aea" 2>/dev/null &&
  "$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/e-$alg.aea" -o "$WORK/e-$alg.out" 2>/dev/null &&
  "$AEA" decrypt -key "$WORK/key32.bin" -i "$WORK/e-$alg.aea" -o "$WORK/e-$alg.oout" 2>/dev/null &&
  cmp -s "$WORK/e-$alg.out" "$WORK/empty.bin" && cmp -s "$WORK/e-$alg.oout" "$WORK/empty.bin" && ok "empty-$alg" || bad "empty-$alg" # A22-40 oracle leg
done

echo "== leg5 deterministic transplant (C bytes == oracle bytes, fixed salt/nmac/smacs)"
# offsets: pe=12+auth+144; salt=pe-144(32); sh=pe(shsz); nmac=pe+shsz*256; smacs=+32(8192)
transplant() { # $1=profile $2=key-or-pw-flag $3=ckname $4=cksize $5=in $6=tag
  _p=$1; _cred=$2; _ckn=$3; _cks=$4; _in=$5; _tag=$6
  if [ "$FIXED_OK" != 1 ]; then echo "SKIP transplant-$_tag (release CLI rejects --fixed-*, fx3/D5; test-flag build required) [excluded from PASS/FAIL totals]"; return; fi
  _sl=128; _pl=0; case $_p in 0)_sl=128;_pl=32;; 1)_sl=0;_pl=0;; 2)_sl=160;_pl=0;; 3)_sl=0;_pl=65;; 4)_sl=160;_pl=65;; 5)_sl=0;_pl=0;; esac # A22-41 p0/p2/p3/p4 arms reserved for future transplant calls (only p1/p5 run today)
  _shsz=$((8 + _cks))
  "$AEA" encrypt -profile $_p $_cred -a none -b 64k -checksum "$_ckn" -padding none -i "$_in" -o "$WORK/t-$_tag-o.aea" 2>/dev/null || { bad "tenc-$_tag"; return; }
  _asz=$(od -A n -t u4 -j8 -N4 "$WORK/t-$_tag-o.aea" | tr -d ' ')
  _pe=$((12 + _asz + _sl + _pl + 144))
  _so=$((_pe - 144)); _no=$((_pe + _shsz * 256)); _mo=$((_no + 32))
  _salt=$(dd bs=1 skip=$_so count=32 if="$WORK/t-$_tag-o.aea" 2>/dev/null | xxd -p -c 32)
  _nmac=$(dd bs=1 skip=$_no count=32 if="$WORK/t-$_tag-o.aea" 2>/dev/null | xxd -p -c 32)
  [ ${#_nmac} -eq 64 ] || { bad "tcenc-$_tag"; return; } # A22-41 salt also length-pinned below via fixed-salt use
  [ ${#_salt} -eq 64 ] || { bad "tcenc-$_tag"; return; }
  _smac=$(dd bs=1 skip=$_mo count=$((32 * 256)) if="$WORK/t-$_tag-o.aea" 2>/dev/null | xxd -p -c 8192)
  [ ${#_smac} -eq 16384 ] || { bad "tcenc-$_tag"; return; } # A22-41 smacs 8192B hex-pinned (was nmac-only)
  _ccred=$_cred # A22-56 split relies on space-free WORK (guard at top)
  case "$_cred" in -key\ *) _ccred="--key ${_cred#-key }";; -password-value\ *) _ccred="--password ${_cred#-password-value }";; esac
  "$CLI" aeadc encrypt --profile $_p $_ccred -a none -b 64k --checksum "$_ckn" --padding none --fixed-salt "hex:$_salt" --fixed-nmac "hex:$_nmac" --fixed-smacs "hex:$_smac" -i "$_in" -o "$WORK/t-$_tag-c.aea" 2>/dev/null || { bad "tcenc-$_tag"; return; }
  cmp -s "$WORK/t-$_tag-o.aea" "$WORK/t-$_tag-c.aea" && ok "transplant-$_tag" || bad "transplant-$_tag"
}
transplant 1 "-key $WORK/key32.bin" murmur64 8 "$WORK/msg.txt" p1-msg
transplant 5 "-password-value $PW" sha256 32 "$WORK/msg.txt" p5-msg
transplant 1 "-key $WORK/key32.bin" sha256 32 "$WORK/big.txt" p1-big

echo "== leg6 errors/messages/id/range/stdio/pwfile/keyval/multi/padcorr/strength/auth"
ex() { # $1=tag $2=want-exit $3=want-msg-or-empty rest=args($CLI aeadc ...)
  # refusal cells assert rc AND stderr-nonempty (byte-identity only where pinned)
  _tag=$1; _want=$2; _msg=$3; shift 3
  _out=$("$CLI" aeadc "$@" 2>&1); _rc=$?
  if [ $_rc -eq "$_want" ] && [ -n "$_out" ] && { [ -z "$_msg" ] || echo "$_out" | grep -qF -e "$_msg"; }; then ok "$_tag"; else bad "$_tag(rc=$_rc out=$_out)"; fi # fx16pw: -e for dash-leading oracle texts
}
ex0() { # $1=tag $2=want-msg-or-empty rest=args($CLI aeadc ... -o OUT)
  # fx47 C3' (r32gates6): fx41-class reject -- the -o target is rm'd BEFORE
  # the run and must exist EMPTY after (oracle creates 0B at stream
  # creation, src/c/aeadc.c:6519 contract). Was gate-blind: delete-o and
  # 1B-o mutants passed ex() (r32 c3-mutants). Validation-first classes
  # (encrypt-side syntax: bad profile/nokey/kv-bare...) create NO -o and
  # stay on ex() above -- probed absent, never 0B-asserted.
  _tag=$1; _msg=$2; shift 2
  _tgt=""; _po=""
  for _a in "$@"; do if [ "$_po" = "-o" ]; then _tgt=$_a; fi; _po=$_a; done
  [ -n "$_tgt" ] || { bad "$_tag(no-o-arg)"; return; }
  rm -f "$_tgt"
  _out=$("$CLI" aeadc "$@" 2>&1); _rc=$?
  if [ $_rc -eq 1 ] && [ -n "$_out" ] && { [ -z "$_msg" ] || echo "$_out" | grep -qF -e "$_msg"; } && [ -f "$_tgt" ] && [ ! -s "$_tgt" ]; then ok "$_tag"; else bad "$_tag(rc=$_rc out=$_out tgt=$_tgt)"; fi
}
# fx52 D5 (r35gates7 C5): preseeded -o variants of the ex0 classes. Per the
# r35 C5 oracle matrix (probe1.log C5 x30, preseed 100B 0640): validation-
# first classes (badflag, prof9syn) leave the preseed INTACT (bytes+mtime);
# post-open classes trunc0 it. ex0 above proves absent->0B only; these pin
# the preseeded side (a validation-first truncator / post-open leaver would
# pass ex0 and fail here).
preseed() { # $1=tgt: 100B 'S' sentinel, 0640, mtime 2001-01-01, sibling .sent copy
  head -c 100 /dev/zero | tr '\0' 'S' > "$1"
  chmod 0640 "$1"
  touch -t 200101010000 "$1"
  cp "$1" "$1.sent"
}
expreI() { # $1=tag $2=want-exit $3=want-msg rst=args($CLI aeadc ... -o OUT): intact
  _tag=$1; _wantrc=$2; _msg=$3; shift 3
  _tgt=""; _po=""
  for _a in "$@"; do if [ "$_po" = "-o" ]; then _tgt=$_a; fi; _po=$_a; done
  [ -n "$_tgt" ] || { bad "$_tag(no-o-arg)"; return; }
  preseed "$_tgt"; _mt0=$(stat -f %m "$_tgt")
  _out=$("$CLI" aeadc "$@" 2>&1); _rc=$?
  _mt1=missing; [ -f "$_tgt" ] && _mt1=$(stat -f %m "$_tgt")
  if [ $_rc -eq "$_wantrc" ] && { [ -z "$_msg" ] || printf '%s' "$_out" | grep -qF -e "$_msg"; } && cmp -s "$_tgt" "$_tgt.sent" && [ "$_mt1" = "$_mt0" ]; then ok "$_tag"; else bad "$_tag(rc=$_rc out=$_out mt=$_mt1/$_mt0)"; fi
  rm -f "$_tgt.sent"
}
expre0() { # $1=tag $2=want-msg rst=args($CLI aeadc ... -o OUT): preseed trunc0, rc1
  _tag=$1; _msg=$2; shift 2
  _tgt=""; _po=""
  for _a in "$@"; do if [ "$_po" = "-o" ]; then _tgt=$_a; fi; _po=$_a; done
  [ -n "$_tgt" ] || { bad "$_tag(no-o-arg)"; return; }
  preseed "$_tgt"
  _out=$("$CLI" aeadc "$@" 2>&1); _rc=$?
  if [ $_rc -eq 1 ] && [ -n "$_out" ] && { [ -z "$_msg" ] || printf '%s' "$_out" | grep -qF -e "$_msg"; } && [ -f "$_tgt" ] && [ ! -s "$_tgt" ]; then ok "$_tag"; else bad "$_tag(rc=$_rc out=$_out tgt=$_tgt)"; fi
  rm -f "$_tgt.sent"
}
p0c() { # fx52 D6 (r35gates7 C6): $1=tag $2=want-exit $3=want-firstline $4=tgt rst=encrypt-args
  # p0 + any key spelling (presence gate, src/c/aeadc.c:6790): rc per spelling,
  # first line pinned, and NO -o created (gate fires before -o creation).
  _tag=$1; _wantrc=$2; _msg=$3; _tgt=$4; shift 4
  rm -f "$_tgt"
  _out=$("$CLI" aeadc "$@" 2>&1); _rc=$?
  _first=$(printf '%s\n' "$_out" | head -n 1)
  if [ $_rc -eq "$_wantrc" ] && printf '%s' "$_first" | grep -qF -e "$_msg" && [ ! -e "$_tgt" ]; then ok "$_tag"; else bad "$_tag(rc=$_rc first=$_first)"; fi
}
p0pre() { # fx52 D6 Essen cell: $1=tag $2=tgt rst=encrypt-args: preseeded -o intact
  _tag=$1; _tgt=$2; shift 2
  preseed "$_tgt"; _mt0=$(stat -f %m "$_tgt")
  _out=$("$CLI" aeadc "$@" 2>&1); _rc=$?
  _first=$(printf '%s\n' "$_out" | head -n 1)
  _mt1=missing; [ -f "$_tgt" ] && _mt1=$(stat -f %m "$_tgt")
  if [ $_rc -eq 1 ] && printf '%s' "$_first" | grep -qF -e "Invalid options for profile" && cmp -s "$_tgt" "$_tgt.sent" && [ "$_mt1" = "$_mt0" ]; then ok "$_tag"; else bad "$_tag(rc=$_rc first=$_first mt=$_mt1/$_mt0)"; fi
  rm -f "$_tgt.sent"
}
ex err-bad-profile 1 "bad profile" encrypt --profile 9 --key "$WORK/key32.bin" -i "$WORK/msg.txt" -o "$WORK/x.aea"
# bed Q3: ALL invalid profile forms -> rc1 bad profile (no rc2 split)
ex err-prof-space 1 "bad profile" encrypt --profile ' ' --key "$WORK/key32.bin" -i "$WORK/msg.txt" -o "$WORK/x.aea"
ex err-prof-4x 1 "bad profile" encrypt --profile '4x' --key "$WORK/key32.bin" -i "$WORK/msg.txt" -o "$WORK/x.aea"
ex err-prof-0x10 1 "bad profile" encrypt --profile '0x10' --key "$WORK/key32.bin" -i "$WORK/msg.txt" -o "$WORK/x.aea"
# fx41 (r28sniff5 B3/B5): oracle-probed pin updates -- enc nokey="-key or -key-value or -key-gen is required",
# present-short key="Error 0xcf06d400", dec wrong-cred="-key or -key-value is required",
# FILE trunc8/profile7/badmagic="Context creation failed" (/usr/bin/aea probes fx41sniff2).
ex err-nokey 1 "-key or -key-value or -key-gen is required" encrypt --profile 1 -i "$WORK/msg.txt" -o "$WORK/x.aea"
ex err-badalg 1 "bad algorithm" encrypt --profile 1 --key "$WORK/key32.bin" -a bogus -i "$WORK/msg.txt" -o "$WORK/x.aea"
ex err-badck 1 "bad checksum" encrypt --profile 1 --key "$WORK/key32.bin" --checksum bogus -i "$WORK/msg.txt" -o "$WORK/x.aea"
# fx66: adaptive/absent = Padme (oracle probe1: adaptive 19456, absent P1 19456 @100B alg-none); positive C->oracle cells replace old err-adapad pin
if "$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none --checksum sha256 --padding adaptive -i "$WORK/msg.txt" -o "$WORK/adapad.aea" 2>/dev/null && "$AEA" decrypt -key "$WORK/key32.bin" -i "$WORK/adapad.aea" -o "$WORK/adapad.out" 2>/dev/null && cmp -s "$WORK/adapad.out" "$WORK/msg.txt"; then ok adapad; else bad adapad; fi
if "$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none --checksum sha256 -i "$WORK/msg.txt" -o "$WORK/abspad.aea" 2>/dev/null && "$AEA" decrypt -key "$WORK/key32.bin" -i "$WORK/abspad.aea" -o "$WORK/abspad.out" 2>/dev/null && cmp -s "$WORK/abspad.out" "$WORK/msg.txt"; then ok abspad; else bad abspad; fi
ex err-smallpad 1 "bad padding (must be 0/none or >= 16)" encrypt --profile 1 --key "$WORK/key32.bin" --padding 5 -i "$WORK/msg.txt" -o "$WORK/x.aea"
ex err-nosign 1 "sign_priv required" encrypt --profile 2 --key "$WORK/key32.bin" -i "$WORK/msg.txt" -o "$WORK/x.aea"
# fx16pw: oracle per-source pw texts (argv<8 Invalid, 8..19 Error
# 0xb9076000 enc, none -> required-text; verified vs /usr/bin/aea)
ex err-pw-short 1 "Error 0xb9076000" encrypt --profile 5 --password 'short-pw' -i "$WORK/msg.txt" -o "$WORK/x.aea"
ex err-pw-19 1 "Error 0xb9076000" encrypt --profile 5 --password '1234567890123456789' -i "$WORK/msg.txt" -o "$WORK/x.aea"
ex err-pw-empty 1 "Invalid password" encrypt --profile 5 --password '' -i "$WORK/msg.txt" -o "$WORK/x.aea"
ex err-pw-none 1 "-password or -password-value or -password-gen is required" encrypt --profile 5 -i "$WORK/msg.txt" -o "$WORK/x.aea"
ex err-key31 1 "Error 0xcf06d400" encrypt --profile 1 --key-value hex:abcd -i "$WORK/msg.txt" -o "$WORK/x.aea"
ex err-kv-bare 1 "key-value must be hex:... or base64:... (oracle rejects bare)" encrypt --profile 1 --key-value abcd -i "$WORK/msg.txt" -o "$WORK/x.aea"
ex err-rec384 1 "recipient_pub invalid" encrypt --profile 3 --recipient-pub "$WORK/ec384-pub.pem" -i "$WORK/msg.txt" -o "$WORK/x.aea"
ex err-sign384 1 "sign_priv invalid" encrypt --profile 2 --key "$WORK/key32.bin" --sign-priv "$WORK/ec384-priv.pem" -i "$WORK/msg.txt" -o "$WORK/x.aea"
# fx52 D6 (r35gates7 C6, 72-cell matrix): encrypt p0 + key presence gate.
# Spellings {--key file16, --key file32, --key-value hex16, --key '' empty,
# --key=VAL attached} x orders {key-first, p0-first}: rc1, first line
# "Invalid options for profile", absent -o stays absent (gate before -o
# creation). Empty-string key MUST fire the gate (presence, not value --
# a value-based gate would rc0-encrypt here and pass every cell above).
p0c p0-key16-p1st 1 "Invalid options for profile" "$WORK/x.aea" encrypt --profile 0 --key "$WORK/key16.bin" -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
p0c p0-key16-k1st 1 "Invalid options for profile" "$WORK/x.aea" encrypt --key "$WORK/key16.bin" --profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
p0c p0-key32-p1st 1 "Invalid options for profile" "$WORK/x.aea" encrypt --profile 0 --key "$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
p0c p0-key32-k1st 1 "Invalid options for profile" "$WORK/x.aea" encrypt --key "$WORK/key32.bin" --profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
p0c p0-kvhex16-p1st 1 "Invalid options for profile" "$WORK/x.aea" encrypt --profile 0 --key-value "hex:000102030405060708090a0b0c0d0e0f" -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
p0c p0-kvhex16-k1st 1 "Invalid options for profile" "$WORK/x.aea" encrypt --key-value "hex:000102030405060708090a0b0c0d0e0f" --profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
p0c p0-keyempty-p1st 1 "Invalid options for profile" "$WORK/x.aea" encrypt --profile 0 --key '' -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
p0c p0-keyempty-k1st 1 "Invalid options for profile" "$WORK/x.aea" encrypt --key '' --profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
p0c p0-keyattached-p1st 1 "Invalid options for profile" "$WORK/x.aea" encrypt --profile 0 "--key=$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
p0c p0-keyattached-k1st 1 "Invalid options for profile" "$WORK/x.aea" encrypt "--key=$WORK/key32.bin" --profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
# fx52 D6 dashk pin: literal "-k VAL" spellings never reach the p0 gate --
# C rejects the option itself rc2 (r35 C6 dashk rows; oracle rc1
# "Invalid argument: -k"). Pinned to proven rc2 + absent -o, both orders;
# the attached --key=VAL spelling above carries the Invalid-options pin.
p0c p0-dashksep-p1st 2 "unrecognized arguments: -k" "$WORK/x.aea" encrypt --profile 0 -k "$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
p0c p0-dashksep-k1st 2 "unrecognized arguments: -k" "$WORK/x.aea" encrypt -k "$WORK/key32.bin" --profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
p0c p0-dashkattached-p1st 2 "unrecognized arguments: -k" "$WORK/x.aea" encrypt --profile 0 "-k$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
p0c p0-dashkattached-k1st 2 "unrecognized arguments: -k" "$WORK/x.aea" encrypt "-k$WORK/key32.bin" --profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
# fx52 D6 Essen: preseeded -o stays intact (gate order: invalid-options
# before -o creation; r35 C6 preseed-intact rows, all spellings/orders).
p0pre p0-pre-key32-p1st "$WORK/x.aea" encrypt --profile 0 --key "$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/x.aea"
# decrypt-side rejects on C blobs
"$CLI" aeadc encrypt --profile 5 --password "$PW" -a none -i "$WORK/msg.txt" -o "$WORK/e5.aea" 2>/dev/null || bad e5-enc # A22-44 enc rc checked before err cells cascade
ex0 err-wrongpw "Failed to unlock container" decrypt --password 'wrong-password-000000' -i "$WORK/e5.aea" -o "$WORK/x.out" # fx47 ex0: probe-proven 0B-create
head -c 8 "$WORK/e5.aea" > "$WORK/trunc8.aea"
ex0 err-trunc8 "Context creation failed" decrypt --password "$PW" -i "$WORK/trunc8.aea" -o "$WORK/x.out" # fx47 ex0 (fx41 family)
cp "$WORK/e5.aea" "$WORK/prof7.aea"; flipbyte "$WORK/prof7.aea" 4
ex0 err-profile7 "Context creation failed" decrypt --password "$PW" -i "$WORK/prof7.aea" -o "$WORK/x.out" # fx47 ex0 (fx41 family)
cp "$WORK/e5.aea" "$WORK/mag.aea"; flipbyte "$WORK/mag.aea" 0
ex0 err-badmagic "Context creation failed" decrypt --password "$PW" -i "$WORK/mag.aea" -o "$WORK/x.out" # fx47 ex0 (fx41 family)
cp "$WORK/e5.aea" "$WORK/authcap.aea"; printf '\001\000\000\004' | dd of="$WORK/authcap.aea" bs=1 seek=8 conv=notrunc 2>/dev/null # auth_sz=67108865 > cap 67108864 (fx41 family, new cell fx47)
ex0 err-authcap "Context creation failed" decrypt --password "$PW" -i "$WORK/authcap.aea" -o "$WORK/x.out"
ex0 err-no-creds "-password or -password-value is required" decrypt -i "$WORK/e5.aea" -o "$WORK/x.out" # fx47 ex0 (fx41 family)
ex0 err-wrong-credtype "-key or -key-value is required" decrypt --password "$PW" -i "$WORK/p1-c.aea" -o "$WORK/x.out" # fx47 ex0: probe-proven 0B-create
ex0 err-p5-keyextra "-password or -password-value is required" decrypt --key "$WORK/key32.bin" -i "$WORK/e5.aea" -o "$WORK/x.out" # fx47 ex0: probe-proven 0B-create
cp "$WORK/e5.aea" "$WORK/sstr4.aea"; flipbyte "$WORK/sstr4.aea" 7; flipbyte "$WORK/sstr4.aea" 7; flipbyte "$WORK/sstr4.aea" 7; flipbyte "$WORK/sstr4.aea" 7 # A22-45 x4 same byte cycles strength 0->4 (invalid set 0..3, proto default 0); intent is +4 mod 256
# fx23pw2 Fix2 (r20pw F5 defect3): sstr=4 oracle = rc1 "Failed to unlock
# container" (+ tail Error 0xde0d0000 Invalid hardness parameter), all
# pw-origin/archive combos -- was ours-internal "bad scrypt strength".
ex err-sstr4 1 "Failed to unlock container" decrypt --password "$PW" -i "$WORK/sstr4.aea" -o "$WORK/x.out"
# fx52 D5 preseeded variants (r35gates7 C5 matrix): intact = badflag(rc2)/prof9syn(rc1);
# trunc0 = trunc8/profile7/badmagic/authcap/no-creds/wrongpw/wrongcred/sstr4/p5-keyextra.
expreI pre-badflag 2 "unrecognized arguments: --bogus" decrypt --bogus -i "$WORK/e5.aea" -o "$WORK/x.out"
expreI pre-prof9syn 1 "Invalid profile: 9" decrypt --profile 9 -i "$WORK/e5.aea" -o "$WORK/x.out"
expre0 pre-trunc8 "Context creation failed" decrypt --password "$PW" -i "$WORK/trunc8.aea" -o "$WORK/x.out"
expre0 pre-profile7 "Context creation failed" decrypt --password "$PW" -i "$WORK/prof7.aea" -o "$WORK/x.out"
expre0 pre-badmagic "Context creation failed" decrypt --password "$PW" -i "$WORK/mag.aea" -o "$WORK/x.out"
expre0 pre-authcap "Context creation failed" decrypt --password "$PW" -i "$WORK/authcap.aea" -o "$WORK/x.out"
expre0 pre-no-creds "-password or -password-value is required" decrypt -i "$WORK/e5.aea" -o "$WORK/x.out"
expre0 pre-wrongpw "Failed to unlock container" decrypt --password 'wrong-password-000000' -i "$WORK/e5.aea" -o "$WORK/x.out"
expre0 pre-wrongcred "-key or -key-value is required" decrypt --password "$PW" -i "$WORK/p1-c.aea" -o "$WORK/x.out"
expre0 pre-sstr4 "Failed to unlock container" decrypt --password "$PW" -i "$WORK/sstr4.aea" -o "$WORK/x.out"
expre0 pre-p5-keyextra "-password or -password-value is required" decrypt --key "$WORK/key32.bin" -i "$WORK/e5.aea" -o "$WORK/x.out"
# strength-ok: no-op copy decrypts fine
cp "$WORK/e5.aea" "$WORK/sstrok.aea"
"$CLI" aeadc decrypt --password "$PW" -i "$WORK/sstrok.aea" -o "$WORK/sstrok.out" 2>/dev/null && cmp -s "$WORK/sstrok.out" "$WORK/msg.txt" && ok str-ok || bad str-ok
# unsigned p0 (oracle makes it with -sign-pub encrypt): both must reject
"$AEA" encrypt -profile 0 -sign-pub "$WORK/ec-pub.pem" -a none -i "$WORK/msg.txt" -o "$WORK/p0u.aea" 2>/dev/null || bad unsigned-setup
"$AEA" decrypt -sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0u.aea" -o "$WORK/x.out" 2>/dev/null && bad unsigned-ora || ok unsigned-ora
ex0 err-unsigned "" decrypt --sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0u.aea" -o "$WORK/x.out" # fx47 ex0: probe-proven 0B-create
expre0 pre-unsigned "" decrypt --sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0u.aea" -o "$WORK/x.out" # fx52 D5 preseed trunc0 (fx47 ex0 class)
# id + id-auth
"$CLI" aeadc id -i "$WORK/p1-c.aea" > "$WORK/id1.out" 2>/dev/null && grep -qE '^[0-9a-f]{64}$' "$WORK/id1.out" && ok id || bad id
"$AEA" id -i "$WORK/p1-c.aea" > "$WORK/id1o.out" 2>/dev/null && cmp -s "$WORK/id1.out" "$WORK/id1o.out" && ok id-ora || bad id-ora
head -c 100 "$WORK/p1-c.aea" > "$WORK/idt.aea"
ex err-id-trunc 1 "truncated prologue" id -i "$WORK/idt.aea"
printf 'auth-bytes' > "$WORK/auth.bin"
"$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" --auth-data "$WORK/auth.bin" --auth-data-key mykey --auth-data-value hex:010203 --auth-data-value hex:0405 -i "$WORK/msg.txt" -o "$WORK/auth.aea" 2>/dev/null || bad auth-enc
"$CLI" aeadc id -i "$WORK/auth.aea" > "$WORK/idauth.out" 2>/dev/null && grep -qE '^[0-9a-f]{64}$' "$WORK/idauth.out" && ok id-auth || bad id-auth
"$AEA" decrypt -key "$WORK/key32.bin" -i "$WORK/auth.aea" -o "$WORK/auth-ora.out" 2>/dev/null && cmp -s "$WORK/auth-ora.out" "$WORK/msg.txt" && ok auth-c2ora || bad auth-c2ora
ex err-authkey-noval 1 "auth-data-key without following value" encrypt --profile 1 --key "$WORK/key32.bin" --auth-data-key k1 -i "$WORK/msg.txt" -o "$WORK/x.aea"
# range (expected from oracle range decrypt)
"$AEA" encrypt -profile 1 -key "$WORK/key32.bin" -a none -i "$WORK/big.txt" -o "$WORK/rng.aea" 2>/dev/null
for rs in "10 20" "0 100" "100000 5000"; do
  _ro=$(printf %s "$rs" | cut -d' ' -f1); _rs=$(printf %s "$rs" | cut -d' ' -f2) # A22-48 no set -- clobber of $1
  rm -f "$WORK/rng-exp.out" "$WORK/rng-c.out" # A22-47 no stale reuse
  "$AEA" decrypt -key "$WORK/key32.bin" -range-offset "$_ro" -range-size "$_rs" -i "$WORK/rng.aea" -o "$WORK/rng-exp.out" 2>/dev/null || { bad "range-$_ro-$_rs-ora"; continue; } # A22-47 oracle rc checked
  "$CLI" aeadc decrypt --key "$WORK/key32.bin" --range-offset "$_ro" --range-size "$_rs" -i "$WORK/rng.aea" -o "$WORK/rng-c.out" 2>/dev/null &&
  cmp -s "$WORK/rng-c.out" "$WORK/rng-exp.out" && ok "range-$_ro-$_rs" || bad "range-$_ro-$_rs"
done
# bed Q3: range-offset invalid -> rc1 'Decryption' (+warn) with 0B out;
# range-size garbage/sentinel -> rc0 full out (+warn on garbage-suffix)
ex0 err-rangeoff-neg "Decryption" decrypt --key "$WORK/key32.bin" --range-offset '-1' -i "$WORK/rng.aea" -o "$WORK/x.out" # fx47 ex0: probe-proven 0B-create
ex0 err-rangeoff-4x "invalid size: 4xDecryption" decrypt --key "$WORK/key32.bin" --range-offset '4x' -i "$WORK/rng.aea" -o "$WORK/x.out" # fx47 ex0: probe-proven 0B-create
expre0 pre-rangeoff-neg "Decryption" decrypt --key "$WORK/key32.bin" --range-offset '-1' -i "$WORK/rng.aea" -o "$WORK/x.out" # fx52 D5 preseed trunc0
expre0 pre-rangeoff-4x "invalid size: 4xDecryption" decrypt --key "$WORK/key32.bin" --range-offset '4x' -i "$WORK/rng.aea" -o "$WORK/x.out" # fx52 D5 preseed trunc0 (C leg; py rangeoff-4x is argparse-rc2 intact, see aea-battery fx52 note)
rm -f "$WORK/rgoff.out"
"$CLI" aeadc decrypt --key "$WORK/key32.bin" --range-offset ' ' -i "$WORK/rng.aea" -o "$WORK/rgoff.out" 2>/dev/null; _rc=$?
if [ $_rc -eq 1 ] && [ -f "$WORK/rgoff.out" ] && [ ! -s "$WORK/rgoff.out" ]; then ok rangeoff-space-0b; else bad rangeoff-space-0b; fi
printf 'invalid size: 4x' > "$WORK/warn-exp.txt"
"$CLI" aeadc decrypt --key "$WORK/key32.bin" --range-offset 0 --range-size '4x' -i "$WORK/rng.aea" -o "$WORK/rgs.out" 2>"$WORK/rgs.err"; _rc=$?
if [ $_rc -eq 0 ] && cmp -s "$WORK/rgs.out" "$WORK/big.txt" && cmp -s "$WORK/rgs.err" "$WORK/warn-exp.txt"; then ok range-size-garbage; else bad range-size-garbage; fi
"$CLI" aeadc decrypt --key "$WORK/key32.bin" --range-offset 0 --range-size ' ' -i "$WORK/rng.aea" -o "$WORK/rgs.out" 2>"$WORK/rgs.err"; _rc=$?
if [ $_rc -eq 0 ] && cmp -s "$WORK/rgs.out" "$WORK/big.txt" && [ ! -s "$WORK/rgs.err" ]; then ok range-size-space; else bad range-size-space; fi
# stdio: stdin->stdout roundtrip, literal '-' file
"$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/std.aea" 2>/dev/null
"$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/std.aea" > "$WORK/std.out" 2>/dev/null && cmp -s "$WORK/std.out" "$WORK/msg.txt" && ok stdio-out || bad stdio-out
cat "$WORK/msg.txt" | "$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none -o "$WORK/std2.aea" 2>/dev/null &&
"$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/std2.aea" -o "$WORK/std2.out" 2>/dev/null &&
cmp -s "$WORK/std2.out" "$WORK/msg.txt" && ok stdio-in || bad stdio-in
mkdir -p "$WORK/dash" && printf 'dash-data' > "$WORK/dash/-"
(cd "$WORK/dash" && "$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none -i - -o dash.aea) 2>/dev/null &&
(cd "$WORK/dash" && "$CLI" aeadc decrypt --key "$WORK/key32.bin" -i dash.aea -o dash.out) 2>/dev/null &&
cmp -s "$WORK/dash/dash.out" "$WORK/dash/-" && ok dash-in || bad dash-in
# pwfile forms + keyval forms
printf '%s' "$PW" > "$WORK/pwfile.txt"
printf '%s\n' "$PW" > "$WORK/pwfile-nl.txt"
"$CLI" aeadc encrypt --profile 5 --password-file "$WORK/pwfile-nl.txt" -a none -i "$WORK/msg.txt" -o "$WORK/pwf.aea" 2>/dev/null &&
"$CLI" aeadc decrypt --password-file "$WORK/pwfile.txt" -i "$WORK/pwf.aea" -o "$WORK/pwf.out" 2>/dev/null &&
cmp -s "$WORK/pwf.out" "$WORK/msg.txt" && ok pwfile || bad pwfile
printf '\377\376' > "$WORK/pwfile-bad.bin"
# bed Q4: no text gate -- short binary pwfile is just too short now
ex err-pwfile-short 1 "Error 0xb9076000" encrypt --profile 5 --password-file "$WORK/pwfile-bad.bin" -i "$WORK/msg.txt" -o "$WORK/x.aea"
# bed Q4: long-enough non-UTF8/NUL pwfiles accepted byte-exact (roundtrip)
printf '\351' > "$WORK/pwfile-latin1.bin"; head -c 64 /dev/zero | tr '\0' 'a' >> "$WORK/pwfile-latin1.bin"; printf '\n' >> "$WORK/pwfile-latin1.bin"
"$CLI" aeadc encrypt --profile 5 --password-file "$WORK/pwfile-latin1.bin" -a none -i "$WORK/msg.txt" -o "$WORK/pwlat.aea" 2>/dev/null &&
"$CLI" aeadc decrypt --password-file "$WORK/pwfile-latin1.bin" -i "$WORK/pwlat.aea" -o "$WORK/pwlat.out" 2>/dev/null &&
cmp -s "$WORK/pwlat.out" "$WORK/msg.txt" && ok pwfile-latin1 || bad pwfile-latin1
printf '\200' > "$WORK/pwfile-cont80.bin"; head -c 64 /dev/zero | tr '\0' 'a' >> "$WORK/pwfile-cont80.bin"; printf '\n' >> "$WORK/pwfile-cont80.bin"
"$CLI" aeadc encrypt --profile 5 --password-file "$WORK/pwfile-cont80.bin" -a none -i "$WORK/msg.txt" -o "$WORK/pwcon.aea" 2>/dev/null &&
"$CLI" aeadc decrypt --password-file "$WORK/pwfile-cont80.bin" -i "$WORK/pwcon.aea" -o "$WORK/pwcon.out" 2>/dev/null &&
cmp -s "$WORK/pwcon.out" "$WORK/msg.txt" && ok pwfile-cont80 || bad pwfile-cont80
printf '\0' > "$WORK/pwfile-nul.bin"; head -c 64 /dev/zero | tr '\0' 'a' >> "$WORK/pwfile-nul.bin"; printf '\n' >> "$WORK/pwfile-nul.bin"
"$CLI" aeadc encrypt --profile 5 --password-file "$WORK/pwfile-nul.bin" -a none -i "$WORK/msg.txt" -o "$WORK/pwnul.aea" 2>/dev/null &&
"$CLI" aeadc decrypt --password-file "$WORK/pwfile-nul.bin" -i "$WORK/pwnul.aea" -o "$WORK/pwnul.out" 2>/dev/null &&
cmp -s "$WORK/pwnul.out" "$WORK/msg.txt" && ok pwfile-nul || bad pwfile-nul
K64=$(od -A n -t x1 "$WORK/key32.bin" | tr -d ' \n')
B64=$(openssl base64 -A -in "$WORK/key32.bin")
"$CLI" aeadc encrypt --profile 1 --key-value "hex:$K64" -i "$WORK/msg.txt" -o "$WORK/kvh.aea" 2>/dev/null &&
"$CLI" aeadc decrypt --key-value "base64:$B64" -i "$WORK/kvh.aea" -o "$WORK/kvh.out" 2>/dev/null &&
cmp -s "$WORK/kvh.out" "$WORK/msg.txt" && ok keyval || bad keyval
"$AEA" decrypt -key "$WORK/key32.bin" -i "$WORK/kvh.aea" -o "$WORK/kvh.oout" 2>/dev/null && cmp -s "$WORK/kvh.oout" "$WORK/msg.txt" && ok keyval-ora || bad keyval-ora # A22-50 oracle compat
"$AEA" decrypt -password "$WORK/pwfile.txt" -i "$WORK/pwf.aea" -o "$WORK/pwf.oout" 2>/dev/null && cmp -s "$WORK/pwf.oout" "$WORK/msg.txt" && ok pwfile-ora || bad pwfile-ora # A22-50 (oracle -password <file> form)
# multi-cluster chaining (C->C, C->oracle, oracle->C)
rm -f "$WORK/mc-c.aea" # A22-51 no stale cascade
"$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none --checksum sha256 --padding none -b 64k -i "$WORK/multi.bin" -o "$WORK/mc-c.aea" 2>/dev/null || bad mc-enc
"$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/mc-c.aea" -o "$WORK/mc-cc.out" 2>/dev/null && cmp -s "$WORK/mc-cc.out" "$WORK/multi.bin" && ok mc-rt || bad mc-rt
"$AEA" decrypt -key "$WORK/key32.bin" -i "$WORK/mc-c.aea" -o "$WORK/mc-co.out" 2>/dev/null && cmp -s "$WORK/mc-co.out" "$WORK/multi.bin" && ok mc-c2ora || bad mc-c2ora
head -c 263000000 /dev/zero > "$WORK/mcz.bin"
"$AEA" encrypt -profile 5 -password-value "$PW" -a none -padding none -i "$WORK/mcz.bin" -o "$WORK/mcz-o.aea" 2>/dev/null || bad mc-oenc
"$CLI" aeadc decrypt --password "$PW" -i "$WORK/mcz-o.aea" -o "$WORK/mcz-oc.out" 2>/dev/null && cmp -s "$WORK/mcz-oc.out" "$WORK/mcz.bin" && ok mc-ora2c || bad mc-ora2c
# padcorr flips (single-cluster p1 + padding 16): every flip must fail
"$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none --checksum sha256 --padding 16 -i "$WORK/msg.txt" -o "$WORK/pad.aea" 2>/dev/null || bad pad-enc
"$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/pad.aea" -o "$WORK/pad.out" 2>/dev/null && cmp -s "$WORK/pad.out" "$WORK/msg.txt" && ok pad-rt || bad pad-rt
LAST=$(( $(wc -c < "$WORK/pad.aea" | tr -d ' ') - 1 ))
for off in 50 200 1000 5000 10000 $LAST; do
  cp "$WORK/pad.aea" "$WORK/padf.aea"; flipbyte "$WORK/padf.aea" $off
  "$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/padf.aea" -o "$WORK/x.out" 2>/dev/null; _prc=$?
  if [ $_prc -eq 1 ]; then ok "padcorr-$off"; else bad "padcorr-$off(rc=$_prc)"; fi # A22-53 refusal rc1 only (flipbyte guarded above)
done
# murmur + empty + block-size indifference (decrypt side)
"$CLI" aeadc encrypt --profile 2 --key "$WORK/key32.bin" --sign-priv "$WORK/ec-priv.pem" -a none --checksum murmur64 -i "$WORK/msg.txt" -o "$WORK/mur.aea" 2>/dev/null &&
"$CLI" aeadc decrypt --key "$WORK/key32.bin" --sign-pub "$WORK/ec-pub.pem" -i "$WORK/mur.aea" -o "$WORK/mur.out" 2>/dev/null &&
cmp -s "$WORK/mur.out" "$WORK/msg.txt" && ok murmur || bad murmur
"$CLI" aeadc encrypt --profile 5 --password "$PW" -a none -i "$WORK/empty.bin" -o "$WORK/mt.aea" 2>/dev/null &&
"$CLI" aeadc decrypt --password "$PW" -i "$WORK/mt.aea" -o "$WORK/mt.out" 2>/dev/null &&
cmp -s "$WORK/mt.out" "$WORK/empty.bin" && ok empty || bad empty
for bs in 64k 16k 4k 1k; do
  "$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none -b $bs -i "$WORK/msg.txt" -o "$WORK/bs.aea" 2>/dev/null &&
  "$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/bs.aea" -o "$WORK/bs.out" 2>/dev/null &&
  cmp -s "$WORK/bs.out" "$WORK/msg.txt" && ok "bs-$bs" || bad "bs-$bs"
done
# bed Q3: --block huge/space/-1 -> rc0 silent (sentinel clamp); 4x -> rc0
# with stderr exactly 'invalid size: 4x' (no NL)
"$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none -b '99999999999999999999' -i "$WORK/msg.txt" -o "$WORK/blk.aea" 2>/dev/null &&
"$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/blk.aea" -o "$WORK/blk.out" 2>/dev/null &&
cmp -s "$WORK/blk.out" "$WORK/msg.txt" && ok blk-huge || bad blk-huge
"$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none -b ' ' -i "$WORK/msg.txt" -o "$WORK/blk.aea" 2>/dev/null &&
"$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/blk.aea" -o "$WORK/blk.out" 2>/dev/null &&
cmp -s "$WORK/blk.out" "$WORK/msg.txt" && ok blk-space || bad blk-space
"$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none -b '-1' -i "$WORK/msg.txt" -o "$WORK/blk.aea" 2>/dev/null &&
"$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/blk.aea" -o "$WORK/blk.out" 2>/dev/null &&
cmp -s "$WORK/blk.out" "$WORK/msg.txt" && ok blk-neg || bad blk-neg
"$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none -b '4x' -i "$WORK/msg.txt" -o "$WORK/blk.aea" 2>"$WORK/blk.err"; _rc=$?
printf 'invalid size: 4x' > "$WORK/warn-exp.txt"
if [ $_rc -eq 0 ] && cmp -s "$WORK/blk.err" "$WORK/warn-exp.txt" &&
"$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/blk.aea" -o "$WORK/blk.out" 2>/dev/null &&
cmp -s "$WORK/blk.out" "$WORK/msg.txt"; then ok blk-garbage; else bad blk-garbage; fi
# concat: decrypt uses first blob only
cat "$WORK/p1-c.aea" "$WORK/e5.aea" > "$WORK/concat.aea"
"$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/concat.aea" -o "$WORK/concat.out" 2>/dev/null &&
cmp -s "$WORK/concat.out" "$WORK/msg.txt" && ok concat || bad concat
"$AEA" decrypt -key "$WORK/key32.bin" -i "$WORK/concat.aea" -o "$WORK/concat.oout" 2>/dev/null && cmp -s "$WORK/concat.oout" "$WORK/msg.txt" && ok concat-ora || bad concat-ora # A22-54 oracle trailing-data leg
# fx23pw2 B8 (r23misc F7+B8 matrix recipe): mid-segment truncation of a
# multi-segment archive decrypts to the validated-segment prefix only,
# left in the -o file (rc1 both sides). Ours cell pins len+sha256 of the
# prefix deterministically (awk plain is byte-deterministic; the random
# key/salt cannot change decrypted prefix bytes); oracle -t1 must
# byte-equal ours when the oracle is present, else SKIP-clean. Probed
# r23misc: ours==oracle-t1 byte-equal at 4600000/5500000 of 6328540B,
# oracle-default prefix stable 40/40 reps. Offsets below sit inside
# segments (prefix = 1310720 / 2097152 complete-segment bytes).
awk 'BEGIN{for(i=0;i<50000;i++)printf "line %05d The quick brown fox jumps over the lazy dog.\n", i}' > "$WORK/b8plain.txt"
"$CLI" aeadc encrypt --profile 1 --key "$WORK/key32.bin" -a none --checksum sha256 --padding none -b 64k -i "$WORK/b8plain.txt" -o "$WORK/b8.aea" 2>/dev/null || bad b8-enc
for _b8 in "1330340 1310720 31004c9e34db2a996bc71122f56724a54830c2af6e2b13b2d28ed28473adbc6d" "2183308 2097152 536381034cbe3b2b53466ac02aac937807cf8a7f9b15e6c67265fedf09ae498a"; do
  _b8off=$(printf %s "$_b8" | cut -d' ' -f1); _b8len=$(printf %s "$_b8" | cut -d' ' -f2); _b8sha=$(printf %s "$_b8" | cut -d' ' -f3)
  head -c "$_b8off" "$WORK/b8.aea" > "$WORK/b8trunc.aea"
  rm -f "$WORK/b8-ours.out" "$WORK/b8-ora.out"
  "$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$WORK/b8trunc.aea" -o "$WORK/b8-ours.out" 2>/dev/null; _b8rc=$?
  _b8gotlen=missing; _b8gotsha=missing
  if [ -f "$WORK/b8-ours.out" ]; then _b8gotlen=$(wc -c < "$WORK/b8-ours.out" | tr -d ' '); _b8gotsha=$(openssl dgst -sha256 -r "$WORK/b8-ours.out" | cut -d' ' -f1); fi
  if [ "$_b8rc" -eq 1 ] && [ "$_b8gotlen" = "$_b8len" ] && [ "$_b8gotsha" = "$_b8sha" ]; then ok "b8-trunc-$_b8off"; else bad "b8-trunc-$_b8off(rc=$_b8rc len=$_b8gotlen sha=$_b8gotsha)"; fi
  if [ -x "$AEA" ]; then
    "$AEA" decrypt -t 1 -key "$WORK/key32.bin" -i "$WORK/b8trunc.aea" -o "$WORK/b8-ora.out" 2>/dev/null; _b8orc=$?
    if [ "$_b8orc" -eq 1 ] && cmp -s "$WORK/b8-ours.out" "$WORK/b8-ora.out"; then ok "b8-trunc-$_b8off-ora-t1"; else bad "b8-trunc-$_b8off-ora-t1(rc=$_b8orc)"; fi
  else echo "SKIP b8-trunc-$_b8off-ora-t1 (no oracle $AEA) [excluded from PASS/FAIL totals]"; fi
done

# fx54 (r37io8 #1): decrypt in==out alias REFUSED rc1 with input
# byte-intact (stat-based guard; oracle instead truncates the input
# to 0B rc1 -- documented divergence, ours preserves the input).
# Spellings same/./X/hardlink/symlink x impls C+PY (PY via AEAD_PY
# writer2-venv fallback like aea-battery; SKIP-clean when absent).
AEAD_PY_FX54=${AEAD_PY:-}
[ -n "$AEAD_PY_FX54" ] || { [ -x /Volumes/NVME/applearchive-cleanroom-ws/writer2/.venv/bin/python ] && AEAD_PY_FX54=/Volumes/NVME/applearchive-cleanroom-ws/writer2/.venv/bin/python; }
alias_dec() { # $1=tag $2=impl(c|py) $3=spell $4=ctfile
  _tag=$1; _impl=$2; _spell=$3; _ctf=$4
  _d="$WORK/fx54-$_impl-$_spell"; mkdir -p "$_d"
  cp "$_ctf" "$_d/X.aea"; cp "$_d/X.aea" "$_d/X.sent"
  _ino0=$(stat -f %i "$_d/X.aea")
  case "$_spell" in
    same) _src="$_d/X.aea"; _dst="$_d/X.aea";;
    dot) _src="$_d/./X.aea"; _dst="$_d/X.aea";;
    hard) ln "$_d/X.aea" "$_d/Y.aea"; _src="$_d/X.aea"; _dst="$_d/Y.aea";;
    sym) ln -s "$_d/X.aea" "$_d/Y.aea"; _src="$_d/X.aea"; _dst="$_d/Y.aea";;
  esac
  if [ "$_impl" = c ]; then _out=$("$CLI" aeadc decrypt --key "$WORK/key32.bin" -i "$_src" -o "$_dst" 2>&1); else _out=$("$AEAD_PY_FX54" "$REPO/proto/aead.py" decrypt --key "$WORK/key32.bin" -i "$_src" -o "$_dst" 2>&1); fi
  _rc=$?
  _ino1=$(stat -f %i "$_d/X.aea")
  if [ $_rc -eq 1 ] && printf '%s' "$_out" | grep -qF -e "aead: Decryption failed" && cmp -s "$_d/X.aea" "$_d/X.sent" && [ "$_ino1" = "$_ino0" ]; then ok "$_tag"; else bad "$_tag(rc=$_rc out=$_out ino=$_ino0/$_ino1)"; fi
}
for _spell in same dot hard sym; do alias_dec "fx54-dec-alias-c-$_spell" c "$_spell" "$WORK/p1-c.aea"; done
alias_dec "fx54-dec-alias-c-big-same" c same "$WORK/b8.aea"
if [ -n "$AEAD_PY_FX54" ] && [ -x "$AEAD_PY_FX54" ]; then
  for _spell in same dot hard sym; do alias_dec "fx54-dec-alias-py-$_spell" py "$_spell" "$WORK/p1-c.aea"; done
else echo "SKIP fx54-dec-alias-py-* (no AEAD_PY venv) [excluded from PASS/FAIL totals]"; fi

echo "== leg7 full tests/test_aea_enc.sh via aeadc-shim (system python3 only)"
SHIM=$(cd "$HERE" && pwd)/aeadc-shim.sh
if AEAD_PY="$SHIM" CLI="$CLI" sh "$HERE/test_aea_enc.sh" > "$WORK/aea-enc.log" 2>&1; then ok aea-enc-suite; else bad aea-enc-suite; fi
tail -3 "$WORK/aea-enc.log"; grep "^TOTAL" "$WORK/aea-enc.log" | sed "s/^/  leg7 /" # A22-55 inner granularity surfaced

echo "== $npass passed, fail=$fail"
[ $fail -eq 0 ] && echo "AEADC-GREEN" || echo "AEADC-RED"
exit $fail
