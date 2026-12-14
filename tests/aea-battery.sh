#!/bin/sh
# aea-battery.sh v1 -- writer2 own AEA fixture battery (proto vs oracle).
# Self-generating: encrypts with oracle `aea`, decrypts with proto + oracle, cmp.
# Pins: vectors/selfgen (13/13 shasum required first). Exits 0 ALL-PASS / 1 any FAIL.
# Needs: AEAD_PY (venv python w/ cryptography+lz4), LZFSE_BIN (own-built lzfse CLI).
set -u
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
HERE=$(cd "$(dirname "$0")" && pwd)
REPO=$(cd "$HERE/.." && pwd)
AEAD_PY=${AEAD_PY:-}
if [ -z "$AEAD_PY" ] && [ -x /Volumes/NVME/applearchive-cleanroom-ws/writer2/.venv/bin/python ]; then AEAD_PY=/Volumes/NVME/applearchive-cleanroom-ws/writer2/.venv/bin/python; fi
[ -x "$AEAD_PY" ] || { echo "set AEAD_PY to venv python (cryptography+lz4)" >&2; exit 2; }
LZFSE_BIN=${LZFSE_BIN:-}
if [ -z "$LZFSE_BIN" ] && [ -x /Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/lzfse/build/bin/lzfse ]; then LZFSE_BIN=/Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/lzfse/build/bin/lzfse; fi
[ -x "$LZFSE_BIN" ] || { echo "set LZFSE_BIN to own-built lzfse CLI" >&2; exit 2; }
ZBM_BIN=${ZBM_BIN:-}
if [ -z "$ZBM_BIN" ] && [ -x /Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/zbm/zbmcat ]; then ZBM_BIN=/Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/zbm/zbmcat; fi
[ -x "$ZBM_BIN" ] || { echo "set ZBM_BIN to own-built zbmcat" >&2; exit 2; }
LZR_BIN=${LZR_BIN:-}
if [ -z "$LZR_BIN" ] && [ -x /Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/lzraven/build/lzraven_dec ]; then LZR_BIN=/Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/lzraven/build/lzraven_dec; fi
[ -x "$LZR_BIN" ] || { echo "set LZR_BIN to own-built lzraven_dec" >&2; exit 2; }
export AEAD_PY LZFSE_BIN ZBM_BIN LZR_BIN
# fx36 F3: main legs timed via tests/fuzz/run_timed.py (rc124 on hang => FAIL
# label, never stall). Helper resolved from this script's dir (robust from
# repo root); TIMEOUT_SECS default 300/leg (generous: mc2/mc3 256-512MiB legs).
TIMED="$HERE/fuzz/run_timed.py"
[ -f "$TIMED" ] || { echo "HARNESS-ERROR no run_timed.py: $TIMED" >&2; exit 2; }
TIMEOUT_SECS=${TIMEOUT_SECS:-300}
case "$TIMEOUT_SECS" in ''|*[!0-9]*) echo "HARNESS-ERROR TIMEOUT_SECS='$TIMEOUT_SECS' not an unsigned integer" >&2; exit 2;; esac
timedrun() { python3 "$TIMED" "$TIMEOUT_SECS" -- "$@"; }
WORK=$(mktemp -d "$TMPDIR/aea-bat.XXXXXX")
trap 'rm -rf "$WORK"' EXIT
AEA_BIN=$(command -v aea 2>/dev/null) || { echo "HARD FAIL no oracle aea (vacuous pass refused)"; exit 2; }
[ "$AEA_BIN" = "/usr/bin/aea" ] || { echo "HARD FAIL aea identity: $AEA_BIN != /usr/bin/aea (A24-2 identity pin)"; exit 2; }
PASS=0; FAIL=0
ok() { PASS=$((PASS+1)); echo "PASS $1"; }
bad() { FAIL=$((FAIL+1)); echo "FAIL $1"; }
cell() { # name proto-args... -- input expected
  name=$1; shift
  if timedrun "$AEAD_PY" "$REPO/proto/aead.py" decrypt "$@" -o "$WORK/out.bin" 2>"$WORK/err.txt" \
     && cmp -s "$WORK/out.bin" "$EXP"; then ok "$name"; else bad "$name"; fi # fx36 F3 timed proto leg (rc124 => FAIL)
}
oracmp() { # name oracle-decrypt-args... (uses $EXP)
  name=$1; shift
  if timedrun aea decrypt "$@" -o "$WORK/out-ora.bin" 2>/dev/null \
     && cmp -s "$WORK/out-ora.bin" "$EXP"; then ok "ora-$name"; else bad "ora-$name"; fi # fx36 F3 timed oracle leg
}
# errpair: both sides must reject (exit nonzero); ok/bad names preserved (CL-3).
errpair_run() { # listfile: run argv from file (one arg per line)
  _f=$1; set --
  while IFS= read -r _x || [ -n "$_x" ]; do set -- "$@" "$_x"; done < "$_f"
  timedrun "$@" # fx36 F3: both errpair sides timed (rc124 != exact rc1 => bad)
}
ep_has_outbin() { # $1=listfile: 1 iff argv carries `-o $WORK/out.bin`
  _eo=0; _ep=""
  while IFS= read -r _ex || [ -n "$_ex" ]; do
    if [ "$_ep" = "-o" ] && [ "$_ex" = "$WORK/out.bin" ]; then _eo=1; fi
    _ep=$_ex
  done < "$1"
  [ "$_eo" -eq 1 ]
}
ep_size() { # out.bin size after a leg: byte count, or "absent"
  if [ -f "$WORK/out.bin" ]; then wc -c < "$WORK/out.bin" | tr -d ' '; else echo absent; fi
}
errpair() { # tag ora-args... -- pro-args...
  _t=$1; shift; _s=ora
  : > "$WORK/.ep-ora"; : > "$WORK/.ep-pro"
  for _a in "$@"; do
    if [ "$_a" = "--" ]; then _s=pro; continue; fi
    printf '%s\n' "$_a" >> "$WORK/.ep-$_s"
  done
  # fx47 C3' (r32gates6): legs naming -o $WORK/out.bin get out.bin rm'd
  # before EACH leg and must exist EMPTY after (fx41 early-reject
  # contract; was rc-only, delete-o/1B-o mutants passed). Excluded
  # (rc-only, as before): no-`-o` legs (err-id-*), -o /dev/null leg
  # (err-devnull-segf), pad-END-verify classes (err-pad-short*,
  # err-pad-flip*, err-padflip-*: oracle streams plaintext then pad
  # check fails at end -- probed ora_sz=57/pro_sz=0, a pre-existing
  # size divergence outside fx41; asserting 0B there would false-RED),
  # and err-mc2-c1seg/c1end (validated-prefix plaintext stays in -o).
  _sz=skip
  case "$_t" in
    err-pad-short*|err-pad-flip*|err-padflip-*|err-mc2-c1seg|err-mc2-c1end) ;;
    *) if ep_has_outbin "$WORK/.ep-ora" && ep_has_outbin "$WORK/.ep-pro"; then _sz=outbin; fi ;;
  esac
  rm -f "$WORK/out.bin"
  errpair_run "$WORK/.ep-ora" 2>/dev/null; _ora=$?; _osz=$(ep_size)
  rm -f "$WORK/out.bin"
  errpair_run "$WORK/.ep-pro" 2>/dev/null; _pro=$?; _psz=$(ep_size)
  if [ "$_ora" -eq 1 ] && [ "$_pro" -eq 1 ] && { [ "$_sz" = skip ] || { [ "$_osz" = 0 ] && [ "$_psz" = 0 ]; }; }; then ok "$_t"; else bad "$_t(ora=$_ora pro=$_pro osz=$_osz psz=$_psz)"; fi # A24-3 exact reject-code parity (was boolean nonzero); fx47 size0 assert
}
# fx52 D5 (r35gates7 C5): preseeded -o variants of the errpair classes.
# errpair above rm's out.bin per leg (absent->0B); these preseed out.bin
# with a 100B sentinel (0640, mtime 2001-01-01) before EACH leg and assert
# the per-class oracle outcome: validation-first classes (badflag,
# prof9syn) leave it intact (bytes+mtime), post-open classes trunc0 it.
pre_seed_outbin() {
  head -c 100 /dev/zero | tr '\0' 'S' > "$WORK/out.bin"
  chmod 0640 "$WORK/out.bin"
  touch -t 200101010000 "$WORK/out.bin"
  cp "$WORK/out.bin" "$WORK/out.bin.sent"
}
errpre0() { # tag ora-args... -- pro-args... : both rc1, preseed trunc0
  _t=$1; shift; _s=ora
  : > "$WORK/.ep-ora"; : > "$WORK/.ep-pro"
  for _a in "$@"; do
    if [ "$_a" = "--" ]; then _s=pro; continue; fi
    printf '%s\n' "$_a" >> "$WORK/.ep-$_s"
  done
  pre_seed_outbin
  errpair_run "$WORK/.ep-ora" 2>/dev/null; _ora=$?; _osz=$(ep_size)
  pre_seed_outbin
  errpair_run "$WORK/.ep-pro" 2>/dev/null; _pro=$?; _psz=$(ep_size)
  rm -f "$WORK/out.bin.sent"
  if [ "$_ora" -eq 1 ] && [ "$_pro" -eq 1 ] && [ "$_osz" = 0 ] && [ "$_psz" = 0 ]; then ok "$_t"; else bad "$_t(ora=$_ora pro=$_pro osz=$_osz psz=$_psz)"; fi
}
errpreI() { # tag ora_rc pro_rc wantmsg(or empty) ora-args... -- pro-args... : intact
  _t=$1; _orc=$2; _prc=$3; _msg=$4; shift 4; _s=ora
  : > "$WORK/.ep-ora"; : > "$WORK/.ep-pro"
  for _a in "$@"; do
    if [ "$_a" = "--" ]; then _s=pro; continue; fi
    printf '%s\n' "$_a" >> "$WORK/.ep-$_s"
  done
  pre_seed_outbin; _mt0=$(stat -f %m "$WORK/out.bin")
  errpair_run "$WORK/.ep-ora" 2>"$WORK/.ep-oraerr"; _ora=$?
  _ocmp=0; cmp -s "$WORK/out.bin" "$WORK/out.bin.sent" && [ "$(stat -f %m "$WORK/out.bin")" = "$_mt0" ] && _ocmp=1
  pre_seed_outbin; _mt0=$(stat -f %m "$WORK/out.bin")
  errpair_run "$WORK/.ep-pro" 2>"$WORK/.ep-proerr"; _pro=$?
  _pcmp=0; cmp -s "$WORK/out.bin" "$WORK/out.bin.sent" && [ "$(stat -f %m "$WORK/out.bin")" = "$_mt0" ] && _pcmp=1
  rm -f "$WORK/out.bin.sent"
  _mok=1
  if [ -n "$_msg" ]; then grep -qF -e "$_msg" "$WORK/.ep-oraerr" && grep -qF -e "$_msg" "$WORK/.ep-proerr" || _mok=0; fi
  if [ "$_ora" -eq "$_orc" ] && [ "$_pro" -eq "$_prc" ] && [ "$_ocmp" -eq 1 ] && [ "$_pcmp" -eq 1 ] && [ "$_mok" -eq 1 ]; then ok "$_t"; else bad "$_t(ora=$_ora pro=$_pro ocmp=$_ocmp pcmp=$_pcmp mok=$_mok)"; fi
}
setup() { # tag cmd... : setup-leg assert; harness-error (exit 2) naming the leg (CL-28)
  _t=$1; shift
  timedrun "$@" 2>"$WORK/setup-err.txt" || { _rc=$?; echo "HARNESS-ERROR setup $_t failed rc=$_rc: $(cat "$WORK/setup-err.txt")" >&2; exit 2; } # A24-4 stderr kept; fx36 F3 timed setup leg (rc124 => HARNESS-ERROR, not stall)
}
creds_for() { # profile style(ora|pro) -> decrypt creds string (CL-6)
  case "$1:$2" in
    1:ora) echo "-key $WORK/key32.bin";;
    1:pro) echo "--key $WORK/key32.bin";;
    2:ora) echo "-key $WORK/key32.bin -sign-pub $WORK/ec-pub.pem";;
    2:pro) echo "--key $WORK/key32.bin --sign-pub $WORK/ec-pub.pem";;
    3:ora) echo "-recipient-priv $WORK/ec-priv.pem";;
    3:pro) echo "--recipient-priv $WORK/ec-priv.pem";;
    4:ora) echo "-recipient-priv $WORK/ec-priv.pem -sign-pub $WORK/ec-pub.pem";;
    4:pro) echo "--recipient-priv $WORK/ec-priv.pem --sign-pub $WORK/ec-pub.pem";;
    *) echo "creds_for: unknown $1:$2" >&2; return 1;;
  esac
}

(cd "$REPO/vectors/selfgen" && shasum -c SHA256SUMS >/dev/null 2>&1) || { echo "HARD FAIL pins"; exit 1; }

# 1-2. pinned fixtures
EXP=$REPO/vectors/selfgen/aar/hello-raw.aar
cell pin-p1 --key "$REPO/vectors/selfgen/aea/testkey.bin" -i "$REPO/vectors/selfgen/aea/hello-p1-nopad.aea"
cell pin-p5 --password 'test-password-fixture' -i "$REPO/vectors/selfgen/aea/hello-p5.aea"
oracmp pin-p1 -key "$REPO/vectors/selfgen/aea/testkey.bin" -i "$REPO/vectors/selfgen/aea/hello-p1-nopad.aea"
oracmp pin-p5 -password-value 'test-password-fixture' -i "$REPO/vectors/selfgen/aea/hello-p5.aea"

# 3. selfgen profiles 0-5 (fixed inputs; oracle encrypt, proto cmp)
printf 'hello aea world\n' > "$WORK/msg.txt"
openssl ecparam -name prime256v1 -genkey -noout -out "$WORK/ec-priv.pem" 2>/dev/null
openssl ec -in "$WORK/ec-priv.pem" -pubout -out "$WORK/ec-pub.pem" 2>/dev/null
head -c 32 /dev/urandom > "$WORK/key32.bin"
PW='testpw32....................................'
setup "p0" aea encrypt -profile 0 -sign-priv "$WORK/ec-priv.pem" -a none -padding none -i "$WORK/msg.txt" -o "$WORK/p0.aea"
setup "p1" aea encrypt -profile 1 -key "$WORK/key32.bin" -a none -padding none -i "$WORK/msg.txt" -o "$WORK/p1.aea"
setup "p2" aea encrypt -profile 2 -key "$WORK/key32.bin" -sign-priv "$WORK/ec-priv.pem" -a none -padding none -i "$WORK/msg.txt" -o "$WORK/p2.aea"
setup "p3" aea encrypt -profile 3 -recipient-pub "$WORK/ec-pub.pem" -a none -padding none -i "$WORK/msg.txt" -o "$WORK/p3.aea"
setup "p4" aea encrypt -profile 4 -recipient-pub "$WORK/ec-pub.pem" -sign-priv "$WORK/ec-priv.pem" -a none -padding none -i "$WORK/msg.txt" -o "$WORK/p4.aea"
setup "p5" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -i "$WORK/msg.txt" -o "$WORK/p5.aea"
EXP=$WORK/msg.txt
cell sg-p0 --sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0.aea"
cell sg-p1 --key "$WORK/key32.bin" -i "$WORK/p1.aea"
cell sg-p2 --key "$WORK/key32.bin" --sign-pub "$WORK/ec-pub.pem" -i "$WORK/p2.aea"
cell sg-p3 --recipient-priv "$WORK/ec-priv.pem" -i "$WORK/p3.aea"
cell sg-p4 --recipient-priv "$WORK/ec-priv.pem" --sign-pub "$WORK/ec-pub.pem" -i "$WORK/p4.aea"
cell sg-p5 --password "$PW" -i "$WORK/p5.aea"

# 4. codecs (900KB text, p5)
python3 -c "import sys;open(sys.argv[1],'wb').write(b'The quick brown fox jumps over the lazy dog. '*20000)" "$WORK/bigtext.bin" || { echo "HARNESS-ERROR craft bigtext" >&2; exit 2; } # A24-5 argv
for a in none zlib lzma lz4 lzfse lzbitmap; do
  setup "c-$a" aea encrypt -profile 5 -password-value "$PW" -a $a -padding none -i "$WORK/bigtext.bin" -o "$WORK/c-$a.aea"
  EXP=$WORK/bigtext.bin
  cell codec-$a --password "$PW" -i "$WORK/c-$a.aea"
done
setup "c-lzraven" aea encrypt -profile 5 -password-value "$PW" -a lzraven -padding none -i "$WORK/bigtext.bin" -o "$WORK/c-lzraven.aea"
EXP=$WORK/bigtext.bin
cell codec-lzraven --password "$PW" -i "$WORK/c-lzraven.aea"
cp "$LZR_BIN" "$WORK/macho.bin"
setup "c-lzraven-macho" aea encrypt -profile 5 -password-value "$PW" -a lzraven -padding none -i "$WORK/macho.bin" -o "$WORK/c-lzraven-macho.aea"
EXP=$WORK/macho.bin
cell codec-lzraven-macho --password "$PW" -i "$WORK/c-lzraven-macho.aea"
# 4b. mixed-content lzraven (fires in-stream raw bit0 blocks, APROBE-01)
python3 -c "import random,sys;open(sys.argv[1],'wb').write(random.Random(7).randbytes(524288)+b'Mixed tail text. '*40000)" "$WORK/mixrt.bin" || { echo "HARNESS-ERROR craft mixrt" >&2; exit 2; }
setup "c-lzraven-mixrt" aea encrypt -profile 5 -password-value "$PW" -a lzraven -padding none -i "$WORK/mixrt.bin" -o "$WORK/c-lzraven-mixrt.aea"
EXP=$WORK/mixrt.bin
cell codec-lzraven-mixrt --password "$PW" -i "$WORK/c-lzraven-mixrt.aea"
python3 -c "import random,sys;open(sys.argv[1],'wb').write(b'Mixed head text. '*40000+random.Random(9).randbytes(524288))" "$WORK/mixtr.bin" || { echo "HARNESS-ERROR craft mixtr" >&2; exit 2; }
setup "c-lzraven-mixtr" aea encrypt -profile 5 -password-value "$PW" -a lzraven -padding none -i "$WORK/mixtr.bin" -o "$WORK/c-lzraven-mixtr.aea"
EXP=$WORK/mixtr.bin
cell codec-lzraven-mixtr --password "$PW" -i "$WORK/c-lzraven-mixtr.aea"
# 4b2. A-014 AEA-transfer: raw bit0 blocks present + verbatim in AEA segs;
# mixtr tail stored at seg level (decomp uncalled -> 1 captured stream)
if timedrun "$AEAD_PY" - "$REPO/proto" "$WORK/c-lzraven-mixrt.aea" "$WORK/mixrt.bin" "$WORK/c-lzraven-mixtr.aea" "$WORK/mixtr.bin" "$PW" <<'EOF' 2>/dev/null; then ok "lzraven-raw-verbatim"; else bad "lzraven-raw-verbatim"; fi # fx36 F3 timed (heredoc stdin inherited by run_timed child)
import struct, sys
sys.path.insert(0, sys.argv[1])
import aead
cap = []
orig = aead.decomp
def spy(alg, data, size):
    if alg == "m":
        cap.append(bytes(data))
    return orig(alg, data, size)
aead.decomp = spy
def walk(s):
    assert s[:4] == b"\x2b\x00\xca\xec"
    off, out = 8, []
    while True:
        (bh,) = struct.unpack_from("<I", s, off)
        if bh == 0:
            assert off + 4 == len(s)
            return out
        out.append((bh & 0xFFF, s[off+4:off+4+(bh >> 12)]))
        off += 4 + (bh >> 12)
def check(aea_p, plain_p):
    blob = open(plain_p, "rb").read()
    del cap[:]
    assert aead.decrypt_aea(open(aea_p, "rb").read(), password=sys.argv[6]) == blob
    raw = 0
    for d in cap:
        assert d[:4] == b"\x2b\x00\xca\xec"
        for flags, payload in walk(d):
            if flags & 1:
                assert payload in blob
                raw += 1
    return len(cap), raw
n_rt, raw_rt = check(sys.argv[2], sys.argv[3])
n_tr, raw_tr = check(sys.argv[4], sys.argv[5])
assert (n_rt, raw_rt) == (2, 1), (n_rt, raw_rt)
assert (n_tr, raw_tr) == (1, 0), (n_tr, raw_tr)
EOF

# 4c. padding modes (proto strips implicitly via segment structure; sizes APROBE-01)
setup "pad-def" aea encrypt -profile 5 -password-value "$PW" -a none -i "$WORK/msg.txt" -o "$WORK/pad-def.aea"
EXP=$WORK/msg.txt
cell pad-default --password "$PW" -i "$WORK/pad-def.aea"
for p in adaptive 16 4096 65536; do
  setup "pad-$p" aea encrypt -profile 5 -password-value "$PW" -a none -padding $p -i "$WORK/msg.txt" -o "$WORK/pad-$p.aea"
  EXP=$WORK/msg.txt
  cell pad-$p --password "$PW" -i "$WORK/pad-$p.aea"
done
setup "pad-big" aea encrypt -profile 1 -key "$WORK/key32.bin" -a zlib -i "$WORK/bigtext.bin" -o "$WORK/pad-big.aea"
EXP=$WORK/bigtext.bin
cell pad-big-def --key "$WORK/key32.bin" -i "$WORK/pad-big.aea"
setup "pad-ck" aea encrypt -profile 1 -key "$WORK/key32.bin" -a zlib -padding 4096 -checksum murmur64 -i "$WORK/bigtext.bin" -o "$WORK/pad-ck.aea"
EXP=$WORK/bigtext.bin
cell pad-cksum-combo --key "$WORK/key32.bin" -i "$WORK/pad-ck.aea"

# 5. checksums
setup "k-none" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -checksum none -i "$WORK/msg.txt" -o "$WORK/k-none.aea"
EXP=$WORK/msg.txt
cell cksum-none --password "$PW" -i "$WORK/k-none.aea"
setup "k-mur" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -checksum murmur64 -i "$WORK/msg.txt" -o "$WORK/k-mur.aea"
EXP=$WORK/msg.txt
cell cksum-murmur --password "$PW" -i "$WORK/k-mur.aea"
python3 -c "import sys;open(sys.argv[1],'wb').write(b'Murmur over many segments: the quick brown fox. '*30000)" "$WORK/bigtext2.bin" || { echo "HARNESS-ERROR craft bigtext2" >&2; exit 2; }
setup "k-mur-big" aea encrypt -profile 1 -key "$WORK/key32.bin" -a zlib -padding none -checksum murmur64 -i "$WORK/bigtext2.bin" -o "$WORK/k-mur-big.aea"
EXP=$WORK/bigtext2.bin
cell cksum-murmur-big --key "$WORK/key32.bin" -i "$WORK/k-mur-big.aea"

# 5b. checksum x codec matrix (oracle fixtures, every codec under murmur64+sha256)
for a in none zlib lzma lz4 lzfse lzbitmap lzraven; do
  setup "k-mur-$a" aea encrypt -profile 1 -key "$WORK/key32.bin" -a $a -padding none -checksum murmur64 -i "$WORK/bigtext2.bin" -o "$WORK/k-mur-$a.aea"
  EXP=$WORK/bigtext2.bin
  cell cksum-mur-$a --key "$WORK/key32.bin" -i "$WORK/k-mur-$a.aea"
done
for a in none zlib lzma lz4 lzfse lzbitmap lzraven; do
  setup "k-sha-$a" aea encrypt -profile 1 -key "$WORK/key32.bin" -a $a -padding none -checksum sha256 -i "$WORK/bigtext2.bin" -o "$WORK/k-sha-$a.aea"
  EXP=$WORK/bigtext2.bin
  cell cksum-sha-$a --key "$WORK/key32.bin" -i "$WORK/k-sha-$a.aea"
done
# 5c. murmur tail boundaries: len-0 (no tail) + len-1 (1-byte tail)
: > "$WORK/kempty.bin"
setup "k-mur-empty" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -checksum murmur64 -i "$WORK/kempty.bin" -o "$WORK/k-mur-empty.aea"
EXP=$WORK/kempty.bin
cell cksum-murmur-empty --password "$PW" -i "$WORK/k-mur-empty.aea"
printf 'A' > "$WORK/one.bin"
setup "k-mur-one" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -checksum murmur64 -i "$WORK/one.bin" -o "$WORK/k-mur-one.aea"
EXP=$WORK/one.bin
cell cksum-murmur-one --password "$PW" -i "$WORK/k-mur-one.aea"
# 5d. checksum-enforced probe: sabotaged cksum() must FAIL (proves stored
# checksums verified, not skipped); intact cksum() must pass
if timedrun "$AEAD_PY" - "$REPO/proto" "$WORK/k-mur-big.aea" "$WORK/k-sha-none.aea" "$WORK/key32.bin" "$WORK/bigtext2.bin" <<'EOF' 2>/dev/null; then ok "cksum-enforced"; else bad "cksum-enforced"; fi # fx36 F3 timed
import sys
sys.path.insert(0, sys.argv[1])
import aead
mur_blob = open(sys.argv[2], "rb").read()
sha_blob = open(sys.argv[3], "rb").read()
key = open(sys.argv[4], "rb").read()
want = open(sys.argv[5], "rb").read()
real = aead.cksum
aead.cksum = lambda alg, data: b"\x00" * 8 if alg == 1 else real(alg, data)
try:
    aead.decrypt_aea(mur_blob, symkey=key)
    raise SystemExit("murmur unchecked")
except aead.FmtErr:
    pass
aead.cksum = lambda alg, data: b"\x00" * 32 if alg == 2 else real(alg, data)
try:
    aead.decrypt_aea(sha_blob, symkey=key)
    raise SystemExit("sha256 unchecked")
except aead.FmtErr:
    pass
aead.cksum = real
assert aead.decrypt_aea(mur_blob, symkey=key) == want
assert aead.decrypt_aea(sha_blob, symkey=key) == want
EOF

# 5e. auth-data forms
setup "auth2" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -auth-data-value hex:deadbeef -auth-data-value hex:0102030405060708 -i "$WORK/msg.txt" -o "$WORK/auth2.aea"
EXP=$WORK/msg.txt
cell auth-raw2 --password "$PW" -i "$WORK/auth2.aea"
setup "authkv" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -auth-data-key mykey -auth-data-value hex:deadbeef -i "$WORK/msg.txt" -o "$WORK/authkv.aea"
cell auth-kv --password "$PW" -i "$WORK/authkv.aea"
setup "auth3" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -auth-data-value hex:aa -auth-data-value hex:bbcc -auth-data-value hex:dd -i "$WORK/msg.txt" -o "$WORK/auth3.aea"
cell auth-raw3 --password "$PW" -i "$WORK/auth3.aea"
setup "authkv2" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -auth-data-key k1 -auth-data-value hex:aa -auth-data-key k2 -auth-data-value hex:bb -i "$WORK/msg.txt" -o "$WORK/authkv2.aea"
cell auth-kv2 --password "$PW" -i "$WORK/authkv2.aea"

# 6. empty
: > "$WORK/empty.bin"
setup "empty" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -i "$WORK/empty.bin" -o "$WORK/empty.aea"
EXP=$WORK/empty.bin
cell empty --password "$PW" -i "$WORK/empty.aea"

# 7. range + 8. id
setup "rg-ora" aea decrypt -password-value "$PW" -range-offset 0 -range-size 5 -i "$WORK/p5.aea" -o "$WORK/rg-ora.bin"
EXP=$WORK/rg-ora.bin
cell range-0-5 --password "$PW" --range-offset 0 --range-size 5 -i "$WORK/p5.aea"
setup "rg-ora2" aea decrypt -password-value "$PW" -range-offset 6 -i "$WORK/p5.aea" -o "$WORK/rg-ora2.bin"
EXP=$WORK/rg-ora2.bin
cell range-off-only --password "$PW" --range-offset 6 -i "$WORK/p5.aea"
setup "rg-ora0" aea decrypt -password-value "$PW" -range-offset 6 -range-size 0 -i "$WORK/p5.aea" -o "$WORK/rg-ora0.bin"
EXP=$WORK/rg-ora0.bin
cell range-size0 --password "$PW" --range-offset 6 --range-size 0 -i "$WORK/p5.aea"
setup "rg-padora" aea decrypt -password-value "$PW" -range-offset 6 -range-size 5 -i "$WORK/pad-def.aea" -o "$WORK/rg-padora.bin"
EXP=$WORK/rg-padora.bin
cell range-pad --password "$PW" --range-offset 6 --range-size 5 -i "$WORK/pad-def.aea"
OID=$(aea id -i "$WORK/p5.aea" 2>/dev/null)
PID=$(timedrun "$AEAD_PY" "$REPO/proto/aead.py" id -i "$WORK/p5.aea" 2>/dev/null) # fx36 F3 timed
if [ "$OID" = "$PID" ] && [ -n "$OID" ]; then ok "id"; else bad "id"; fi
OIDP=$(aea id -i "$WORK/pad-def.aea" 2>/dev/null)
PIDP=$(timedrun "$AEAD_PY" "$REPO/proto/aead.py" id -i "$WORK/pad-def.aea" 2>/dev/null) # fx36 F3 timed
if [ "$OIDP" = "$PIDP" ] && [ -n "$OIDP" ]; then ok "id-pad"; else bad "id-pad"; fi
head -c 100 "$WORK/p5.aea" > "$WORK/id-tr100.aea"
errpair "err-id-trunc100" aea id -i "$WORK/id-tr100.aea" -- "$AEAD_PY" "$REPO/proto/aead.py" id -i "$WORK/id-tr100.aea"
head -c 155 "$WORK/p5.aea" > "$WORK/id-tr155.aea"
errpair "err-id-trunc155" aea id -i "$WORK/id-tr155.aea" -- "$AEAD_PY" "$REPO/proto/aead.py" id -i "$WORK/id-tr155.aea"
head -c 156 "$WORK/p5.aea" > "$WORK/id-tr156.aea"
OIDT=$(aea id -i "$WORK/id-tr156.aea" 2>/dev/null)
PIDT=$(timedrun "$AEAD_PY" "$REPO/proto/aead.py" id -i "$WORK/id-tr156.aea" 2>/dev/null) # fx36 F3 timed
if [ "$OIDT" = "$PIDT" ] && [ "$PIDT" = "$OID" ] && [ -n "$OIDT" ]; then ok "id-trunc156"; else bad "id-trunc156"; fi
OIDA=$(aea id -i "$WORK/auth2.aea" 2>/dev/null)
PIDA=$(timedrun "$AEAD_PY" "$REPO/proto/aead.py" id -i "$WORK/auth2.aea" 2>/dev/null) # fx36 F3 timed
if [ "$OIDA" = "$PIDA" ] && [ -n "$OIDA" ]; then ok "id-auth"; else bad "id-auth"; fi
if (cd "$WORK" && rm -f ./- && aea decrypt -password-value "$PW" -i - -o iminus-ora.out < "$WORK/p5.aea" 2>/dev/null); then ora=0; else ora=1; fi
if (cd "$WORK" && rm -f ./- && timedrun "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i - -o iminus.out < "$WORK/p5.aea" 2>/dev/null); then pro=0; else pro=1; fi # fx36 F3 timed
if [ $ora -eq 1 ] && [ $pro -eq 1 ]; then ok "err-iminus"; else bad "err-iminus"; fi

# 8b. thread-count indifference (oracle -t 1 vs default; proto single-threaded)
setup "thr1" aea encrypt -profile 5 -password-value "$PW" -a lzma -t 1 -padding none -i "$WORK/bigtext.bin" -o "$WORK/thr1.aea"
EXP=$WORK/bigtext.bin
cell threads-t1 --password "$PW" -i "$WORK/thr1.aea"
oracmp threads-t1 -password-value "$PW" -i "$WORK/thr1.aea"

# 9. error-class parity (exit codes; both sides must reject)
errpair "err-wrongpw" aea decrypt -password-value WRONG -i "$WORK/p5.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password WRONG -i "$WORK/p5.aea" -o "$WORK/out.bin"
head -c 8 "$WORK/p5.aea" > "$WORK/tr8.aea"
errpair "err-trunc8" aea decrypt -password-value "$PW" -i "$WORK/tr8.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/tr8.aea" -o "$WORK/out.bin"
cp "$WORK/p5.aea" "$WORK/mg.aea" && printf 'Q' | dd of="$WORK/mg.aea" bs=1 seek=0 conv=notrunc 2>/dev/null
errpair "err-magic" aea decrypt -password-value "$PW" -i "$WORK/mg.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/mg.aea" -o "$WORK/out.bin"
# 9a. profile-byte @4 parity (oracle: 7->`Invalid profile: 7`, 1->`-key required`; APROBE-01)
cp "$WORK/p5.aea" "$WORK/pf7.aea" && printf '\007' | dd of="$WORK/pf7.aea" bs=1 seek=4 conv=notrunc 2>/dev/null
errpair "err-profile7" aea decrypt -password-value "$PW" -i "$WORK/pf7.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/pf7.aea" -o "$WORK/out.bin"
cp "$WORK/p5.aea" "$WORK/pf1.aea" && printf '\001' | dd of="$WORK/pf1.aea" bs=1 seek=4 conv=notrunc 2>/dev/null
errpair "err-profile1" aea decrypt -password-value "$PW" -i "$WORK/pf1.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/pf1.aea" -o "$WORK/out.bin"
# fx52 D5 preseeded variants (r35gates7 C5 matrix; authcap/sstr4 fixtures
# added here, same byte recipes as tests/test_aead_c.sh fx41 family).
# rangeoff-4x preseed deliberately absent here: py rejects it at argparse
# (rc2, preseed intact) vs C/oracle trunc0 -- a parity assert would
# false-RED on a known divergence outside the r35 C5 matrix; the C leg
# pins trunc0 in test_aead_c.sh (pre-rangeoff-4x).
cp "$WORK/p5.aea" "$WORK/authcap.aea" && printf '\001\000\000\004' | dd of="$WORK/authcap.aea" bs=1 seek=8 conv=notrunc 2>/dev/null
cp "$WORK/p5.aea" "$WORK/sstr4.aea" && python3 -c "import sys;p=sys.argv[1];b=bytearray(open(p,'rb').read());b[7]=(b[7]+4)%256;open(p,'wb').write(bytes(b))" "$WORK/sstr4.aea"
errpreI "pre-badflag" 1 2 "" aea decrypt -bogus -i "$WORK/p5.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --bogus -i "$WORK/p5.aea" -o "$WORK/out.bin"
errpreI "pre-prof9syn" 1 1 "Invalid profile: 9" aea decrypt -profile 9 -i "$WORK/p5.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --profile 9 -i "$WORK/p5.aea" -o "$WORK/out.bin"
errpre0 "pre-trunc8" aea decrypt -password-value "$PW" -i "$WORK/tr8.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/tr8.aea" -o "$WORK/out.bin"
errpre0 "pre-profile7" aea decrypt -password-value "$PW" -i "$WORK/pf7.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/pf7.aea" -o "$WORK/out.bin"
errpre0 "pre-badmagic" aea decrypt -password-value "$PW" -i "$WORK/mg.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/mg.aea" -o "$WORK/out.bin"
errpre0 "pre-authcap" aea decrypt -password-value "$PW" -i "$WORK/authcap.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/authcap.aea" -o "$WORK/out.bin"
errpre0 "pre-no-creds" aea decrypt -i "$WORK/p5.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt -i "$WORK/p5.aea" -o "$WORK/out.bin"
errpre0 "pre-wrongpw" aea decrypt -password-value WRONG -i "$WORK/p5.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password WRONG -i "$WORK/p5.aea" -o "$WORK/out.bin"
errpre0 "pre-wrongcred" aea decrypt -password-value "$PW" -i "$WORK/p1.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/p1.aea" -o "$WORK/out.bin"
errpre0 "pre-sstr4" aea decrypt -password-value "$PW" -i "$WORK/sstr4.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/sstr4.aea" -o "$WORK/out.bin"
errpre0 "pre-p5-keyextra" aea decrypt -key "$WORK/key32.bin" -i "$WORK/p5.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --key "$WORK/key32.bin" -i "$WORK/p5.aea" -o "$WORK/out.bin"
errpre0 "pre-rangeoff-neg" aea decrypt -password-value "$PW" -range-offset '-1' -i "$WORK/p5.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" --range-offset '-1' -i "$WORK/p5.aea" -o "$WORK/out.bin"
openssl ecparam -name prime256v1 -genkey -noout -out "$WORK/ec2-priv.pem" 2>/dev/null
openssl ec -in "$WORK/ec2-priv.pem" -pubout -out "$WORK/ec2-pub.pem" 2>/dev/null
errpair "err-wrongsign" aea decrypt -key "$WORK/key32.bin" -sign-pub "$WORK/ec2-pub.pem" -i "$WORK/p2.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --key "$WORK/key32.bin" --sign-pub "$WORK/ec2-pub.pem" -i "$WORK/p2.aea" -o "$WORK/out.bin"
errpair "err-p4wrongsign" aea decrypt -recipient-priv "$WORK/ec-priv.pem" -sign-pub "$WORK/ec2-pub.pem" -i "$WORK/p4.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --recipient-priv "$WORK/ec-priv.pem" --sign-pub "$WORK/ec2-pub.pem" -i "$WORK/p4.aea" -o "$WORK/out.bin"
# 9b. EC-curve parity: oracle P-256-only (encrypt rejects 384/521 pubs,
# decrypt exits 1 on 384/521 creds); proto exits 1 too. APROBE-01.
for spec in 384:secp384r1 521:secp521r1; do
  tag=${spec%%:*}; curve=${spec##*:}
  openssl ecparam -name $curve -genkey -noout -out "$WORK/ec-$tag-priv.pem" 2>/dev/null
  openssl ec -in "$WORK/ec-$tag-priv.pem" -pubout -out "$WORK/ec-$tag-pub.pem" 2>/dev/null
  errpair "err-rec-$tag" aea decrypt -recipient-priv "$WORK/ec-$tag-priv.pem" -i "$WORK/p3.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --recipient-priv "$WORK/ec-$tag-priv.pem" -i "$WORK/p3.aea" -o "$WORK/out.bin"
  errpair "err-sign-$tag" aea decrypt -sign-pub "$WORK/ec-$tag-pub.pem" -i "$WORK/p0.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --sign-pub "$WORK/ec-$tag-pub.pem" -i "$WORK/p0.aea" -o "$WORK/out.bin"
done
setup "p0u" aea encrypt -profile 0 -sign-pub "$WORK/ec-pub.pem" -a none -padding none -i "$WORK/msg.txt" -o "$WORK/p0u.aea"
errpair "err-unsigned" aea decrypt -sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0u.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0u.aea" -o "$WORK/out.bin"
errpre0 "pre-unsigned" aea decrypt -sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0u.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0u.aea" -o "$WORK/out.bin" # fx52 D5 preseed trunc0
OIDU=$(aea id -i "$WORK/p0u.aea" 2>/dev/null)
PIDU=$(timedrun "$AEAD_PY" "$REPO/proto/aead.py" id -i "$WORK/p0u.aea" 2>/dev/null) # fx36 F3 timed
if [ "$OIDU" = "$PIDU" ] && [ -n "$OIDU" ]; then ok "id-unsigned"; else bad "id-unsigned"; fi
setup "rg-auth" aea decrypt -password-value "$PW" -range-offset 0 -range-size 5 -i "$WORK/auth2.aea" -o "$WORK/rg-auth.bin"
EXP=$WORK/rg-auth.bin
cell range-auth --password "$PW" --range-offset 0 --range-size 5 -i "$WORK/auth2.aea"
cp "$WORK/p0u.aea" "$WORK/p0s.aea" && aea sign -sign-priv "$WORK/ec-priv.pem" -o "$WORK/p0s.aea" 2>/dev/null
EXP=$WORK/msg.txt
cell sign-later --sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0s.aea"
oracmp sign-later -sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0s.aea"
head -c 31 /dev/urandom > "$WORK/key31.bin"; head -c 33 /dev/urandom > "$WORK/key33.bin"
errpair "err-key31" aea decrypt -key "$WORK/key31.bin" -i "$WORK/p1.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --key "$WORK/key31.bin" -i "$WORK/p1.aea" -o "$WORK/out.bin"
EXP=$WORK/msg.txt
cell mixed-p1-pwextra --key "$WORK/key32.bin" --password "$PW" -i "$WORK/p1.aea"
cell mixed-p5-keyextra --password "$PW" --key "$WORK/key32.bin" -i "$WORK/p5.aea"
errpair "err-no-creds" aea decrypt -i "$WORK/p5.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt -i "$WORK/p5.aea" -o "$WORK/out.bin"
errpair "err-wrong-credtype" aea decrypt -password-value "$PW" -i "$WORK/p1.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/p1.aea" -o "$WORK/out.bin"
errpair "err-key33" aea decrypt -key "$WORK/key33.bin" -i "$WORK/p1.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --key "$WORK/key33.bin" -i "$WORK/p1.aea" -o "$WORK/out.bin"
# NOTE: seek=7 is the profile-u32 HIGH byte, not a strength field (APROBE-01
# byte map); err-strength* names kept for history. Oracle: exit 1 unlock-class.
cp "$WORK/p5.aea" "$WORK/ss3.aea" && printf '\003' | dd of="$WORK/ss3.aea" bs=1 seek=7 conv=notrunc 2>/dev/null
errpair "err-strength3" aea decrypt -password-value "$PW" -i "$WORK/ss3.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/ss3.aea" -o "$WORK/out.bin"
cp "$WORK/p5.aea" "$WORK/ss9.aea" && printf '\011' | dd of="$WORK/ss9.aea" bs=1 seek=7 conv=notrunc 2>/dev/null
errpair "err-strength9" aea decrypt -password-value "$PW" -i "$WORK/ss9.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/ss9.aea" -o "$WORK/out.bin"
printf '%s' "$PW" > "$WORK/pw-exact.txt"; printf '%s\n' "$PW" > "$WORK/pw-nl.txt"
EXP=$WORK/msg.txt
cell pwfile-exact --password-file "$WORK/pw-exact.txt" -i "$WORK/p5.aea"
cell pwfile-nl --password-file "$WORK/pw-nl.txt" -i "$WORK/p5.aea"
printf '%s\r\n' "$PW" > "$WORK/pw-crlf.txt"
cell pwfile-crlf --password-file "$WORK/pw-crlf.txt" -i "$WORK/p5.aea"
printf '%s\n\n' "$PW" > "$WORK/pw-2nl.txt"
cell pwfile-2nl --password-file "$WORK/pw-2nl.txt" -i "$WORK/p5.aea"
# oracle -password <file> is the file form (proto --password-file); both must MATCH
oracmp pwfile-exact -password "$WORK/pw-exact.txt" -i "$WORK/p5.aea"
oracmp pwfile-nl -password "$WORK/pw-nl.txt" -i "$WORK/p5.aea"
oracmp pwfile-crlf -password "$WORK/pw-crlf.txt" -i "$WORK/p5.aea"
oracmp pwfile-2nl -password "$WORK/pw-2nl.txt" -i "$WORK/p5.aea"
for coff in 50 200 1000; do
  cp "$WORK/pad-def.aea" "$WORK/padc-$coff.aea"
  python3 -c "import sys;p=sys.argv[1];o=int(sys.argv[2]);b=bytearray(open(p,'rb').read());b[o]^=0xFF;open(p,'wb').write(bytes(b))" "$WORK/padc-$coff.aea" "$coff"
  errpair "err-padcorr-$coff" aea decrypt -password-value "$PW" -i "$WORK/padc-$coff.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/padc-$coff.aea" -o "$WORK/out.bin"
done
# 9c. pad edges: verified range [padstart,arc); trailing bytes ignored; short pad rejected
cp "$WORK/pad-def.aea" "$WORK/pad-plus1.aea" && printf 'Z' >> "$WORK/pad-plus1.aea"
EXP=$WORK/msg.txt
cell pad-plus1 --password "$PW" -i "$WORK/pad-plus1.aea"
oracmp pad-plus1 -password-value "$PW" -i "$WORK/pad-plus1.aea"
head -c $(($(wc -c < "$WORK/pad-def.aea")-100)) "$WORK/pad-def.aea" > "$WORK/pad-short.aea"
errpair "err-pad-short" aea decrypt -password-value "$PW" -i "$WORK/pad-short.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/pad-short.aea" -o "$WORK/out.bin"
: > "$WORK/empty.bin"
setup "e-pad" aea encrypt -profile 5 -password-value "$PW" -a none -i "$WORK/empty.bin" -o "$WORK/e-pad.aea"
head -c $(($(wc -c < "$WORK/e-pad.aea")-2)) "$WORK/e-pad.aea" > "$WORK/e-short2.aea"
errpair "err-pad-short-empty" aea decrypt -password-value "$PW" -i "$WORK/e-short2.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/e-short2.aea" -o "$WORK/out.bin"
# 9d. pad-CONTENT flips (A-016B verify-or-reject; both must reject, fail-closed)
PSTART=$(($(wc -c < "$WORK/msg.txt")+18620)) # A24-6 adjudicated REJECTED-by-bed6b: pad-flip cells non-vacuous (offsets inside pad range); cells kept as-is
cp "$WORK/pad-def.aea" "$WORK/pad-flip.aea"
python3 -c "import sys;p=sys.argv[1];o=int(sys.argv[2]);b=bytearray(open(p,'rb').read());b[o]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/pad-flip.aea" "$PSTART"
errpair "err-pad-flip" aea decrypt -password-value "$PW" -i "$WORK/pad-flip.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/pad-flip.aea" -o "$WORK/out.bin"
cp "$WORK/e-pad.aea" "$WORK/e-flip.aea"
python3 -c "import sys;p=sys.argv[1];b=bytearray(open(p,'rb').read());b[158]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/e-flip.aea"
errpair "err-pad-flipe" aea decrypt -password-value "$PW" -i "$WORK/e-flip.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/e-flip.aea" -o "$WORK/out.bin"
# 9e. pad-verify across profiles (p0 default emits padlen 0 -> vacuous skip; explicit pad works)
setup "pp0" aea encrypt -profile 0 -sign-priv "$WORK/ec-priv.pem" -a none -padding 4096 -i "$WORK/msg.txt" -o "$WORK/pp0.aea"
cp "$WORK/pp0.aea" "$WORK/ppf0.aea"
python3 -c "import sys;p=sys.argv[1];b=bytearray(open(p,'rb').read());b[-1]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/ppf0.aea"
errpair "err-padflip-p0" aea decrypt -sign-pub "$WORK/ec-pub.pem" -i "$WORK/ppf0.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --sign-pub "$WORK/ec-pub.pem" -i "$WORK/ppf0.aea" -o "$WORK/out.bin"
setup "pp1" aea encrypt -profile 1 -key "$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/pp1.aea"
setup "pp2" aea encrypt -profile 2 -key "$WORK/key32.bin" -sign-priv "$WORK/ec-priv.pem" -a none -i "$WORK/msg.txt" -o "$WORK/pp2.aea"
setup "pp3" aea encrypt -profile 3 -recipient-pub "$WORK/ec-pub.pem" -a none -i "$WORK/msg.txt" -o "$WORK/pp3.aea"
setup "pp4" aea encrypt -profile 4 -recipient-pub "$WORK/ec-pub.pem" -sign-priv "$WORK/ec-priv.pem" -a none -i "$WORK/msg.txt" -o "$WORK/pp4.aea"
for p in 1 2 3 4; do
  OC=$(creds_for "$p" ora); PC=$(creds_for "$p" pro)
  cp "$WORK/pp$p.aea" "$WORK/ppf$p.aea"
  python3 -c "import sys;p=sys.argv[1];b=bytearray(open(p,'rb').read());b[-1]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/ppf$p.aea"
  # shellcheck disable=SC2086
  errpair "err-padflip-p$p" aea decrypt $OC -i "$WORK/ppf$p.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt $PC -i "$WORK/ppf$p.aea" -o "$WORK/out.bin"
done
# 9f. A-017 R1/R2 regression bed (8 tag/data flips; both sides reject via real HMAC checks)
setup "a17" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -checksum sha256 -i "$WORK/msg.txt" -o "$WORK/a17.aea"
for off in 50 80 130 200 10396 10428 10460 18620; do
  cp "$WORK/a17.aea" "$WORK/a17f.aea"
  python3 -c "import sys;p=sys.argv[1];o=int(sys.argv[2]);b=bytearray(open(p,'rb').read());b[o]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/a17f.aea" "$off"
  errpair "err-a17-$off" aea decrypt -password-value "$PW" -i "$WORK/a17f.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/a17f.aea" -o "$WORK/out.bin"
done
KHEX=$(python3 -c "import sys;print(sys.stdin.buffer.read().hex())" < "$WORK/key32.bin")
KB64=$(python3 -c "import sys,base64;print(base64.b64encode(sys.stdin.buffer.read()).decode())" < "$WORK/key32.bin")
EXP=$WORK/msg.txt
cell keyval-hex --key-value "hex:$KHEX" -i "$WORK/p1.aea"
cell keyval-b64 --key-value "base64:$KB64" -i "$WORK/p1.aea"
oracmp keyval-hex -key-value "hex:$KHEX" -i "$WORK/p1.aea"
oracmp keyval-b64 -key-value "base64:$KB64" -i "$WORK/p1.aea"
errpair "err-kv-bare" aea decrypt -key-value "$KHEX" -i "$WORK/p1.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --key-value "$KHEX" -i "$WORK/p1.aea" -o "$WORK/out.bin"
errpair "err-kv-0x" aea decrypt -key-value "0x$KHEX" -i "$WORK/p1.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --key-value "0x$KHEX" -i "$WORK/p1.aea" -o "$WORK/out.bin"
SPW='  spaced-battery-password-32ch-abcd  '
setup "sp" aea encrypt -profile 5 -password-value "$SPW" -a none -padding none -i "$WORK/msg.txt" -o "$WORK/sp.aea"
printf '%s' "$SPW" > "$WORK/sp-exact.txt"; printf '%s\n' "$SPW" > "$WORK/sp-nl.txt"; printf 'spaced-battery-password-32ch-abcd' > "$WORK/sp-strip.txt"
cell pwspace-value --password "$SPW" -i "$WORK/sp.aea"
cell pwspace-file --password-file "$WORK/sp-exact.txt" -i "$WORK/sp.aea"
cell pwspace-nl --password-file "$WORK/sp-nl.txt" -i "$WORK/sp.aea"
oracmp pwspace-value -password-value "$SPW" -i "$WORK/sp.aea"
oracmp pwspace-file -password "$WORK/sp-exact.txt" -i "$WORK/sp.aea"
oracmp pwspace-nl -password "$WORK/sp-nl.txt" -i "$WORK/sp.aea"
errpair "err-pwspace-strip" aea decrypt -password "$WORK/sp-strip.txt" -i "$WORK/sp.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password-file "$WORK/sp-strip.txt" -i "$WORK/sp.aea" -o "$WORK/out.bin"
cp "$WORK/key32.bin" "$WORK/key32nl.bin" && printf '\n' >> "$WORK/key32nl.bin"
errpair "err-key32nl" aea decrypt -key "$WORK/key32nl.bin" -i "$WORK/p1.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --key "$WORK/key32nl.bin" -i "$WORK/p1.aea" -o "$WORK/out.bin"
setup "gen" aea encrypt -profile 1 -key "$WORK/genkey.txt" -key-gen -a none -padding none -i "$WORK/msg.txt" -o "$WORK/gen.aea"
cell keygen-file --key "$WORK/genkey.txt" -i "$WORK/gen.aea"
if [ "$(wc -c < "$WORK/genkey.txt")" -eq 69 ] && head -c 4 "$WORK/genkey.txt" | grep -q "hex:"; then ok "keygen-format"; else bad "keygen-format"; fi
if aea decrypt -key "$WORK/genkey.txt" -i "$WORK/gen.aea" -o "$WORK/out.bin" 2>/dev/null && cmp -s "$WORK/out.bin" "$WORK/msg.txt"; then ok "keygen-oracle"; else bad "keygen-oracle"; fi

# 9g. block-size flag indifference (same bytes as default @small input)
for b in 64k 1m; do
  setup "blk-$b" aea encrypt -profile 5 -password-value "$PW" -a zlib -b $b -padding none -i "$WORK/msg.txt" -o "$WORK/blk-$b.aea"
  EXP=$WORK/msg.txt
  cell block-$b --password "$PW" -i "$WORK/blk-$b.aea"
done

# 10. append
printf 'APPENDED-DATA-BLOCK' > "$WORK/app-in.bin"
cp "$WORK/p5.aea" "$WORK/app.aea"
aea append -password-value "$PW" -i "$WORK/app-in.bin" -o "$WORK/app.aea" 2>"$WORK/app.err" || { echo "HARNESS-ERROR append failed rc=$?: $(cat "$WORK/app.err")" >&2; exit 2; } # A24-7 was bare no-rc (setup() class)
cat "$WORK/msg.txt" "$WORK/app-in.bin" > "$WORK/app-exp.bin"
EXP=$WORK/app-exp.bin
cell append --password "$PW" -i "$WORK/app.aea"
oracmp append -password-value "$PW" -i "$WORK/app.aea"

# 10b. raw concat: oracle decrypts FIRST archive only (unlike append); proto agrees
printf 'second message\n' > "$WORK/msg2.txt"
setup "b" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -i "$WORK/msg2.txt" -o "$WORK/b.aea"
cat "$WORK/p5.aea" "$WORK/b.aea" > "$WORK/cat.aea"
EXP=$WORK/msg.txt
cell concat-first-only --password "$PW" -i "$WORK/cat.aea"
oracmp concat-first-only -password-value "$PW" -i "$WORK/cat.aea"

# 10c. stdio paths (oracle: omit -i = stdin, omit -o = stdout, -o - = literal file `-`; APROBE-01/A-001)
if timedrun "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -o "$WORK/stdin.out" < "$WORK/p5.aea" 2>/dev/null \
   && cmp -s "$WORK/stdin.out" "$WORK/msg.txt"; then ok "stdin"; else bad "stdin"; fi # fx36 F3 timed
if timedrun "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/p5.aea" > "$WORK/stdout.out" 2>/dev/null \
   && cmp -s "$WORK/stdout.out" "$WORK/msg.txt"; then ok "stdout"; else bad "stdout"; fi # fx36 F3 timed
if (cd "$WORK" && timedrun "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/p5.aea" -o - 2>/dev/null) \
   && cmp -s "$WORK/-" "$WORK/msg.txt"; then ok "dash-o-literal"; else bad "dash-o-literal"; fi # fx36 F3 timed
rm -f "$WORK/-"
if aea decrypt -password-value "$PW" -o "$WORK/ostdin.out" < "$WORK/p5.aea" 2>/dev/null \
   && cmp -s "$WORK/ostdin.out" "$WORK/msg.txt"; then ok "ora-stdin"; else bad "ora-stdin"; fi
if aea decrypt -password-value "$PW" -i "$WORK/p5.aea" > "$WORK/ostdout.out" 2>/dev/null \
   && cmp -s "$WORK/ostdout.out" "$WORK/msg.txt"; then ok "ora-stdout"; else bad "ora-stdout"; fi
if (cd "$WORK" && aea decrypt -password-value "$PW" -i "$WORK/p5.aea" -o - 2>/dev/null) \
   && cmp -s "$WORK/-" "$WORK/msg.txt"; then ok "ora-dash-o-literal"; else bad "ora-dash-o-literal"; fi
rm -f "$WORK/-"

# 11. A-019 G1: multi-cluster cells (p5/-a none/sha256/pad-none; own APROBE-103 walk)
head -c 268435457 /dev/zero > "$WORK/z2.bin"
setup "mc2" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -checksum sha256 -i "$WORK/z2.bin" -o "$WORK/mc2.aea"
if [ "$(wc -c < "$WORK/mc2.aea" | tr -d ' ')" -eq 268472541 ]; then ok "mc2-size"; else bad "mc2-size"; fi
EXP=$WORK/z2.bin
cell mc2-happy --password "$PW" -i "$WORK/mc2.aea"
oracmp mc2-happy -password-value "$PW" -i "$WORK/mc2.aea"
# C1 = [0,268454076): prologue 156 + table 18464 + 256MiB payload; C2 hdr follows
cp "$WORK/mc2.aea" "$WORK/mc2f-hdr.aea"
python3 -c "import sys;p=sys.argv[1];b=bytearray(open(p,'rb').read());b[5000]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/mc2f-hdr.aea"
errpair "err-mc2-c1hdr" aea decrypt -password-value "$PW" -i "$WORK/mc2f-hdr.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/mc2f-hdr.aea" -o "$WORK/out.bin"
cp "$WORK/mc2.aea" "$WORK/mc2f-seg.aea"
python3 -c "import sys;p=sys.argv[1];b=bytearray(open(p,'rb').read());b[1067195]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/mc2f-seg.aea"
errpair "err-mc2-c1seg" aea decrypt -password-value "$PW" -i "$WORK/mc2f-seg.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/mc2f-seg.aea" -o "$WORK/out.bin"
cp "$WORK/mc2.aea" "$WORK/mc2f-end.aea"
python3 -c "import sys;p=sys.argv[1];b=bytearray(open(p,'rb').read());b[268454075]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/mc2f-end.aea"
errpair "err-mc2-c1end" aea decrypt -password-value "$PW" -i "$WORK/mc2f-end.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/mc2f-end.aea" -o "$WORK/out.bin"
# MT thread-shape: default-threads MT stanza (0x9e05 family) vs -t1 single-thread (0xde108400); exits agree.
# OS-pinned oracle bytes: macOS 27.0.1 def=0x9e05cc00; macOS 27.2 def=0x9e059000 (low-16 sub-code
# version-variable, verified identical across default/-t2/-t4/-t8 on 27.2 hw.ncpu=18); -t1=0xde108400
# stable on both. Match the stable 0x9e05 family prefix so the stanza distinction survives re-pins.
aea decrypt -password-value "$PW" -i "$WORK/mc2f-hdr.aea" -o "$WORK/out.bin" 2>"$WORK/mt-def.err"; edef=$?
aea decrypt -t 1 -password-value "$PW" -i "$WORK/mc2f-hdr.aea" -o "$WORK/out.bin" 2>"$WORK/mt-t1.err"; et1=$?
if [ $edef -eq 1 ] && [ $et1 -eq 1 ] \
   && grep -q '0x9e05' "$WORK/mt-def.err" && grep -q '0xde108400' "$WORK/mt-t1.err" \
   && ! cmp -s "$WORK/mt-def.err" "$WORK/mt-t1.err"; then ok "ora-mt-threadshape"; else bad "ora-mt-threadshape"; fi
head -c 536870913 /dev/zero > "$WORK/z3.bin"
setup "mc3" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -checksum sha256 -i "$WORK/z3.bin" -o "$WORK/mc3.aea"
if [ "$(wc -c < "$WORK/mc3.aea" | tr -d ' ')" -eq 536926461 ]; then ok "mc3-size"; else bad "mc3-size"; fi
EXP=$WORK/z3.bin
cell mc3-happy --password "$PW" -i "$WORK/mc3.aea"
oracmp mc3-happy -password-value "$PW" -i "$WORK/mc3.aea"

# 12. A-019 G2: conforming-but-unpinned shapes
cp "$WORK/p5.aea" "$WORK/pf6.aea" && printf '\006' | dd of="$WORK/pf6.aea" bs=1 seek=4 conv=notrunc 2>/dev/null
errpair "err-profile6" aea decrypt -password-value "$PW" -i "$WORK/pf6.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/pf6.aea" -o "$WORK/out.bin"
cp "$WORK/p5.aea" "$WORK/pad-plus1u.aea" && printf 'Z' >> "$WORK/pad-plus1u.aea"
EXP=$WORK/msg.txt
cell pad-plus1-unpadded --password "$PW" -i "$WORK/pad-plus1u.aea"
oracmp pad-plus1-unpadded -password-value "$PW" -i "$WORK/pad-plus1u.aea"
EXP=$WORK/empty.bin
cell range-past-eof --password "$PW" --range-offset 999999999 -i "$WORK/p5.aea"
oracmp range-past-eof -password-value "$PW" -range-offset 999999999 -i "$WORK/p5.aea"
EXP=$WORK/msg.txt
cell range-huge --password "$PW" --range-offset 0 --range-size 999999 -i "$WORK/p5.aea"
oracmp range-huge -password-value "$PW" -range-offset 0 -range-size 999999 -i "$WORK/p5.aea"
if timedrun "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/p5.aea" -o /dev/null 2>/dev/null; then ok "devnull"; else bad "devnull"; fi # fx36 F3 timed
if aea decrypt -password-value "$PW" -i "$WORK/p5.aea" -o /dev/null 2>/dev/null; then ok "ora-devnull"; else bad "ora-devnull"; fi
cp "$WORK/p5.aea" "$WORK/segf-null.aea"
python3 -c "import sys;p=sys.argv[1];b=bytearray(open(p,'rb').read());b[200]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/segf-null.aea"
errpair "err-devnull-segf" aea decrypt -password-value "$PW" -i "$WORK/segf-null.aea" -o /dev/null -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/segf-null.aea" -o /dev/null
setup "eauth" aea encrypt -profile 5 -password-value "$PW" -a none -padding none -auth-data-value hex:deadbeef -i "$WORK/empty.bin" -o "$WORK/eauth.aea"
EXP=$WORK/empty.bin
cell empty-auth --password "$PW" -i "$WORK/eauth.aea"
oracmp empty-auth -password-value "$PW" -i "$WORK/eauth.aea"
for aoff in 20 100 150; do
  cp "$WORK/auth2.aea" "$WORK/authf.aea"
  python3 -c "import sys;p=sys.argv[1];o=int(sys.argv[2]);b=bytearray(open(p,'rb').read());b[o]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/authf.aea" "$aoff"
  errpair "err-authflip-$aoff" aea decrypt -password-value "$PW" -i "$WORK/authf.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$PW" -i "$WORK/authf.aea" -o "$WORK/out.bin"
done
for soff in 1000 5000; do
  cp "$WORK/p0.aea" "$WORK/p0f.aea"
  python3 -c "import sys;p=sys.argv[1];o=int(sys.argv[2]);b=bytearray(open(p,'rb').read());b[o]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/p0f.aea" "$soff"
  errpair "err-p0sig-$soff" aea decrypt -sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0f.aea" -o "$WORK/out.bin" -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt --sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0f.aea" -o "$WORK/out.bin"
done
cp "$WORK/p0.aea" "$WORK/p0sp.aea"
python3 -c "import sys;p=sys.argv[1];b=bytearray(open(p,'rb').read());b[100]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/p0sp.aea"
EXP=$WORK/msg.txt
cell p0-spare-100 --sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0sp.aea"
oracmp p0-spare-100 -sign-pub "$WORK/ec-pub.pem" -i "$WORK/p0sp.aea"
# -t1 decrypt invariance (single-cluster): exits + stderr + bytes identical, 5 shapes
cp "$WORK/p5.aea" "$WORK/t1-segf.aea"
python3 -c "import sys;p=sys.argv[1];b=bytearray(open(p,'rb').read());b[200]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/t1-segf.aea"
cp "$WORK/pad-def.aea" "$WORK/t1-padf.aea"
python3 -c "import sys;p=sys.argv[1];o=int(sys.argv[2]);b=bytearray(open(p,'rb').read());b[o]^=0x01;open(p,'wb').write(bytes(b))" "$WORK/t1-padf.aea" "$PSTART"
for shape in happy:p5.aea:good wrongpw:p5.aea:bad trunc8:tr8.aea:good segflip:t1-segf.aea:good padflip:t1-padf.aea:good; do
  nm=${shape%%:*}; rest=${shape#*:}; fn=${rest%%:*}; pwk=${rest##*:}
  if [ "$pwk" = bad ]; then PWA=WRONG; else PWA=$PW; fi
  aea decrypt -password-value "$PWA" -i "$WORK/$fn" -o "$WORK/t1-o1.bin" 2>"$WORK/t1-s1"; e1=$?
  aea decrypt -t 1 -password-value "$PWA" -i "$WORK/$fn" -o "$WORK/t1-o2.bin" 2>"$WORK/t1-s2"; e2=$?
  if [ $e1 -eq $e2 ] && cmp -s "$WORK/t1-s1" "$WORK/t1-s2" && cmp -s "$WORK/t1-o1.bin" "$WORK/t1-o2.bin" 2>/dev/null; then ok "ora-t1-ident-$nm"; else bad "ora-t1-ident-$nm"; fi
done

# p5 short-password decrypt (fx16pw oracle texts: argv len<8 ->
# "Invalid password"; 8..19 derives -> "Failed to unlock container").
pwdec() { # tag password expected-text
  tag=$1; pw=$2; exp=$3
  if aea decrypt -password-value "$pw" -i "$WORK/p5.aea" -o "$WORK/out.bin" 2>"$WORK/err-ora.txt"; then ora=0; else ora=1; fi
  if timedrun "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "$pw" -i "$WORK/p5.aea" -o "$WORK/out.bin" 2>"$WORK/err.txt"; then pro=0; else pro=1; fi # fx36 F3 timed
  if [ $ora -eq 1 ] && [ $pro -eq 1 ] && grep -qF "$exp" "$WORK/err.txt" && grep -qF "$exp" "$WORK/err-ora.txt"; then ok "err-pwdec-$tag"; else bad "err-pwdec-$tag"; fi
}
# empty CLI arg -> oracle "Invalid password" (rc 1 both sides below)
if aea decrypt -password-value "" -i "$WORK/p5.aea" -o "$WORK/out.bin" 2>/dev/null; then _ora=0; else _ora=1; fi
if timedrun "$AEAD_PY" "$REPO/proto/aead.py" decrypt --password "" -i "$WORK/p5.aea" -o "$WORK/out.bin" 2>"$WORK/err.txt"; then _pro=0; else _pro=1; fi # A24-9 oracle leg added (was proto-only); fx36 F3 timed
if [ "$_ora" -eq 1 ] && [ "$_pro" -eq 1 ]; then ok "err-pwdec-empty"; else bad "err-pwdec-empty(ora=$_ora pro=$_pro)"; fi
pwdec "short" "short" "Invalid password"
pwdec "19" "xxxxxxxxxxxxxxxxxxx" "Failed to unlock container"
pwdec "19B" "$(python3 -c "print('é'*9+'x',end='')")" "Failed to unlock container"

# fx52 D6 (r35gates7 C6): encrypt p0 + key presence gate, py+oracle.
# Spellings {--key file16, --key file32, --key-value hex16, --key '' empty,
# attached --key=VAL} x orders {key-first, p0-first}: rc1 + first line
# "Invalid options for profile" (py prefixed "aead: ", oracle bare), absent
# -o stays absent per leg. Oracle has no "=" parser, so the attached
# spelling compares as rc1 "Invalid argument: -key=..." instead (r35 C6
# ora eq-file rows) -- ora compare only where the shape supports it.
# Empty-string key must fire the gate (presence, not value).
head -c 16 /dev/urandom > "$WORK/key16.bin"
rm -f "$WORK/out.bin"; timedrun "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 0 --key "$WORK/key16.bin" -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-py.err"; _prc=$?; _pe=0; [ -e "$WORK/out.bin" ] && _pe=1; _py1=$(head -n 1 "$WORK/p0-py.err")
rm -f "$WORK/out.bin"; timedrun aea encrypt -profile 0 -key "$WORK/key16.bin" -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-ora.err"; _orc=$?; _oe=0; [ -e "$WORK/out.bin" ] && _oe=1; _or1=$(head -n 1 "$WORK/p0-ora.err")
if [ $_prc -eq 1 ] && [ $_orc -eq 1 ] && [ $_pe -eq 0 ] && [ $_oe -eq 0 ] && [ "$_py1" = "aead: Invalid options for profile" ] && [ "$_or1" = "Invalid options for profile" ]; then ok "p0-key16-p1st"; else bad "p0-key16-p1st(prc=$_prc orc=$_orc pe=$_pe oe=$_oe py=$_py1 ora=$_or1)"; fi
rm -f "$WORK/out.bin"; timedrun "$AEAD_PY" "$REPO/proto/aead.py" encrypt --key "$WORK/key16.bin" --profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-py.err"; _prc=$?; _pe=0; [ -e "$WORK/out.bin" ] && _pe=1; _py1=$(head -n 1 "$WORK/p0-py.err")
rm -f "$WORK/out.bin"; timedrun aea encrypt -key "$WORK/key16.bin" -profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-ora.err"; _orc=$?; _oe=0; [ -e "$WORK/out.bin" ] && _oe=1; _or1=$(head -n 1 "$WORK/p0-ora.err")
if [ $_prc -eq 1 ] && [ $_orc -eq 1 ] && [ $_pe -eq 0 ] && [ $_oe -eq 0 ] && [ "$_py1" = "aead: Invalid options for profile" ] && [ "$_or1" = "Invalid options for profile" ]; then ok "p0-key16-k1st"; else bad "p0-key16-k1st(prc=$_prc orc=$_orc pe=$_pe oe=$_oe py=$_py1 ora=$_or1)"; fi
rm -f "$WORK/out.bin"; timedrun "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 0 --key "$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-py.err"; _prc=$?; _pe=0; [ -e "$WORK/out.bin" ] && _pe=1; _py1=$(head -n 1 "$WORK/p0-py.err")
rm -f "$WORK/out.bin"; timedrun aea encrypt -profile 0 -key "$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-ora.err"; _orc=$?; _oe=0; [ -e "$WORK/out.bin" ] && _oe=1; _or1=$(head -n 1 "$WORK/p0-ora.err")
if [ $_prc -eq 1 ] && [ $_orc -eq 1 ] && [ $_pe -eq 0 ] && [ $_oe -eq 0 ] && [ "$_py1" = "aead: Invalid options for profile" ] && [ "$_or1" = "Invalid options for profile" ]; then ok "p0-key32-p1st"; else bad "p0-key32-p1st(prc=$_prc orc=$_orc pe=$_pe oe=$_oe py=$_py1 ora=$_or1)"; fi
rm -f "$WORK/out.bin"; timedrun "$AEAD_PY" "$REPO/proto/aead.py" encrypt --key "$WORK/key32.bin" --profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-py.err"; _prc=$?; _pe=0; [ -e "$WORK/out.bin" ] && _pe=1; _py1=$(head -n 1 "$WORK/p0-py.err")
rm -f "$WORK/out.bin"; timedrun aea encrypt -key "$WORK/key32.bin" -profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-ora.err"; _orc=$?; _oe=0; [ -e "$WORK/out.bin" ] && _oe=1; _or1=$(head -n 1 "$WORK/p0-ora.err")
if [ $_prc -eq 1 ] && [ $_orc -eq 1 ] && [ $_pe -eq 0 ] && [ $_oe -eq 0 ] && [ "$_py1" = "aead: Invalid options for profile" ] && [ "$_or1" = "Invalid options for profile" ]; then ok "p0-key32-k1st"; else bad "p0-key32-k1st(prc=$_prc orc=$_orc pe=$_pe oe=$_oe py=$_py1 ora=$_or1)"; fi
rm -f "$WORK/out.bin"; timedrun "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 0 --key-value "hex:000102030405060708090a0b0c0d0e0f" -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-py.err"; _prc=$?; _pe=0; [ -e "$WORK/out.bin" ] && _pe=1; _py1=$(head -n 1 "$WORK/p0-py.err")
rm -f "$WORK/out.bin"; timedrun aea encrypt -profile 0 -key-value "hex:000102030405060708090a0b0c0d0e0f" -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-ora.err"; _orc=$?; _oe=0; [ -e "$WORK/out.bin" ] && _oe=1; _or1=$(head -n 1 "$WORK/p0-ora.err")
if [ $_prc -eq 1 ] && [ $_orc -eq 1 ] && [ $_pe -eq 0 ] && [ $_oe -eq 0 ] && [ "$_py1" = "aead: Invalid options for profile" ] && [ "$_or1" = "Invalid options for profile" ]; then ok "p0-kvhex16-p1st"; else bad "p0-kvhex16-p1st(prc=$_prc orc=$_orc pe=$_pe oe=$_oe py=$_py1 ora=$_or1)"; fi
rm -f "$WORK/out.bin"; timedrun "$AEAD_PY" "$REPO/proto/aead.py" encrypt --key-value "hex:000102030405060708090a0b0c0d0e0f" --profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-py.err"; _prc=$?; _pe=0; [ -e "$WORK/out.bin" ] && _pe=1; _py1=$(head -n 1 "$WORK/p0-py.err")
rm -f "$WORK/out.bin"; timedrun aea encrypt -key-value "hex:000102030405060708090a0b0c0d0e0f" -profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-ora.err"; _orc=$?; _oe=0; [ -e "$WORK/out.bin" ] && _oe=1; _or1=$(head -n 1 "$WORK/p0-ora.err")
if [ $_prc -eq 1 ] && [ $_orc -eq 1 ] && [ $_pe -eq 0 ] && [ $_oe -eq 0 ] && [ "$_py1" = "aead: Invalid options for profile" ] && [ "$_or1" = "Invalid options for profile" ]; then ok "p0-kvhex16-k1st"; else bad "p0-kvhex16-k1st(prc=$_prc orc=$_orc pe=$_pe oe=$_oe py=$_py1 ora=$_or1)"; fi
rm -f "$WORK/out.bin"; timedrun "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 0 --key '' -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-py.err"; _prc=$?; _pe=0; [ -e "$WORK/out.bin" ] && _pe=1; _py1=$(head -n 1 "$WORK/p0-py.err")
rm -f "$WORK/out.bin"; timedrun aea encrypt -profile 0 -key '' -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-ora.err"; _orc=$?; _oe=0; [ -e "$WORK/out.bin" ] && _oe=1; _or1=$(head -n 1 "$WORK/p0-ora.err")
if [ $_prc -eq 1 ] && [ $_orc -eq 1 ] && [ $_pe -eq 0 ] && [ $_oe -eq 0 ] && [ "$_py1" = "aead: Invalid options for profile" ] && [ "$_or1" = "Invalid options for profile" ]; then ok "p0-keyempty-p1st"; else bad "p0-keyempty-p1st(prc=$_prc orc=$_orc pe=$_pe oe=$_oe py=$_py1 ora=$_or1)"; fi
rm -f "$WORK/out.bin"; timedrun "$AEAD_PY" "$REPO/proto/aead.py" encrypt --key '' --profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-py.err"; _prc=$?; _pe=0; [ -e "$WORK/out.bin" ] && _pe=1; _py1=$(head -n 1 "$WORK/p0-py.err")
rm -f "$WORK/out.bin"; timedrun aea encrypt -key '' -profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-ora.err"; _orc=$?; _oe=0; [ -e "$WORK/out.bin" ] && _oe=1; _or1=$(head -n 1 "$WORK/p0-ora.err")
if [ $_prc -eq 1 ] && [ $_orc -eq 1 ] && [ $_pe -eq 0 ] && [ $_oe -eq 0 ] && [ "$_py1" = "aead: Invalid options for profile" ] && [ "$_or1" = "Invalid options for profile" ]; then ok "p0-keyempty-k1st"; else bad "p0-keyempty-k1st(prc=$_prc orc=$_orc pe=$_pe oe=$_oe py=$_py1 ora=$_or1)"; fi
rm -f "$WORK/out.bin"; timedrun "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 0 "--key=$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-py.err"; _prc=$?; _pe=0; [ -e "$WORK/out.bin" ] && _pe=1; _py1=$(head -n 1 "$WORK/p0-py.err")
rm -f "$WORK/out.bin"; timedrun aea encrypt -profile 0 "-key=$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-ora.err"; _orc=$?; _oe=0; [ -e "$WORK/out.bin" ] && _oe=1; _or1=$(head -n 1 "$WORK/p0-ora.err")
if [ $_prc -eq 1 ] && [ $_orc -eq 1 ] && [ $_pe -eq 0 ] && [ $_oe -eq 0 ] && [ "$_py1" = "aead: Invalid options for profile" ] && printf '%s' "$_or1" | grep -qF -e "Invalid argument: -key="; then ok "p0-keyattached-p1st"; else bad "p0-keyattached-p1st(prc=$_prc orc=$_orc pe=$_pe oe=$_oe py=$_py1 ora=$_or1)"; fi
rm -f "$WORK/out.bin"; timedrun "$AEAD_PY" "$REPO/proto/aead.py" encrypt "--key=$WORK/key32.bin" --profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-py.err"; _prc=$?; _pe=0; [ -e "$WORK/out.bin" ] && _pe=1; _py1=$(head -n 1 "$WORK/p0-py.err")
rm -f "$WORK/out.bin"; timedrun aea encrypt "-key=$WORK/key32.bin" -profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-ora.err"; _orc=$?; _oe=0; [ -e "$WORK/out.bin" ] && _oe=1; _or1=$(head -n 1 "$WORK/p0-ora.err")
if [ $_prc -eq 1 ] && [ $_orc -eq 1 ] && [ $_pe -eq 0 ] && [ $_oe -eq 0 ] && [ "$_py1" = "aead: Invalid options for profile" ] && printf '%s' "$_or1" | grep -qF -e "Invalid argument: -key="; then ok "p0-keyattached-k1st"; else bad "p0-keyattached-k1st(prc=$_prc orc=$_orc pe=$_pe oe=$_oe py=$_py1 ora=$_or1)"; fi
# fx52 D6 dashk pin: literal "-kVAL" never reaches the p0 gate (py rc2
# usage, oracle rc1 "Invalid argument: -k"; r35 C6 dashk rows). Pinned to
# proven rc + absent -o, both orders; attached --key=VAL above carries
# the Invalid-options pin.
rm -f "$WORK/out.bin"; timedrun "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 0 "-k$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-py.err"; _prc=$?; _pe=0; [ -e "$WORK/out.bin" ] && _pe=1; _py1=$(head -n 1 "$WORK/p0-py.err")
rm -f "$WORK/out.bin"; timedrun aea encrypt -profile 0 "-k$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-ora.err"; _orc=$?; _oe=0; [ -e "$WORK/out.bin" ] && _oe=1; _or1=$(head -n 1 "$WORK/p0-ora.err")
if [ $_prc -eq 2 ] && [ $_orc -eq 1 ] && [ $_pe -eq 0 ] && [ $_oe -eq 0 ] && printf '%s' "$_py1" | grep -qF -e "usage:" && printf '%s' "$_or1" | grep -qF -e "Invalid argument: -k"; then ok "p0-dashkattached-p1st"; else bad "p0-dashkattached-p1st(prc=$_prc orc=$_orc pe=$_pe oe=$_oe py=$_py1 ora=$_or1)"; fi
rm -f "$WORK/out.bin"; timedrun "$AEAD_PY" "$REPO/proto/aead.py" encrypt "-k$WORK/key32.bin" --profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-py.err"; _prc=$?; _pe=0; [ -e "$WORK/out.bin" ] && _pe=1; _py1=$(head -n 1 "$WORK/p0-py.err")
rm -f "$WORK/out.bin"; timedrun aea encrypt "-k$WORK/key32.bin" -profile 0 -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-ora.err"; _orc=$?; _oe=0; [ -e "$WORK/out.bin" ] && _oe=1; _or1=$(head -n 1 "$WORK/p0-ora.err")
if [ $_prc -eq 2 ] && [ $_orc -eq 1 ] && [ $_pe -eq 0 ] && [ $_oe -eq 0 ] && printf '%s' "$_py1" | grep -qF -e "usage:" && printf '%s' "$_or1" | grep -qF -e "Invalid argument: -k"; then ok "p0-dashkattached-k1st"; else bad "p0-dashkattached-k1st(prc=$_prc orc=$_orc pe=$_pe oe=$_oe py=$_py1 ora=$_or1)"; fi
# fx52 D6 Essen: one preseeded -o intact cell (gate order: invalid-options
# before -o creation; r35 C6 preseed-intact rows).
pre_seed_outbin; _mt0=$(stat -f %m "$WORK/out.bin")
timedrun "$AEAD_PY" "$REPO/proto/aead.py" encrypt --profile 0 --key "$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-py.err"; _prc=$?; _py1=$(head -n 1 "$WORK/p0-py.err"); _pok=0; cmp -s "$WORK/out.bin" "$WORK/out.bin.sent" && [ "$(stat -f %m "$WORK/out.bin")" = "$_mt0" ] && _pok=1
pre_seed_outbin; _mt0=$(stat -f %m "$WORK/out.bin")
timedrun aea encrypt -profile 0 -key "$WORK/key32.bin" -a none -i "$WORK/msg.txt" -o "$WORK/out.bin" 2>"$WORK/p0-ora.err"; _orc=$?; _or1=$(head -n 1 "$WORK/p0-ora.err"); _ook=0; cmp -s "$WORK/out.bin" "$WORK/out.bin.sent" && [ "$(stat -f %m "$WORK/out.bin")" = "$_mt0" ] && _ook=1
rm -f "$WORK/out.bin.sent"
if [ $_prc -eq 1 ] && [ $_orc -eq 1 ] && [ "$_py1" = "aead: Invalid options for profile" ] && [ "$_or1" = "Invalid options for profile" ] && [ $_pok -eq 1 ] && [ $_ook -eq 1 ]; then ok "p0-pre-key32-intact"; else bad "p0-pre-key32-intact(prc=$_prc orc=$_orc py=$_py1 ora=$_or1 pok=$_pok ook=$_ook)"; fi

echo "PASS=$PASS FAIL=$FAIL"
[ "$FAIL" -eq 0 ] && [ "$PASS" -gt 0 ] # A24-10 zero-cell green refused
