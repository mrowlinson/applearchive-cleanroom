#!/bin/sh
# test_aea_enc.sh v1 -- writer3 own AEA-encrypt battery (proto vs oracle).
# Self-generating: encrypts with proto `aead.py encrypt`, cross-checks with
# oracle `aea` both directions, cmp. Exits 0 ALL-PASS / 1 any FAIL / 2 harness error (preflight).
# VERB=0|1|2 (default 1): 0 counts only, 1 cell lines, 2 + failing commands.
# Needs: AEAD_PY (venv python w/ cryptography+lz4), LZFSE_BIN (own-built CLI).
set -u
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
REPO=$(cd "$(dirname "$0")/.." && pwd)
AEAD_PY=${AEAD_PY:-}
if [ -z "$AEAD_PY" ] && [ -x /Volumes/NVME/applearchive-cleanroom-ws/writer2/.venv/bin/python ]; then AEAD_PY=/Volumes/NVME/applearchive-cleanroom-ws/writer2/.venv/bin/python; fi
[ -x "$AEAD_PY" ] || { echo "set AEAD_PY to venv python (cryptography+lz4)" >&2; exit 2; }
LZFSE_BIN=${LZFSE_BIN:-}
if [ -z "$LZFSE_BIN" ] && [ -x /Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/lzfse/build/bin/lzfse ]; then LZFSE_BIN=/Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/lzfse/build/bin/lzfse; fi
[ -x "$LZFSE_BIN" ] || { echo "set LZFSE_BIN to own-built lzfse CLI (proto/aead.py needs it)" >&2; exit 2; } # A22-58 -x, not -n
for _pr in aea python3 openssl; do command -v "$_pr" >/dev/null || { echo "hard fail: no $_pr in PATH (A22-72)" >&2; exit 2; }; done
[ -x "$(command -v aea)" ] || { echo "hard fail: aea not executable" >&2; exit 2; }
export LZFSE_BIN AEAD_PY
# fx3/D5: py --fixed-* flags register only under AAE_TEST_FLAGS=1 (release
# proto/aead.py invocation rejects them rc2). This battery is the test
# consumer of those flags, so opt in here; under the aeadc-shim the env
# is inert (C acceptance is compile-time, probed at section 3 below).
export AAE_TEST_FLAGS=1
SCRATCH=$TMPDIR
WORK=$(mktemp -d "$SCRATCH/aea-enc.XXXXXX")
trap 'rm -rf "$WORK"' EXIT
VERB=${VERB:-1}
PASS=0; FAIL=0
EPASS=0; EFAIL=0; OPASS=0; OFAIL=0
note() { [ "$VERB" -ge "$1" ] && shift && echo "$@" || true; }
ok() { PASS=$((PASS+1)); note 1 "PASS $1"; }
bad() { FAIL=$((FAIL+1)); echo "FAIL $1"; [ "$VERB" -ge 2 ] && echo "  $2" || true; }
eok() { EPASS=$((EPASS+1)); ok "enc-$1"; }
ebad() { EFAIL=$((EFAIL+1)); bad "enc-$1" "$2"; }
ook() { OPASS=$((OPASS+1)); ok "dec-$1"; }
obad() { OFAIL=$((OFAIL+1)); bad "dec-$1" "$2"; }

PW='testpw32....................................'
printf 'hello aea world\n' > "$WORK/msg.txt"
python3 -c "open('$WORK/big.bin','wb').write(b'The quick brown fox jumps over the lazy dog. '*20000)"
: > "$WORK/empty.bin"
openssl ecparam -name prime256v1 -genkey -noout -out "$WORK/ec-priv.pem" 2>/dev/null
openssl ec -in "$WORK/ec-priv.pem" -pubout -out "$WORK/ec-pub.pem" 2>/dev/null
head -c 32 /dev/urandom > "$WORK/key32.bin"
[ -s "$WORK/big.bin" ] && [ -s "$WORK/key32.bin" ] && [ -s "$WORK/ec-priv.pem" ] && [ -s "$WORK/ec-pub.pem" ] || { echo "HARNESS-ERROR fixture generation failed (A22-69)" >&2; exit 2; }
K=$WORK/key32.bin; ECP=$WORK/ec-pub.pem; ECS=$WORK/ec-priv.pem

# argv-list runner: executes the command whose argv is in file $1
# (one arg per line, spaces preserved); rc = command rc.
_argv_run() {
  _f=$1; set --
  while IFS= read -r _x || [ -n "$_x" ]; do set -- "$@" "$_x"; done < "$_f"
  "$@"
}
# split "$@" at the first -- into file $1 (before) and file $2 (after)
_split2() { # split at FIRST -- only (A22-59 was: every -- dropped)
  _f1=$1; _f2=$2; shift 2; _which=$_f1; _seen=0
  : > "$_f1"; : > "$_f2"
  for _a in "$@"; do
    if [ "$_a" = "--" ] && [ "$_seen" -eq 0 ]; then _seen=1; _which=$_f2; continue; fi
    printf '%s\n' "$_a" >> "$_which" # A22-59 args containing newlines cannot round-trip the line format (documented limit)
  done
}
creds_for() { # profile style(me|mo|od|pd) -> creds string (CL-6)
  case "$1:$2" in
    0:me) echo "--profile 0 --sign-priv $ECS";;
    0:mo) echo "-profile 0 -sign-priv $ECS";;
    0:od) echo "-sign-pub $ECP";;
    0:pd) echo "--sign-pub $ECP";;
    1:me) echo "--profile 1 --key $K";;
    1:mo) echo "-profile 1 -key $K";;
    1:od) echo "-key $K";;
    1:pd) echo "--key $K";;
    2:me) echo "--profile 2 --key $K --sign-priv $ECS";;
    2:mo) echo "-profile 2 -key $K -sign-priv $ECS";;
    2:od) echo "-key $K -sign-pub $ECP";;
    2:pd) echo "--key $K --sign-pub $ECP";;
    3:me) echo "--profile 3 --recipient-pub $ECP";;
    3:mo) echo "-profile 3 -recipient-pub $ECP";;
    3:od) echo "-recipient-priv $ECS";;
    3:pd) echo "--recipient-priv $ECS";;
    4:me) echo "--profile 4 --recipient-pub $ECP --sign-priv $ECS";;
    4:mo) echo "-profile 4 -recipient-pub $ECP -sign-priv $ECS";;
    4:od) echo "-recipient-priv $ECS -sign-pub $ECP";;
    4:pd) echo "--recipient-priv $ECS --sign-pub $ECP";;
    5:me) echo "--profile 5 --password $PW";;
    5:mo) echo "-profile 5 -password-value $PW";;
    5:od) echo "-password-value $PW";;
    5:pd) echo "--password $PW";;
    *) echo "creds_for: unknown $1:$2" >&2; return 1;;
  esac
}
# ours encrypt -> oracle decrypt -> cmp (CL-29: exp/creds explicit args,
# per-leg stderr reported with the failing leg named)
ours_ora() { # tag exp oradec... -- enc...
  _tag=$1; _exp=$2; shift 2
  _split2 "$WORK/.odec.list" "$WORK/.enc.list" "$@"
  { printf '%s\n' "$AEAD_PY" "$REPO/proto/aead.py" encrypt; cat "$WORK/.enc.list"; printf '%s\n' -o "$WORK/m.aea"; } > "$WORK/.enc.run"
  if ! _argv_run "$WORK/.enc.run" 2>"$WORK/enc.err"; then ebad "$_tag" "enc: $(cat "$WORK/enc.err")"; return; fi
  { printf '%s\n' aea decrypt; cat "$WORK/.odec.list"; printf '%s\n' -i "$WORK/m.aea" -o "$WORK/m.out"; } > "$WORK/.odec.run"
  if ! _argv_run "$WORK/.odec.run" 2>"$WORK/odec.err"; then ebad "$_tag" "ora-dec: $(cat "$WORK/odec.err")"; return; fi
  if cmp -s "$WORK/m.out" "$_exp"; then eok "$_tag"; else ebad "$_tag" "cmp vs $_exp"; fi
}
# oracle encrypt -> ours decrypt -> cmp
ora_ours() { # tag exp prodec... -- oraenc...
  _tag=$1; _exp=$2; shift 2
  _split2 "$WORK/.pdec.list" "$WORK/.oenc.list" "$@"
  { printf '%s\n' aea encrypt; cat "$WORK/.oenc.list"; printf '%s\n' -o "$WORK/g.aea"; } > "$WORK/.oenc.run"
  if ! _argv_run "$WORK/.oenc.run" 2>"$WORK/oenc.err"; then obad "$_tag" "ora-enc: $(cat "$WORK/oenc.err")"; return; fi
  { printf '%s\n' "$AEAD_PY" "$REPO/proto/aead.py" decrypt; cat "$WORK/.pdec.list"; printf '%s\n' -i "$WORK/g.aea" -o "$WORK/g.out"; } > "$WORK/.pdec.run"
  if ! _argv_run "$WORK/.pdec.run" 2>"$WORK/pdec.err"; then obad "$_tag" "dec: $(cat "$WORK/pdec.err")"; return; fi
  if cmp -s "$WORK/g.out" "$_exp"; then ook "$_tag"; else obad "$_tag" "cmp vs $_exp"; fi
}

# 1. per-profile cells (msg, -a none, sha256, no pad)
for p in 0 1 2 3 4 5; do
  ME=$(creds_for "$p" me); MO=$(creds_for "$p" mo); OD=$(creds_for "$p" od); PD=$(creds_for "$p" pd)
  # shellcheck disable=SC2086
  ours_ora "p$p" "$WORK/msg.txt" $OD -- $ME -a none --checksum sha256 --padding none -i "$WORK/msg.txt"
  # shellcheck disable=SC2086
  ora_ours "p$p" "$WORK/msg.txt" $PD -- $MO -a none -checksum sha256 -padding none -i "$WORK/msg.txt"
done

# 2. codecs both directions (big text; p5 ours->ora, p1 ora->ours)
for alg in none zlib lzma lz4 lzfse; do
  ours_ora "p5-$alg" "$WORK/big.bin" -password-value "$PW" -- --profile 5 --password "$PW" -a "$alg" --checksum sha256 --padding none -i "$WORK/big.bin"
  ora_ours "p1-$alg" "$WORK/big.bin" --key "$K" -- -profile 1 -key "$K" -a "$alg" -checksum sha256 -padding none -i "$WORK/big.bin"
done

# 3. byte-identical deterministic cells (p1/p5, transplant salt+nmac+smacs)
 transplant() { # tag profile extra-creds...
  if [ "$FIXED_OK" != 1 ]; then return; fi # fx3/D5 SKIP echoed at probe below (excluded from PASS/FAIL)
  tag=$1; shift
  _tx=$(python3 - "$WORK/g.aea" <<'EOF'
import struct, sys
ob = open(sys.argv[1], "rb").read()
asz = struct.unpack("<I", ob[8:12])[0]
pe = 12 + asz + 144
salt = ob[pe - 144:pe - 112]
shsz = 8 + 32
nmac = ob[pe + shsz * 256:pe + shsz * 256 + 32]
smacs = ob[pe + shsz * 256 + 32:pe + shsz * 256 + 32 + 32 * 256]
assert len(salt) == 32 and len(nmac) == 32, (len(salt), len(nmac))
print("SALT=hex:%s" % salt.hex())
print("NMAC=hex:%s" % nmac.hex())
print("SMACS=hex:%s" % smacs.hex())
EOF
) || { bad "det-$tag" "transplant extract failed"; return; }
  SALT=$(printf '%s\n' "$_tx" | sed -n 's/^SALT=//p')
  NMAC=$(printf '%s\n' "$_tx" | sed -n 's/^NMAC=//p')
  SMACS=$(printf '%s\n' "$_tx" | sed -n 's/^SMACS=//p')
  [ -n "$SALT" ] && [ -n "$NMAC" ] && [ -n "$SMACS" ] || { bad "det-$tag" "transplant extract missing"; return; }
  [ ${#_tx} -gt 0 ] && [ ${#SMACS} -eq 16388 ] || { bad "det-$tag" "smacs len ${#SMACS} != 16388 incl hex: prefix (A22-61)"; return; } # SMACS var carries the hex: prefix from extraction # A22-61 salt/nmac/smacs all length-pinned
  if "$AEAD_PY" "$REPO/proto/aead.py" encrypt "$@" --fixed-salt "$SALT" --fixed-nmac "$NMAC" --fixed-smacs "$SMACS" \
       -o "$WORK/d.aea" 2>"$WORK/e.txt" \
     && cmp -s "$WORK/d.aea" "$WORK/g.aea"; then ok "det-$tag"; else bad "det-$tag" "$(cat "$WORK/e.txt")"; fi
}
# fx3/D5 probe: backend must accept --fixed-salt (py via AAE_TEST_FLAGS=1
# exported above, or C via shim only in test-flag builds). A release C
# binary behind the shim rejects rc2 -> det transplant cells SKIP.
FIXED_OK=1
if ! "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 1 --key "$K" -a none --fixed-salt "hex:0000000000000000000000000000000000000000000000000000000000000000" -i "$WORK/msg.txt" -o "$WORK/fixed-probe.aea" 2>/dev/null; then
  FIXED_OK=0; echo "SKIP det-p1-msg det-p5-msg det-p1-big (backend rejects --fixed-*, fx3/D5) [excluded from PASS/FAIL totals]"
fi
if aea encrypt -profile 1 -key "$K" -a none -checksum sha256 -padding none -i "$WORK/msg.txt" -o "$WORK/g.aea" 2>/dev/null; then
  transplant "p1-msg" --profile 1 --key "$K" -a none --checksum sha256 --padding none -i "$WORK/msg.txt"
elif [ "$FIXED_OK" = 1 ]; then bad "ora-setup-p1-msg" "oracle encrypt failed (no stale reuse)"; fi
if aea encrypt -profile 5 -password-value "$PW" -a none -checksum sha256 -padding none -i "$WORK/msg.txt" -o "$WORK/g.aea" 2>/dev/null; then
  transplant "p5-msg" --profile 5 --password "$PW" -a none --checksum sha256 --padding none -i "$WORK/msg.txt"
elif [ "$FIXED_OK" = 1 ]; then bad "ora-setup-p5-msg" "oracle encrypt failed (no stale reuse)"; fi
if aea encrypt -profile 1 -key "$K" -a none -checksum sha256 -padding none -i "$WORK/big.bin" -o "$WORK/g.aea" 2>/dev/null; then
  transplant "p1-big" --profile 1 --key "$K" -a none --checksum sha256 --padding none -i "$WORK/big.bin"
elif [ "$FIXED_OK" = 1 ]; then bad "ora-setup-p1-big" "oracle encrypt failed (no stale reuse)"; fi

# 4. shape/edge cells
ours_ora "empty" "$WORK/empty.bin" -key "$K" -- --profile 1 --key "$K" -a none --checksum none --padding none -i "$WORK/empty.bin"
ours_ora "pad16-p1" "$WORK/msg.txt" -key "$K" -- --profile 1 --key "$K" -a none --checksum sha256 --padding 16 -i "$WORK/msg.txt"
ours_ora "pad16-p5" "$WORK/big.bin" -password-value "$PW" -- --profile 5 --password "$PW" -a none --checksum sha256 --padding 16 -i "$WORK/big.bin"
# fx66: adaptive/absent = Padme on P1 (oracle probe1: 19456 @100B alg-none)
ours_ora "adapad-p1" "$WORK/msg.txt" -key "$K" -- --profile 1 --key "$K" -a none --checksum sha256 --padding adaptive -i "$WORK/msg.txt"
ours_ora "abspad-p1" "$WORK/msg.txt" -key "$K" -- --profile 1 --key "$K" -a none --checksum sha256 -i "$WORK/msg.txt"
if aea encrypt -profile 1 -key "$K" -a none -i "$WORK/msg.txt" -o "$WORK/g.aea" 2>/dev/null; then
  if "$AEAD_PY" "$REPO/proto/aead.py" decrypt --key "$K" -i "$WORK/g.aea" -o "$WORK/g.out" 2>/dev/null \
     && cmp -s "$WORK/g.out" "$WORK/msg.txt"; then ok "orapad"; else bad "orapad" "decrypt/cmp failed"; fi
else bad "ora-setup-orapad" "oracle encrypt failed (no stale reuse)"; fi
ours_ora "b64k" "$WORK/big.bin" -key "$K" -- --profile 1 --key "$K" -a none --checksum sha256 --padding none -b 64k -i "$WORK/big.bin"
ours_ora "murmur" "$WORK/big.bin" -key "$K" -- --profile 1 --key "$K" -a zlib --checksum murmur64 --padding none -i "$WORK/big.bin"
printf 'hello-auth' > "$WORK/auth.txt"
ours_ora "auth" "$WORK/msg.txt" -key "$K" -- --profile 1 --key "$K" -a none --checksum sha256 --padding none --auth-data "$WORK/auth.txt" \
  --auth-data-key mykey --auth-data-value hex:deadbeef -i "$WORK/msg.txt"
if aea encrypt -profile 1 -key "$K" -a none -checksum sha256 -padding none -auth-data-key mykey \
  -auth-data-value hex:deadbeef -i "$WORK/msg.txt" -o "$WORK/g.aea" 2>/dev/null; then
  ORA_AUTH_OK=1
else bad "ora-setup-auth-ora" "oracle encrypt failed (no stale reuse)"; ORA_AUTH_OK=0; fi
if [ "$ORA_AUTH_OK" -eq 0 ]; then echo "SKIP auth-ora (setup already failed, A22-62 no double-count)";
elif "$AEAD_PY" "$REPO/proto/aead.py" decrypt --key "$K" -i "$WORK/g.aea" -o "$WORK/g.out" 2>/dev/null \
   && cmp -s "$WORK/g.out" "$WORK/msg.txt"; then ok "auth-ora"; else bad "auth-ora" "decrypt/cmp failed"; fi
python3 -c "open('$WORK/three.bin','wb').write(bytes((i*7919)%256 for i in range(3*1024*1024)))"
ours_ora "3MB" "$WORK/three.bin" -password-value "$PW" -- --profile 5 --password "$PW" -a none --checksum sha256 --padding none -i "$WORK/three.bin"
printf 'hello aea world\n' | "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 1 --key "$K" -a none \
  --checksum none --padding none -o "$WORK/s.aea" 2>/dev/null \
&& aea decrypt -key "$K" -i "$WORK/s.aea" -o "$WORK/s.out" 2>/dev/null \
&& cmp -s "$WORK/s.out" "$WORK/msg.txt" && ok "stdio" || bad "stdio" "stdio chain failed"
aea encrypt -profile 1 -key "$K" -a none -padding none -i "$WORK/msg.txt" -o "$WORK/idfix.aea" 2>/dev/null || bad "id-setup" "oracle encrypt failed"
oid=$(aea id -i "$WORK/idfix.aea" 2>/dev/null); _orc=$?; pid=$("$AEAD_PY" "$REPO/proto/aead.py" id -i "$WORK/idfix.aea" 2>/dev/null); _prc=$? # A22-63 explicit fixture, rc captured
if [ "$_orc" -eq 0 ] && [ "$_prc" -eq 0 ] && [ -n "$oid" ] && [ -n "$pid" ] && [ "$oid" = "$pid" ]; then
  ok "id"; else bad "id" "oracle='$oid'(rc=$_orc) proto='$pid'(rc=$_prc)"; fi

# 5. error cells (must all exit != 0)
errcell() { # tag args...
  tag=$1; shift
  "$AEAD_PY" "$REPO/proto/aead.py" encrypt "$@" -i "$WORK/msg.txt" -o "$WORK/x.aea" 2>"$WORK/errcell.err"; _erc=$?
  if [ "$_erc" -eq 1 ] && [ -s "$WORK/errcell.err" ]; then ok "err-$tag"; else bad "err-$tag" "rc=$_erc (crash/missing-module refused, A22-64)"; fi
}
errcell "badprof" --profile 9 --key "$K"
errcell "nokey" --profile 1
errcell "badalg" --profile 1 --key "$K" -a bogus
errcell "badck" --profile 1 --key "$K" --checksum bogus
errcell "smallpad" --profile 1 --key "$K" --padding 5
errcell "nosign" --profile 2 --key "$K"

# 6. p5 short-password gate (fx16pw oracle texts: argv len<8 ->
# "Invalid password"; 8..19 bytes enc -> "Error 0xb9076000")
pwcell() { # tag password expected-text -- backend must reject with oracle text
  tag=$1; pw=$2; exp=$3
  if "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 5 --password "$pw" -a none \
       --checksum sha256 --padding none -i "$WORK/msg.txt" -o "$WORK/x.aea" 2>"$WORK/e.txt"; then
    bad "err-pwenc-$tag" "exit 0"
  elif grep -qF "$exp" "$WORK/e.txt"; then
    ok "err-pwenc-$tag"
  else
    bad "err-pwenc-$tag" "$(cat "$WORK/e.txt")"
  fi
}
# empty CLI arg: rc1 both backends with oracle "Invalid password".
_pwexp="Invalid password"
if "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 5 --password "" -a none \
     --checksum sha256 --padding none -i "$WORK/msg.txt" -o "$WORK/x.aea" 2>"$WORK/e.txt"; then
  bad "err-pwenc-empty" "exit 0"; elif [ $? -eq 1 ] && grep -qF "$_pwexp" "$WORK/e.txt"; then ok "err-pwenc-empty"; else bad "err-pwenc-empty" "$(cat "$WORK/e.txt")"; fi # A22-65 rc1+msg pinned
pwcell "short" "short" "Invalid password"
pwcell "19" "xxxxxxxxxxxxxxxxxxx" "Error 0xb9076000"
pwcell "19B" "$(python3 -c "print('é'*9+'x',end='')")" "Error 0xb9076000"
ours_ora "pw20" "$WORK/msg.txt" -password-value "xxxxxxxxxxxxxxxxxxxx" -- --profile 5 --password "xxxxxxxxxxxxxxxxxxxx" -a none --checksum sha256 --padding none -i "$WORK/msg.txt"
ours_ora "pw20B" "$WORK/msg.txt" -password-value "$(python3 -c "print('x'*18+'é',end='')")" -- --profile 5 --password "$(python3 -c "print('x'*18+'é',end='')")" -a none --checksum sha256 --padding none -i "$WORK/msg.txt"

# 7. fixed-input determinism (profiles 3/4 eph + pad): same fixed
# inputs twice -> byte-identical outputs (P7/P17 gate)
# (proto-only: the C aeadc has --fixed-salt/nmac/smacs but lacks
# --fixed-eph/--fixed-pad; under the aeadc-shim these cells SKIP
# instead of failing on unrecognized args)
case "$AEAD_PY" in
*aeadc-shim*) echo "SKIP det-p3-* (C aeadc lacks --fixed-eph/--fixed-pad) [excluded from PASS/FAIL totals, A22-66]";;
*)
FIXSALT=ab00000000000000000000000000000000000000000000000000000000000000
FIXNMAC=cd00000000000000000000000000000000000000000000000000000000000000
FIXEPH=$(xxd -p "$ECS" | tr -d '\n')
# seed run: fixed salt/eph, everything else random -> a VALID blob.
# Transplant its nmac/smacs/pad back in: re-encrypting with all fixed
# inputs must reproduce the seed blob byte-for-byte (P7/P17 gate).
if "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 3 --recipient-pub "$ECP" \
     -a none --checksum sha256 --padding 16 --fixed-salt "hex:$FIXSALT" \
     --fixed-eph "hex:$FIXEPH" \
     -i "$WORK/msg.txt" -o "$WORK/d3seed.aea" 2>"$WORK/e.txt" \
   && "$AEAD_PY" "$REPO/proto/aead.py" decrypt --recipient-priv "$ECS" -i "$WORK/d3seed.aea" -o "$WORK/d3s.out" 2>/dev/null \
   && cmp -s "$WORK/d3s.out" "$WORK/msg.txt" \
   && aea decrypt -recipient-priv "$ECS" -i "$WORK/d3seed.aea" -o "$WORK/d3so.out" 2>/dev/null \
   && cmp -s "$WORK/d3so.out" "$WORK/msg.txt"; then
  ok "det-p3-seedvalid"
  _tx=$(python3 - "$WORK/d3seed.aea" <<'EOF'
import struct, sys
ob = open(sys.argv[1], "rb").read()
asz = struct.unpack("<I", ob[8:12])[0]
pe = 12 + asz + 0 + 65 + 144  # profile 3: sig 0, pub 65
shsz = 8 + 32
hdrlen = shsz * 256 + 32 + 32 * 256
padstart = pe + hdrlen + 16  # 16B msg, one segment, none codec
print("FIXNMAC=hex:%s" % ob[pe + shsz * 256:pe + shsz * 256 + 32].hex())
print("FIXSMAC=hex:%s" % ob[pe + shsz * 256 + 32:pe + shsz * 256 + 32 + 32 * 256].hex())
print("FIXPAD=hex:%s" % ob[padstart:].hex())
EOF
)
  FIXNMAC=$(printf '%s\n' "$_tx" | sed -n 's/^FIXNMAC=//p')
  FIXSMAC=$(printf '%s\n' "$_tx" | sed -n 's/^FIXSMAC=//p')
  FIXPAD=$(printf '%s\n' "$_tx" | sed -n 's/^FIXPAD=//p')
  FIXARGS="--fixed-salt hex:$FIXSALT --fixed-nmac $FIXNMAC --fixed-smacs $FIXSMAC --fixed-eph hex:$FIXEPH --fixed-pad $FIXPAD"
  # shellcheck disable=SC2086
  if "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 3 --recipient-pub "$ECP" \
       -a none --checksum sha256 --padding 16 $FIXARGS \
       -i "$WORK/msg.txt" -o "$WORK/d3a.aea" 2>"$WORK/e.txt" \
     && "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 3 --recipient-pub "$ECP" \
       -a none --checksum sha256 --padding 16 $FIXARGS \
       -i "$WORK/msg.txt" -o "$WORK/d3b.aea" 2>>"$WORK/e.txt" \
     && cmp -s "$WORK/d3a.aea" "$WORK/d3b.aea" \
     && cmp -s "$WORK/d3a.aea" "$WORK/d3seed.aea"; then ok "det-p3-eph-pad"; else bad "det-p3-eph-pad" "$(cat "$WORK/e.txt")"; fi
  # the deterministic blob self-decrypts AND oracle-decrypts (valid, not just stable)
  if "$AEAD_PY" "$REPO/proto/aead.py" decrypt --recipient-priv "$ECS" -i "$WORK/d3a.aea" -o "$WORK/d3a.out" 2>/dev/null \
     && cmp -s "$WORK/d3a.out" "$WORK/msg.txt" \
     && aea decrypt -recipient-priv "$ECS" -i "$WORK/d3a.aea" -o "$WORK/d3o.out" 2>/dev/null \
     && cmp -s "$WORK/d3o.out" "$WORK/msg.txt"; then ok "det-p3-oracle"; else bad "det-p3-oracle" "decrypt/cmp failed"; fi
else bad "det-p3-seed" "seed encrypt failed"; fi
# without --fixed-eph the same run must NOT be byte-identical (random eph proves the flag matters)
if "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 3 --recipient-pub "$ECP" \
     -a none --checksum sha256 --padding none --fixed-salt "hex:$FIXSALT" \
     --fixed-nmac "$FIXNMAC" -i "$WORK/msg.txt" -o "$WORK/d3c.aea" 2>"$WORK/e.txt" \
   && "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 3 --recipient-pub "$ECP" \
     -a none --checksum sha256 --padding none --fixed-salt "hex:$FIXSALT" \
     --fixed-nmac "$FIXNMAC" -i "$WORK/msg.txt" -o "$WORK/d3d.aea" 2>>"$WORK/e.txt"; then
  if cmp -s "$WORK/d3c.aea" "$WORK/d3d.aea"; then bad "det-p3-noeph" "identical without fixed-eph"; else ok "det-p3-noeph"; fi
else bad "det-p3-noeph" "encrypt failed: $(cat "$WORK/e.txt")"; fi # A22-67 enc-fail is FAIL, not ok
# --fixed-pad wrong length fails closed
"$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 3 --recipient-pub "$ECP" \
     -a none --checksum sha256 --padding 16 --fixed-pad hex:deadbeef -i "$WORK/msg.txt" -o "$WORK/x.aea" 2>"$WORK/e.txt"; _frc=$? # A22-68
  if [ "$_frc" -eq 0 ]; then bad "err-fixedpad-len" "exit 0"; elif [ "$_frc" -eq 1 ] && [ -s "$WORK/e.txt" ]; then ok "err-fixedpad-len"; else bad "err-fixedpad-len" "rc=$_frc"; fi # A22-68
esac

echo "ENC ours->ora: PASS=$EPASS FAIL=$EFAIL"
echo "DEC ora->ours: PASS=$OPASS FAIL=$OFAIL"
echo "TOTAL PASS=$PASS FAIL=$FAIL"
[ "$FAIL" -eq 0 ] && echo ENC-GREEN || echo ENC-RED # A22-71 symmetric verdict line
exit "$FAIL"
