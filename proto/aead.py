#!/usr/bin/env python3
"""aead.py v1 -- AEA-decrypt/encrypt PROTOTYPE (REFERENCE ONLY, not deliverable).

Clean-room decode + encode of Apple Encrypted Archives from behavior beds
(APROBE-01) + allow-listed OSS craft (kinnay/AEA row A-006/5). Validates
against the oracle only. v1 scope: profiles 0-5, checksums none+murmur64+
sha256, segment codecs none+zlib+lzma+lz4+lzfse+lzbitmap+lzraven,
range-decrypt, id. Encrypt: sealed profiles only (sign-priv required for
0/2/4); scrypt strength 0; padding absent=profile-default (P0 none, P1-P5
Padme), adaptive=Padme, dash/padme tokens=profile-default, none/0/numeric;
lzbitmap/lzraven have no encoder in v1.
"""

import argparse
import base64
import ctypes
import hashlib
import hmac
import importlib.util
import io
import lzma
import os
import stat
import struct
import sys
import tempfile
import zlib

try:
    from rb2 import suffix_value
except ImportError:  # proto/ standalone: shared core lives in ../src.
    # Load by explicit path; never mutate the host process sys.path.
    _rb2_path = os.path.join(os.path.dirname(os.path.abspath(__file__)),
                             "..", "src", "rb2.py")
    _spec = importlib.util.spec_from_file_location("_aead_rb2", _rb2_path)
    _mod = importlib.util.module_from_spec(_spec)
    _spec.loader.exec_module(_mod)
    suffix_value = _mod.suffix_value

try:
    import sigtemp as _sigtemp
except ImportError:  # proto/ standalone: registry lives in ../src.
    # Load by explicit path (rb2 shape above), aliased as "sigtemp"
    # so src importers in this process share the one registry.
    _st_path = os.path.join(os.path.dirname(os.path.abspath(__file__)),
                            "..", "src", "sigtemp.py")
    _spec = importlib.util.spec_from_file_location("sigtemp", _st_path)
    _mod = importlib.util.module_from_spec(_spec)
    sys.modules.setdefault("sigtemp", _mod)
    _spec.loader.exec_module(_mod)
    _sigtemp = _mod

import lz4.block
from cryptography.exceptions import InvalidSignature
from cryptography.hazmat.primitives import hashes, serialization
from cryptography.hazmat.primitives.asymmetric import ec
from cryptography.hazmat.primitives.ciphers import Cipher, algorithms, modes
from cryptography.hazmat.primitives.kdf.hkdf import HKDF
from cryptography.hazmat.primitives.kdf.scrypt import Scrypt


class FmtErr(Exception):
    # fx54 (r37io8 #5): padfail=True marks the padding-auth class
    # (all segments validated, pad unsettled) so the
    # decrypt sink applies the oracle emit rule; other failures use
    # the quantum-floor rule.
    def __init__(self, msg="", padfail=False):
        super().__init__(msg)
        self.padfail = padfail


_comp_lib_obj = None
_comp_scr = {}


def _comp_lib():
    """libcompression buffer-API handle (C cap_decode/cap_encode
    mirror): segment codecs e/b/m decode+encode in-process, no
    env-gated external tools and no scratch temp files."""
    global _comp_lib_obj
    if _comp_lib_obj is None:
        try:
            lib = ctypes.CDLL("/usr/lib/libcompression.dylib")
            lib.compression_decode_buffer.argtypes = [ctypes.c_void_p,
                                                      ctypes.c_size_t,
                                                      ctypes.c_void_p,
                                                      ctypes.c_size_t,
                                                      ctypes.c_void_p,
                                                      ctypes.c_int]
            lib.compression_decode_buffer.restype = ctypes.c_size_t
            lib.compression_decode_scratch_buffer_size.argtypes = [ctypes.c_int]
            lib.compression_decode_scratch_buffer_size.restype = ctypes.c_size_t
            lib.compression_encode_buffer.argtypes = [ctypes.c_void_p,
                                                      ctypes.c_size_t,
                                                      ctypes.c_void_p,
                                                      ctypes.c_size_t,
                                                      ctypes.c_void_p,
                                                      ctypes.c_int]
            lib.compression_encode_buffer.restype = ctypes.c_size_t
        except (OSError, AttributeError) as e:
            raise FmtErr("compression backend unavailable: %s" % e) from None
        _comp_lib_obj = lib
    return _comp_lib_obj


def _cap_decode(alg, data, size, fail_msg):
    # fx9decparity D5: reject compressed size==0 at entry, mirroring
    # C cap_decode ol==0. Oracle entry unreachable: valid-MAC AEA
    # probe (osz=0, csz=empty-frame>0) -> oracle rc1 "Invalid
    # segment sizes" before decomp; control rc0. Aad-family bed6b:
    # both sides reject unc==0/comp>0.
    if size == 0:
        raise FmtErr(fail_msg)
    if size > (256 << 20):
        # fx62 (r45py P20-1): never allocate an attacker-sized buffer;
        # segment sizes above the 256MiB header cap reject first.
        raise FmtErr(fail_msg)
    lib = _comp_lib()
    scr = _comp_scr.get(alg)
    if scr is None:
        sz = lib.compression_decode_scratch_buffer_size(alg)
        scr = ctypes.create_string_buffer(sz if sz else 1)
        _comp_scr[alg] = scr
    dst = ctypes.create_string_buffer(size + 1)
    got = lib.compression_decode_buffer(dst, size + 1, bytes(data),
                                        len(data), scr, alg)
    if got != size:
        raise FmtErr(fail_msg)
    return bytes(dst.raw[:got])


def _cap_encode(alg, data, fail_msg):
    lib = _comp_lib()
    data = bytes(data)
    cap = len(data) + len(data) // 16 + 1024 or 64
    dst = ctypes.create_string_buffer(cap)
    got = lib.compression_encode_buffer(dst, cap, data, len(data), None, alg)
    if got == 0:
        raise FmtErr(fail_msg)
    return bytes(dst.raw[:got])


SCRYPT_N = {0: 0x4000, 1: 0x10000, 2: 0x40000, 3: 0x100000}
KEY_SIZE = {0: 32, 1: 80, 2: 80, 3: 80, 4: 80, 5: 80}
SIG_SIZE = {0: 128, 1: 0, 2: 160, 3: 0, 4: 160, 5: 0}
PUB_SIZE = {0: 32, 1: 0, 2: 0, 3: 65, 4: 65, 5: 0}
CKSUM_SIZE = {0: 0, 1: 8, 2: 32}


def hkdf(size, ikm, info, salt=b""):
    return HKDF(hashes.SHA256(), size, salt, info).derive(ikm)


def mac(key32, data, salt):
    return hmac.digest(key32, salt + data + struct.pack("<Q", len(salt)), "sha256")


def _crypt(key, data, encrypt):
    """Shared AES-CTR key split (key[32:64] AES, key[64:] CTR IV)
    for 80B keys; 32B keys pass data through."""
    if len(key) == 80:
        c = Cipher(algorithms.AES(key[32:64]), modes.CTR(key[64:]))
        ctx = c.encryptor() if encrypt else c.decryptor()
        return ctx.update(data) + ctx.finalize()
    return data


def dec_ver(key, data, salt, want):
    if len(key) not in (32, 80):
        raise FmtErr("bad key length")
    if not hmac.compare_digest(mac(key[:32], data, salt), want):
        raise FmtErr("HMAC mismatch")
    return _crypt(key, data, False)


def _pw_bytes(password):
    # surrogateescape round-trips raw pwfile bytes (no text gate)
    return password.encode("utf-8", "surrogateescape")


def scrypt_key(pw, salt, n):
    return Scrypt(salt, 32, n, 8, 1).derive(_pw_bytes(pw))


# Oracle pw gates by origin+mode (fx16pw, oracle-probed vs /usr/bin/aea):
# argv (-password-value): len<8 or len>256 -> "Invalid password" (enc+dec);
#   8..19 enc -> "Error 0xb9076000"; 8..256 dec derives (no min gate,
#   wrong key -> unlock fail). pwfile/stdin: empty -> required-text;
#   1..19 enc -> "Error 0xb9076000"; file len>256 -> "Password is too long"
#   (enc+dec); dec derives at any 1..256. stdin is file-like for gates
#   but truncated to first 255 bytes / first line at load (see
#   _stdin_pw_effective). No-pw (None) -> required-text by mode.
# Other profiles take keys, not passwords (gates run prof5 only).
MIN_PASSWORD_BYTES = 20
MAX_PASSWORD_BYTES = 256
ARGV_MIN_PASSWORD_BYTES = 8
PW_ORIGIN_ARGV = "argv"
PW_ORIGIN_FILE = "file"
PW_ORIGIN_STDIN = "stdin"
PW_REQUIRED_ENC = "-password or -password-value or -password-gen is required"
PW_REQUIRED_DEC = "-password or -password-value is required"


def _pw_required(decrypt):
    return PW_REQUIRED_DEC if decrypt else PW_REQUIRED_ENC


def check_password(password, origin=PW_ORIGIN_ARGV, decrypt=False):
    if password is None:
        raise FmtErr(_pw_required(decrypt))
    n = len(_pw_bytes(password))
    if origin == PW_ORIGIN_ARGV:
        if n < ARGV_MIN_PASSWORD_BYTES or n > MAX_PASSWORD_BYTES:
            raise FmtErr("Invalid password")
        if decrypt:
            return password
        if n < MIN_PASSWORD_BYTES:
            raise FmtErr("Error 0xb9076000")
        return password
    if n == 0:
        raise FmtErr(_pw_required(decrypt))
    if origin == PW_ORIGIN_FILE and n > MAX_PASSWORD_BYTES:
        raise FmtErr("Password is too long")
    if decrypt:
        return password
    if n < MIN_PASSWORD_BYTES:
        raise FmtErr("Error 0xb9076000")
    return password


def x962(pub):
    return pub.public_bytes(serialization.Encoding.X962,
                            serialization.PublicFormat.UncompressedPoint)


class KD:
    def __init__(self, main, ks):
        self.main, self.ks = main, ks

    def sigkey(self):
        return hkdf(self.ks, hkdf(32, self.main, b"AEA_SEK"), b"AEA_SEK2")

    def rootkey(self):
        return hkdf(self.ks, self.main, b"AEA_RHEK")

    def clustkey(self, i):
        return hkdf(32, self.main, b"AEA_CK" + struct.pack("<I", i))

    def chek(self, ck):
        return hkdf(self.ks, ck, b"AEA_CHEK")

    def segkey(self, ck, i):
        return hkdf(self.ks, ck, b"AEA_SK" + struct.pack("<I", i))


def _parse_prof(b3):
    return b3[0] | (b3[1] << 8) | (b3[2] << 16)


def _prof4(profile, sstr):
    return bytes([profile & 0xFF, (profile >> 8) & 0xFF,
                  (profile >> 16) & 0xFF, sstr])


def _hdr12(profile, sstr, auth_sz):
    return b"AEA1" + _prof4(profile, sstr) + struct.pack("<I", auth_sz)


def _amk_info(prof4, sender, recip, spub):
    info = b"AEA_AMK" + prof4
    for k in (sender, recip, spub):
        if k is not None:
            info += x962(k)
    return info


def _prologue_len(prof, auth_sz):
    return 12 + auth_sz + SIG_SIZE[prof] + PUB_SIZE[prof] + 32 + 32 + 48 + 32


def _pem_first_block(pem):
    # fx62 (r43crypto P05 PEM): mirror C pem_dearmor first-END-from-0
    # scan -- only the first BEGIN..END block reaches the loader, so
    # a genuine EC PARAMETERS + EC PRIVATE KEY file and stray-END
    # prefixes reject exactly like C/oracle (cryptography alone
    # skips non-key blocks and would accept).
    if isinstance(pem, str):
        pem = pem.encode("utf-8", "surrogateescape")
    b = pem.find(b"-----BEGIN")
    e = pem.find(b"-----END")
    if b < 0 or e < 0 or e <= b:
        return None
    le = pem.find(b"\n", e)
    return pem[b:le + 1] if le >= 0 else pem[b:]


def _load_key(pem, name, loader, typ):
    pem = _pem_first_block(pem)
    if pem is None:
        raise FmtErr("%s invalid" % name)
    try:
        k = loader(pem)
    except Exception:
        raise FmtErr("%s invalid" % name) from None
    # P-256 only (C OID_P256 gate): other curves break the fixed
    # 65B X962 pub field and ECDH/signature lengths downstream.
    if not isinstance(k, typ) or k.curve.name != "secp256r1":
        raise FmtErr("%s invalid" % name)
    return k


def load_priv(pem, name):
    return _load_key(pem, name,
                     lambda p: serialization.load_pem_private_key(p, None),
                     ec.EllipticCurvePrivateKey)


def load_pub(pem, name):
    return _load_key(pem, name, serialization.load_pem_public_key,
                     ec.EllipticCurvePublicKey)


def decomp(alg, data, size):
    """Segment decode, output bounded at size+1 before any size
    check: zlib/lzma streaming decompressors with max_length, lz4
    native bound, e/b/m in-process libcompression (C cap_decode)."""
    if alg == "-":
        return data
    if alg == "z":
        try:
            d = zlib.decompressobj()
            out = d.decompress(bytes(data), size + 1)
        except zlib.error:
            raise FmtErr("zlib failed") from None
        if len(out) > size or d.unconsumed_tail or not d.eof:
            raise FmtErr("zlib failed")
        return out
    if alg == "x":
        try:
            d = lzma.LZMADecompressor(format=lzma.FORMAT_AUTO)
            out = d.decompress(bytes(data), size + 1)
        except lzma.LZMAError:
            raise FmtErr("lzma failed") from None
        # fx62 (r43crypto P06): trailing bytes after STREAM_END are
        # ignored (oracle accepts junk and concat trailing alike;
        # the caller's len==osz check rejects A+B concat shapes).
        if len(out) > size or not d.eof:
            raise FmtErr("lzma failed")
        return out
    if alg == "4":
        try:
            return lz4.block.decompress(bytes(data), uncompressed_size=size)
        except MemoryError:
            raise
        except Exception:
            raise FmtErr("lz4 failed") from None
    if alg == "e":
        return _cap_decode(0x801, data, size, "lzfse failed")
    if alg == "b":
        return _cap_decode(0x702, data, size, "lzbitmap failed")
    if alg == "m":
        return _cap_decode(0xD05, data, size, "lzraven failed")
    raise FmtErr("codec %r unsupported" % alg)


M64 = (1 << 64) - 1
MUR_SEED = 0xE2236FDC26A5F6D2


def murmur64a(data, seed=MUR_SEED):
    m, r = 0xC6A4A7935BD1E995, 47
    h = (seed ^ ((len(data) * m) & M64)) & M64
    nblk = len(data) & ~7
    for i in range(0, nblk, 8):
        (k,) = struct.unpack_from("<Q", data, i)
        k = (k * m) & M64
        k ^= k >> r
        k = (k * m) & M64
        h ^= k
        h = (h * m) & M64
    tail = len(data) - nblk
    if tail:
        t = 0
        for j in range(tail):
            t |= data[nblk + j] << (8 * j)
        h = (((h ^ t) & M64) * m) & M64
    h ^= h >> r
    h = (h * m) & M64
    h ^= h >> r
    return struct.pack("<Q", h)


def cksum(alg, data):
    if alg == 0:
        return b""
    if alg == 1:
        return murmur64a(data)
    if alg == 2:
        return hashlib.sha256(data).digest()
    raise FmtErr("checksum %d unsupported" % alg)


def _decrypt_prologue(blob):
    f = io.BytesIO(blob)
    hdr = f.read(12)
    # fx41 (r28 B5auth FILE): every finite-file prologue reject is
    # the oracle context-creation headline (bad magic/short/bad
    # profile/truncated/auth_sz cap all probe FILE Context; cap
    # beats sstr). Mirrors C dec_hdr_parse/sdec_hdr_key.
    if len(hdr) < 12 or hdr[:4] != b"AEA1":
        raise FmtErr("Context creation failed")
    prof = _parse_prof(hdr[4:7])
    sstr = hdr[7]
    if prof not in KEY_SIZE:
        raise FmtErr("Context creation failed")
    (auth_sz,) = struct.unpack("<I", hdr[8:12])
    if auth_sz > 67108864:
        raise FmtErr("Context creation failed")
    if prof == 5 and sstr not in SCRYPT_N:
        # fx23pw2 Fix2 (r20pw defect3): invalid hardness surfaces at
        # unlock with the oracle text (Failed to unlock container /
        # 0xde0d0000 Invalid hardness parameter).
        raise FmtErr("Failed to unlock container")
    auth = f.read(auth_sz)
    if len(auth) < auth_sz:
        raise FmtErr("Context creation failed")
    sig_start = f.tell()
    sig = f.read(SIG_SIZE[prof])
    sig_end = f.tell()
    pub = f.read(PUB_SIZE[prof])
    salt = f.read(32)
    rmac = f.read(32)
    rdata = f.read(48)
    cmac = f.read(32)
    if len(cmac) < 32:
        raise FmtErr("Context creation failed")
    prologue_end = f.tell()
    return (f, hdr, prof, sstr, auth, sig_start, sig, sig_end, pub,
            salt, rmac, rdata, cmac, prologue_end)


def _resolve_symkey(prof, sstr, pub, salt, symkey, recip_priv,
                    password, sign_pub, pw_origin=PW_ORIGIN_ARGV):
    sender = recip = spub = None
    if prof == 0:
        symkey = pub
    elif prof in (1, 2):
        # fx41 (r28 B5cred): absent vs present-wrong-length split.
        if symkey is None:
            raise FmtErr("-key or -key-value is required")
        if len(symkey) != 32:
            raise FmtErr("Failed to unlock container")
    elif prof in (3, 4):
        if recip_priv is None:
            raise FmtErr("-recipient-priv is required")
        rp = load_priv(recip_priv, "recipient_priv")
        recip = rp.public_key()
        try:
            sender = ec.EllipticCurvePublicKey.from_encoded_point(
                ec.SECP256R1(), pub)
            symkey = rp.exchange(ec.ECDH(), sender)
        except (ValueError, IndexError):
            raise FmtErr("bad sender point") from None
    elif prof == 5:
        check_password(password, pw_origin, decrypt=True)
        ext = hkdf(64, salt, b"AEA_SCRYPT")
        salt = ext[32:]
        symkey = scrypt_key(password, ext[:32], SCRYPT_N[sstr])
    if prof in (0, 2, 4):
        if sign_pub is None:
            raise FmtErr("-sign-pub is required")
        # fx1pwargv D4: decrypt CLI passes sign_pub as a PATH (str),
        # opened here -- the first point a signed profile needs it.
        # Unsigned profiles never reach this branch, so a missing/
        # garbage/empty -sign-pub path decrypts rc0 (oracle parity).
        if isinstance(sign_pub, str):
            try:
                with open(sign_pub, "rb") as fh:
                    sign_pub = fh.read()
            except OSError:
                # fx62 (r45py P20-5): C-shape cannot-open text.
                raise FmtErr("cannot open %s" % sign_pub) from None
        spub = load_pub(sign_pub, "sign_pub")
    return sender, recip, spub, symkey, salt


def _verify_signature(prof, blob, sig, sig_start, sig_end,
                      prologue_end, kd, spub):
    if prof not in (0, 2, 4):
        return
    s = sig
    if prof != 0:
        # fx16pw D10: sig MAC is in the unlock phase (oracle: wrong key /
        # prologue tamper at any signed profile -> unlock text).
        try:
            s = dec_ver(kd.sigkey(), sig[:128], b"", sig[128:])
        except FmtErr:
            raise FmtErr("Failed to unlock container") from None
    try:
        der = s[:s[1] + 2]
        pro = blob[:sig_start] + bytes(sig_end - sig_start) + blob[sig_end:prologue_end]
        spub.verify(der, pro, ec.ECDSA(hashes.SHA256()))
    except (InvalidSignature, IndexError, ValueError):
        raise FmtErr("Failed to unlock container") from None


def _decrypt_clusters(blob, f, kd, auth, rmac, rdata, cmac,
                      prologue_end, range_off, range_size, emit=None):
    # fx16pw D10: root-header MAC is the unlock gate (oracle wrong-key
    # text); segment/cluster dec_ver failures below keep "HMAC mismatch".
    try:
        rh = dec_ver(kd.rootkey(), rdata, cmac + auth, rmac)
    except FmtErr:
        raise FmtErr("Failed to unlock container") from None
    orig, arc, segsz, segper, comp, ckalg = struct.unpack("<QQIIcB", rh[:26])
    try:
        comp = comp.decode("ascii")
    except UnicodeDecodeError:
        raise FmtErr("bad codec") from None
    if ckalg not in CKSUM_SIZE:
        raise FmtErr("bad checksum alg")
    if segsz > (256 << 20):
        raise FmtErr("segment size wrong")
    if range_off is not None and range_off < 0:
        raise FmtErr("Decryption")
    if range_size is not None and range_size < 0:
        range_size = None  # bed Q3: negative size = absent (C/oracle)
    if range_off is not None or range_size is not None:
        emit = None  # fx54: sink is the non-range path only
    shsz = 8 + CKSUM_SIZE[ckalg]
    if orig != 0 and len(blob) < prologue_end + shsz * segper + 32 + 32 * segper:
        raise FmtErr("Decryption failed")
    # fx54 (r37io8 #4/#5): the old len<arc pre-check is gone -- a
    # truncated archive now fails at its actual read/pad point so
    # the emit sink (and the BytesIO prefix) hold the validated
    # prefix exactly like C/oracle. Truncated-pad after all
    # segments is the padfail class (below), not a segfail.
    padkey = hkdf(32, kd.main, b"AEA_PAK")  # A-016B: interop const, NOTE-25 sanctioned
    if orig == 0:
        if arc > prologue_end and (len(blob) < arc or not hmac.compare_digest(
                hmac.digest(padkey, blob[prologue_end:arc], "sha256"), cmac)):
            raise FmtErr("Decryption failed", padfail=True)
        return b""
    out = io.BytesIO()
    ci = 0
    plain_pos = 0
    written_origin = None
    while True:
        ck = kd.clustkey(ci)
        chk = kd.chek(ck)
        sh = f.read(shsz * segper)
        nmac = f.read(32)
        smacs = f.read(32 * segper)
        if len(smacs) < 32 * segper:
            raise FmtErr("Decryption failed")
        sh = dec_ver(chk, sh, nmac + smacs, cmac)
        for i in range(segper):
            h = sh[shsz * i:shsz * (i + 1)]
            osz, csz = struct.unpack("<II", h[:8])
            want_ck = h[8:]
            data = f.read(csz)
            if len(data) < csz:
                raise FmtErr("Decryption failed")
            data = dec_ver(kd.segkey(ck, i), data, b"", smacs[32 * i:32 * (i + 1)])
            seg_start = plain_pos
            plain_pos += osz
            # Segments fully before range_off: segment MAC already
            # verified above; skip decomp/checksum/write entirely.
            if not (range_off is not None and plain_pos <= range_off):
                if written_origin is None:
                    written_origin = seg_start
                if osz > csz:
                    # fx62 (r45py P20-1): reject oversized segment
                    # output BEFORE any decomp allocation (C/oracle
                    # RSS parity); legit osz never exceeds segsz.
                    if osz > segsz:
                        raise FmtErr("segment size wrong")
                    data = decomp(comp, data, osz)
                if len(data) != osz:
                    raise FmtErr("segment size wrong")
                if not hmac.compare_digest(cksum(ckalg, data), want_ck):
                    raise FmtErr("checksum wrong")
                if emit is not None:
                    # fx54 (#4): verified segment -> dest sink now
                    # (terminal segment held by the sink until the
                    # padding verdict); BytesIO path unchanged.
                    emit(data, plain_pos >= orig)
                else:
                    out.write(data)
            if plain_pos >= orig:
                padstart = f.tell()
                if arc > padstart and (len(blob) < arc or not hmac.compare_digest(
                        hmac.digest(padkey, blob[padstart:arc], "sha256"), nmac)):
                    raise FmtErr("Decryption failed", padfail=True)
                if written_origin is None:
                    return b""
                written = bytes(out.getbuffer())
                # fx62 (r45py P20-3/P20-4, oracle-probed): plain and
                # offset-0/no-size paths emit the full overshoot
                # (len(written) may exceed orig); an explicit size
                # (alone activates at off 0) or a nonzero offset
                # without size clips the end at orig.
                if range_size is None and (range_off is None
                                           or range_off == 0):
                    return written
                lo = (range_off or 0) - written_origin
                if lo < 0:
                    lo = 0
                if range_size is None:
                    end = orig - written_origin
                else:
                    end = lo + range_size
                    if end > orig - written_origin:
                        end = orig - written_origin
                if end > len(written):
                    end = len(written)
                if end < lo:
                    end = lo
                return written[lo:end]
        cmac = nmac
        ci += 1


def decrypt_aea(blob, symkey=None, recip_priv=None, password=None, sign_pub=None,
                range_off=None, range_size=None, pw_origin=PW_ORIGIN_ARGV,
                emit=None):
    (f, hdr, prof, sstr, auth, sig_start, sig, sig_end, pub,
     salt, rmac, rdata, cmac, prologue_end) = _decrypt_prologue(blob)
    sender, recip, spub, symkey, salt = _resolve_symkey(
        prof, sstr, pub, salt, symkey, recip_priv, password, sign_pub,
        pw_origin)
    info = _amk_info(bytes(hdr[4:8]), sender, recip, spub)
    kd = KD(hkdf(32, symkey, info, salt), KEY_SIZE[prof])
    _verify_signature(prof, blob, sig, sig_start, sig_end,
                      prologue_end, kd, spub)
    return _decrypt_clusters(blob, f, kd, auth, rmac, rdata, cmac,
                             prologue_end, range_off, range_size, emit=emit)


COMP_ENC = {"none": "-", "zlib": "z", "lzma": "x", "lz4": "4",
             "lzfse": "e", "lzbitmap": "b", "lzraven": "m"}
CKSUM_ENC = {"none": 0, "murmur64": 1, "sha256": 2}


def comp_enc(alg, data):
    if alg == "-":
        return data
    if alg == "z":
        return zlib.compress(bytes(data))
    if alg == "x":
        return lzma.compress(bytes(data))
    if alg == "4":
        # binding prepends u32LE uncompressed size; oracle stores raw block
        if len(data) == 0:
            return b""
        compd = lz4.block.compress(bytes(data))
        if len(compd) < 4:
            raise FmtErr("lz4 encode failed")
        return compd[4:]
    if alg == "e":
        if len(data) == 0:
            return b""
        return _cap_encode(0x801, data, "lzfse encode failed")
    raise FmtErr("codec %r has no encoder in v1" % alg)


def enc_ver(key, data, salt):
    # mirror of dec_ver: MAC covers stored bytes (ciphertext when ks == 80)
    stored = _crypt(key, data, True)
    return stored, mac(key[:32], stored, salt)


def _padme_padlen(x):
    # fx67 (fx66 residual): true Padme -- E=floor(log2 x),
    # S=floor(log2 E)+1 (= E.bit_length()), z=E-S, g=2^z; padlen
    # rounds x up to a multiple of g (exact multiple -> 0).
    # Oracle sweep 0..4MiB + x=100000/300000 discriminators.
    if x < 2:
        return 0
    e = x.bit_length() - 1
    if not e:
        return 0
    g = 1 << (e - e.bit_length())
    rem = x % g
    return g - rem if rem else 0


def _encrypt_validate(profile, alg, checksum, block_size, padding):
    if profile not in KEY_SIZE:
        raise FmtErr("bad profile")
    if alg not in COMP_ENC:
        raise FmtErr("bad algorithm")
    if checksum not in CKSUM_ENC:
        raise FmtErr("bad checksum")
    comp = COMP_ENC[alg]
    ckalg = CKSUM_ENC[checksum]
    if comp in ("b", "m"):
        # advertised in COMP_ENC but no encoder: fail upfront at
        # validation, not deep inside segment compression.
        raise FmtErr("codec %r has no encoder in v1" % alg)
    if block_size <= 0 or block_size > 0xFFFFFFFF:
        raise FmtErr("bad block size")
    # fx62 (r45py P20-2): oracle/C clamp segment size to
    # [AEAD_MIN_SEG_SIZE, 256MiB] for BOTH segmentation and the
    # header segsz field (512m enc writes 256MiB, decodable).
    block_size = min(max(block_size, 16384), 256 << 20)
    if padding is None:
        # fx66 (fx65 item3 probe): absent = profile-default
        # sentinel (oracle probe1: P0 none, P1-P5 Padme).
        padq = 0 if profile == 0 else "padme"
    elif isinstance(padding, str):
        # fx67: dash strings and "padme" token = profile-default
        # (P0 none, else Padme; oracle P0 dash/padme 18880 @100B).
        # fx66: "adaptive" = Padme on every profile. Bogus/other
        # non-numeric strings stay FmtErr (documented divergence).
        if padding.lstrip(" \t\n\r").startswith("-") or padding == "padme":
            padq = 0 if profile == 0 else "padme"
        elif padding == "adaptive":
            padq = "padme"
        elif padding not in ("none", "0"):
            raise FmtErr("bad padding (adaptive unsupported in v1)")
        else:
            padq = 0
    elif isinstance(padding, int):
        if padding < 0:
            padq = 0 if profile == 0 else "padme"  # fx67: neg = profile-default
        elif padding != 0 and padding < 16:
            raise FmtErr("bad padding (must be 0/none or >= 16)")
        else:
            padq = padding
    else:
        raise FmtErr("bad padding")
    sstr = 0
    ks = KEY_SIZE[profile]
    return comp, ckalg, padq, sstr, ks, block_size


def _encrypt_profile_keys(profile, sign_priv, recip_pub, eph_priv,
                            symkey, password, pw_origin=PW_ORIGIN_ARGV):
    sender = recip = spub = None
    sp = None
    pub = b""
    if profile == 0:
        # fx46 (r31enc6 B6'): oracle rejects symkey/recip-pub/password
        # options on profile 0 before any sign_priv load (any symkey
        # length, incl. 0; usage tail not replicated, headline+rc1).
        if symkey is not None or recip_pub is not None or password is not None:
            raise FmtErr("Invalid options for profile")
        if sign_priv is None:
            raise FmtErr("sign_priv required")
        sp = load_priv(sign_priv, "sign_priv")
        spub = sp.public_key()
        symkey = os.urandom(32)
        pub = symkey
    elif profile in (1, 2):
        # fx41 enc variant (oracle-probed): absent ->
        # "-key or -key-value or -key-gen is required"; present
        # len!=32 -> "Error 0xcf06d400" headline.
        if symkey is None:
            raise FmtErr("-key or -key-value or -key-gen is required")
        if len(symkey) != 32:
            raise FmtErr("Error 0xcf06d400")
        if profile == 2:
            if sign_priv is None:
                raise FmtErr("sign_priv required")
            sp = load_priv(sign_priv, "sign_priv")
            spub = sp.public_key()
    elif profile in (3, 4):
        if recip_pub is None:
            raise FmtErr("recipient_pub required")
        recip = load_pub(recip_pub, "recipient_pub")
        if eph_priv is not None:
            eph = load_priv(eph_priv, "eph_priv")
        else:
            eph = ec.generate_private_key(ec.SECP256R1())
        sender = eph.public_key()
        pub = x962(sender)
        symkey = eph.exchange(ec.ECDH(), recip)
        if profile == 4:
            if sign_priv is None:
                raise FmtErr("sign_priv required")
            sp = load_priv(sign_priv, "sign_priv")
            spub = sp.public_key()
    elif profile == 5:
        check_password(password, pw_origin)
    else:
        raise FmtErr("bad profile")  # unreachable (KEY_SIZE gate)
    return sender, recip, spub, pub, symkey, sp


def _encrypt_salt_kd(profile, salt, password, sstr, sender, recip,
                     spub, symkey, ks):
    if salt is None:
        salt = os.urandom(32)
    if len(salt) != 32:
        raise FmtErr("salt must be 32B")
    kdsalt = salt
    if profile == 5:
        ext = hkdf(64, salt, b"AEA_SCRYPT")
        symkey = scrypt_key(password, ext[:32], SCRYPT_N[sstr])
        kdsalt = ext[32:]

    info = _amk_info(_prof4(profile, sstr), sender, recip, spub)
    main = hkdf(32, symkey, info, kdsalt)
    kd = KD(main, ks)
    return salt, main, kd


def _encrypt_check_macs(nmacs, smacs):
    if nmacs is not None and len(nmacs) % 32:
        raise FmtErr("nmacs must be 32B multiples")
    if smacs is not None and len(smacs) % 32:
        raise FmtErr("smacs must be 32B multiples")


def _encrypt_precompress(data, block_size, comp, ckalg):
    # segment pre-compress (sizes fix padstart before nmac chain);
    # segper defined first so ncl derives from it (no magic 256 dup).
    # Segments are memoryview slices: no per-segment data copies.
    segper = 256
    mv = memoryview(data)
    segs = [mv[i:i + block_size] for i in range(0, len(data), block_size)] \
        if data else []
    nseg = len(segs)
    ncl = (nseg + segper - 1) // segper if nseg else 0
    shsz = 8 + CKSUM_SIZE[ckalg]
    stored_segs = []
    for plain in segs:
        compd = comp_enc(comp, plain)
        stored_segs.append(compd if len(compd) < len(plain) else plain)
    return segs, nseg, ncl, segper, shsz, stored_segs


def _encrypt_pad(auth, profile, pub, shsz, segper, ncl, stored_segs,
               padq, main, fixed_pad):
    auth_sz = len(auth)
    siglen = SIG_SIZE[profile]
    prologue_end = _prologue_len(profile, auth_sz)
    hdrlen = shsz * segper + 32 + 32 * segper
    padstart = prologue_end + ncl * hdrlen + sum(len(s) for s in stored_segs)
    if padq is None:  # fx66: absent = profile-default (see validate)
        padq = 0 if profile == 0 else "padme"
    if padq == "padme":
        padlen = _padme_padlen(padstart)
    elif padq:
        padlen = (-(padstart % padq)) % padq
    else:
        padlen = 0
    arc = padstart + padlen
    padkey = hkdf(32, main, b"AEA_PAK")
    if padlen:
        if fixed_pad is not None:
            if len(fixed_pad) != padlen:
                raise FmtErr("fixed-pad length wrong")
            pad = fixed_pad
        else:
            pad = os.urandom(padlen)
    else:
        pad = b""
    return (auth_sz, siglen, prologue_end, padstart, padlen, arc, padkey,
            pad)


def _encrypt_forward(kd, ncl, shsz, segper, smacs, nmacs, segs,
                   stored_segs, nseg, ckalg):
    # Forward pass: per-cluster tables/segments. Header tags + nmac chain
    # resolve in the reverse pass below (oracle rule: nmac[i] = tag[i+1]).
    fwd = []
    for ci in range(ncl):
        ck = kd.clustkey(ci)
        chk = kd.chek(ck)
        tab = bytearray(shsz * segper)
        sms = bytearray(32 * segper)
        if smacs is not None:
            if len(smacs) < 32 * segper * (ci + 1):
                raise FmtErr("smacs too short")
            sms = bytearray(smacs[32 * segper * ci:32 * segper * (ci + 1)])
        segblobs = []
        for i in range(segper):
            gi = ci * segper + i
            if gi < nseg:
                plain = segs[gi]
                stored = stored_segs[gi]
                sk = kd.segkey(ck, i)
                entry = struct.pack("<II", len(plain), len(stored)) + \
                    cksum(ckalg, plain)
                tab[shsz * i:shsz * (i + 1)] = entry
                encd, tagm = enc_ver(sk, stored, b"")
                if smacs is None:
                    sms[32 * i:32 * (i + 1)] = tagm
                elif tagm != bytes(sms[32 * i:32 * (i + 1)]):
                    raise FmtErr("smacs mismatch")
                segblobs.append(encd)
            else:
                tab[shsz * i:shsz * (i + 1)] = struct.pack("<II", 0, 0) + \
                    bytes(CKSUM_SIZE[ckalg])
                # dummy sms slots stay zero-filled (bytearray init):
                # stored verbatim and read back as header-MAC salt.
        if nmacs is not None:
            if len(nmacs) < 32 * (ci + 1):
                raise FmtErr("nmacs too short")
            nmac = bytes(nmacs[32 * ci:32 * (ci + 1)])
        else:
            nmac = None  # placeholder; reverse pass fills
        fwd.append((chk, bytes(tab), bytes(sms), segblobs, nmac))
    return fwd


def _encrypt_reverse(fwd, ncl, padlen, pad, padkey):
    clusters = []
    cmac = None
    # Reverse pass: header tags + nmac chaining. Fixed nmacs stay verbatim
    # (transplant parity); last nmac = pad-auth or random; else tag[i+1].
    # Forward-random nmacs (pre-fix behavior) are rejected by the oracle
    # AND by our own decrypt for ncl > 1 — see aeadc.c.
    next_tag = None
    for ci in range(ncl - 1, -1, -1):
        chk, tab_b, sms_b, segblobs, nmac = fwd[ci]
        if nmac is None:
            if ci == ncl - 1:
                if padlen:
                    nmac = hmac.digest(padkey, pad, "sha256")
                else:
                    nmac = os.urandom(32)
            else:
                nmac = next_tag
        sh_stored, want = enc_ver(chk, tab_b, nmac + sms_b)
        if ci == 0:
            cmac = want
        else:
            next_tag = want
        clusters.append((sh_stored, nmac, sms_b, segblobs))
    clusters.reverse()
    if cmac is None:
        # ncl==0 (empty input): cmac must be the pad-auth value the
        # decrypt side recomputes, else empty+padding output is
        # self-incompatible (pad hmac check fails on own decrypt).
        if padlen:
            cmac = hmac.digest(padkey, pad, "sha256")
        else:
            cmac = os.urandom(32)
    return clusters, cmac


def _encrypt_root(kd, data, arc, block_size, segper, comp, ckalg,
                  cmac, auth):
    rh = struct.pack("<QQIIcB", len(data), arc, block_size, segper,
                     comp.encode("ascii"), ckalg) + bytes(22)
    rdata_stored, rmac = enc_ver(kd.rootkey(), rh, cmac + auth)
    return rdata_stored, rmac


def _encrypt_sign(profile, sp, sstr, auth_sz, auth, siglen, pub,
                  salt, rmac, rdata_stored, cmac, kd):
    # signature over prologue with zeroed sig field; sp is the
    # private key already loaded in _encrypt_profile_keys (no reload)
    if profile in (0, 2, 4):
        if sp is None:
            raise FmtErr("sign_priv required")
        pro = _hdr12(profile, sstr, auth_sz) + auth + bytes(siglen) + pub + \
            salt + rmac + rdata_stored + cmac
        der = sp.sign(pro, ec.ECDSA(hashes.SHA256()))
        if len(der) > siglen - (32 if profile != 0 else 0):
            raise FmtErr("signature too long")
        s128 = der + bytes(128 - len(der))
        if profile == 0:
            sig = s128
        else:
            encs, sm = enc_ver(kd.sigkey(), s128, b"")
            sig = encs + sm
    else:
        sig = b""
    return sig


def _encrypt_assemble(profile, sstr, auth_sz, auth, sig, pub, salt, rmac,
                      rdata_stored, cmac, prologue_end, clusters,
                      padstart, padlen, pad, arc):
    out = io.BytesIO()
    out.write(_hdr12(profile, sstr, auth_sz) + auth + sig + pub + salt +
              rmac + rdata_stored + cmac)
    if out.tell() != prologue_end:
        raise FmtErr("internal layout")
    for (sh_stored, nmac, sms, segblobs) in clusters:
        out.write(sh_stored)
        out.write(nmac)
        out.write(sms)
        for s in segblobs:
            out.write(s)
    if out.tell() != padstart:
        raise FmtErr("internal layout")
    if padlen:
        out.write(pad)
    if out.tell() != arc:
        raise FmtErr("internal layout")
    return out.getvalue()


def encrypt_aea(data, profile, symkey=None, password=None, recip_pub=None,
                sign_priv=None, alg="none", block_size=1 << 20,
                checksum="sha256", padding=None, auth=b"", salt=None,
                nmacs=None, smacs=None, eph_priv=None, fixed_pad=None,
                pw_origin=PW_ORIGIN_ARGV):
    comp, ckalg, padq, sstr, ks, block_size = _encrypt_validate(
        profile, alg, checksum, block_size, padding)
    sender, recip, spub, pub, symkey, sp = _encrypt_profile_keys(
        profile, sign_priv, recip_pub, eph_priv, symkey, password, pw_origin)
    salt, main, kd = _encrypt_salt_kd(
        profile, salt, password, sstr, sender, recip, spub, symkey, ks)
    _encrypt_check_macs(nmacs, smacs)
    segs, nseg, ncl, segper, shsz, stored_segs = _encrypt_precompress(
        data, block_size, comp, ckalg)
    if smacs is not None and len(smacs) < 32 * segper * ncl:
        raise FmtErr("smacs too short")
    if nmacs is not None and len(nmacs) < 32 * ncl:
        raise FmtErr("nmacs too short")
    (auth_sz, siglen, prologue_end, padstart, padlen, arc, padkey,
     pad) = _encrypt_pad(
        auth, profile, pub, shsz, segper, ncl, stored_segs, padq, main,
        fixed_pad)
    fwd = _encrypt_forward(
        kd, ncl, shsz, segper, smacs, nmacs, segs, stored_segs, nseg,
        ckalg)
    clusters, cmac = _encrypt_reverse(fwd, ncl, padlen, pad, padkey)
    rdata_stored, rmac = _encrypt_root(
        kd, data, arc, block_size, segper, comp, ckalg, cmac, auth)
    sig = _encrypt_sign(
        profile, sp, sstr, auth_sz, auth, siglen, pub, salt, rmac,
        rdata_stored, cmac, kd)
    return _encrypt_assemble(
        profile, sstr, auth_sz, auth, sig, pub, salt, rmac, rdata_stored,
        cmac, prologue_end, clusters, padstart, padlen, pad, arc)


def archive_id(blob):
    if len(blob) < 12 or blob[:4] != b"AEA1":
        raise FmtErr("bad magic")
    prof = _parse_prof(blob[4:7])
    if prof not in KEY_SIZE:
        raise FmtErr("bad profile")
    (auth_sz,) = struct.unpack("<I", blob[8:12])
    n = _prologue_len(prof, auth_sz)
    if len(blob) < n:  # oracle id requires FULL prologue (156+authsize; trunc FAILs)
        raise FmtErr("truncated prologue")
    return hashlib.sha256(blob[:n]).digest()


_HEXVAL = {c: i for i, c in enumerate("0123456789abcdef")}
_HEXVAL.update({c.upper(): i for c, i in list(_HEXVAL.items())})
_B64VAL = {c: i for i, c in enumerate(
    "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/")}


def _unhex_oracle(payload):
    # fx62 (r43crypto P05): stop at the first non-hex char accepting
    # a whole-byte prefix (rest ignored); reject on a dangling
    # nibble or zero bytes at the stop; end-of-input accepts
    # (dropping a dangling nibble). Mirrors aeadc.c unhex.
    out = bytearray()
    hi = -1
    for ch in payload:
        v = _HEXVAL.get(ch)
        if v is None:
            if hi >= 0 or not out:
                raise FmtErr("key invalid")
            break
        if hi < 0:
            hi = v
        else:
            out.append((hi << 4) | v)
            hi = -1
    return bytes(out)


def _unb64_oracle(payload):
    # fx62 (r43crypto P05): quad parser mirror aeadc.c unb64 --
    # padded quad stops (rest ignored), boundary-invalid stops
    # (reject at offset 0), incomplete tail/malformed pad rejects.
    out = bytearray()
    n = len(payload)
    i = 0
    while i < n:
        if payload[i] not in _B64VAL and payload[i] != "=":
            if i == 0:
                raise FmtErr("key invalid")
            break
        if n - i < 4:
            raise FmtErr("key invalid")
        q = payload[i:i + 4]
        vs = [_B64VAL.get(c) for c in q]
        if all(v is not None for v in vs):
            out += bytes(((vs[0] << 2) | (vs[1] >> 4),
                          ((vs[1] & 15) << 4) | (vs[2] >> 2),
                          ((vs[2] & 3) << 6) | vs[3]))
            i += 4
            continue
        if vs[0] is not None and vs[1] is not None and vs[2] is not None \
                and q[3] == "=":
            out += bytes(((vs[0] << 2) | (vs[1] >> 4),
                          ((vs[1] & 15) << 4) | (vs[2] >> 2)))
            break
        if vs[0] is not None and vs[1] is not None and q[2] == "=" \
                and q[3] == "=":
            out.append((vs[0] << 2) | (vs[1] >> 4))
            break
        if q == "====" or (vs[0] is not None and q[1:] == "==="):
            break
        raise FmtErr("key invalid")
    return bytes(out)


def _decode_prefixed(payload, kind):
    # empty payloads and malformed hex/base64 are FmtErr ("key invalid",
    # C mirror), never raw ValueError/binascii escapes (bed6b Jaead Q1).
    if not payload:
        raise FmtErr("key invalid")
    if kind == "hex":
        return _unhex_oracle(payload)
    return _unb64_oracle(payload)


def read_key_file(path):
    with open(path, "rb") as fh:
        raw = fh.read()
    try:
        t = raw.decode("ascii")
    except UnicodeDecodeError:
        return raw
    c = t.rstrip("\r\n")
    if c.startswith("hex:"):
        return _decode_prefixed(c[4:], "hex")
    if c.startswith("base64:"):
        return _decode_prefixed(c[7:], "base64")
    return raw


def parse_key_value(val):
    if val.startswith("hex:"):
        return _decode_prefixed(val[4:], "hex")
    if val.startswith("base64:"):
        return _decode_prefixed(val[7:], "base64")
    raise FmtErr("key-value must be hex:... or base64:... (oracle rejects bare)")


def parse_size(s):
    # fx62 (r43crypto P07 + r45py P24-2-class): strict ASCII size --
    # SP/TAB/NL/CR strip, optional b/k/m/g suffix (folded), optional
    # sign, ASCII digits only (no underscores / unicode digits /
    # unicode spaces, mirroring C parse_size). Returns a signed int;
    # magnitude bound u64 like C (overflow -> bad size).
    if s is None:
        raise FmtErr("bad size")
    t = s.strip(" \t\n\r")
    if not t:
        raise FmtErr("bad size")
    body = t
    mult = 1
    if t[-1] in "bBkKmMgG":
        mult = {"b": 1, "k": 1 << 10, "m": 1 << 20, "g": 1 << 30}[t[-1].lower()]
        body = t[:-1]
        if not body:
            raise FmtErr("bad size %r" % t)
    neg = False
    digs = body
    if digs[:1] in ("+", "-"):
        neg = digs[0] == "-"
        digs = digs[1:]
    if not digs or not all("0" <= ch <= "9" for ch in digs):
        raise FmtErr("bad size %r" % body)
    v = int(digs)
    if v > (1 << 64) - 1 or v * mult > (1 << 64) - 1:
        raise FmtErr("bad size %r" % body)
    return -(v * mult) if neg else v * mult


def _strip_trailing_eol(raw):
    # Oracle pwfile: all trailing CR/LF bytes stripped (2nl/crlf cells).
    return raw.rstrip(b"\r\n")


def _stdin_pw_effective(raw):
    # fx16pw D2: oracle -password - is fgets(buf,256,stdin) + C-string
    # use: consumption stops at LF/255/EOF (readline(255) at the call
    # site), key stops at first CR/LF/NUL. Oracle-probed: 20x+LF+tail
    # -> 20x; 20x+CR+tail -> 20x; 20x+NUL+tail -> 20x; 256+LF -> 255.
    for i, b in enumerate(raw):
        if b in (0, 10, 13):
            return raw[:i]
    return raw


def load_key_args(a, recip_name, sign_name, defer_sign=False):
    """Shared encrypt/decrypt key loading -> (symkey, pw, recip, sign).
    key-file then key-value (later wins), password then password-file.
    Empty-string flag values are errors at the flag, not silently
    ignored (is-not-None checks)."""
    symkey = recip = pw = sign = None
    pw_origin = PW_ORIGIN_ARGV
    if a.key is not None:
        if not a.key:
            raise FmtErr("empty key path")
        symkey = read_key_file(a.key)
    if a.key_value is not None:
        symkey = parse_key_value(a.key_value)
    if a.password is not None:
        pw = a.password
    if a.password_file is not None:
        if not a.password_file:
            raise FmtErr("empty password-file path")
        if a.password_file == "-":
            # fx16pw D2: stdin pw (main() pre-reads the line before
            # _read_input so archive-stdin remainder stays intact).
            raw = getattr(a, "_pw_stdin_raw", None)
            if raw is None:
                raw = _stdin_buffer().readline(255)
            praw = _stdin_pw_effective(raw)
            if praw:
                pw = praw.decode("utf-8", "surrogateescape")
                pw_origin = PW_ORIGIN_STDIN
            elif pw is None:
                pw_origin = PW_ORIGIN_STDIN
        else:
            with open(a.password_file, "rb") as fh:
                praw = _strip_trailing_eol(fh.read())
            # Raw bytes, no text gate (C load_password_file mirror);
            # empty file -> pw stays None -> required-text downstream.
            if praw:
                pw = praw.decode("utf-8", "surrogateescape")
                pw_origin = PW_ORIGIN_FILE
            elif pw is None:
                pw_origin = PW_ORIGIN_FILE
    recip_path = getattr(a, recip_name, None)
    if recip_path is not None:
        if not recip_path:
            raise FmtErr("empty key path")
        with open(recip_path, "rb") as fh:
            recip = fh.read()
    sign_path = getattr(a, sign_name, None)
    if sign_path is not None:
        if defer_sign:
            # fx1pwargv D4 (decrypt): keep the path unopened; opened
            # in _resolve_symkey only for signed profiles 0/2/4.
            sign = sign_path
        else:
            if not sign_path:
                raise FmtErr("empty key path")
            with open(sign_path, "rb") as fh:
                sign = fh.read()
    return symkey, pw, recip, sign, pw_origin



class _AuthTok(argparse.Action):
    """Record auth-data tokens in argv order (single ordered list):
    argparse append lists would lose key/value interleaving."""

    def __call__(self, parser, namespace, values, option_string=None):
        toks = getattr(namespace, "auth_toks", None)
        if toks is None:
            toks = []
            namespace.auth_toks = toks
        kind = {"--auth-data": "file", "--auth-data-key": "key",
                "--auth-data-value": "value"}[option_string]
        toks.append((kind, values))


def _auth_from_tokens(tokens):
    auth = b""
    pending_key = None
    held_value = None

    def kv(k, v):
        # fx62 (r45py P21-5): argv key bytes arrive surrogateescaped;
        # encode them back byte-exact (oracle accepts 0xff keys).
        kb = k.encode("utf-8", "surrogateescape") + b"\x00"
        return struct.pack("<I", 4 + len(kb) + len(v)) + kb + v

    for kind, payload in tokens:
        if kind == "value":
            v = parse_key_value(payload)
            if pending_key is not None:
                auth += kv(pending_key, v)
                pending_key = None
            elif held_value is None:
                held_value = v
            else:
                auth += held_value
                held_value = v
        elif kind == "key":
            if held_value is not None and pending_key is None:
                # value-before-key (aae-cli forwarding order): pair them
                auth += kv(payload, held_value)
                held_value = None
            else:
                if pending_key is not None:
                    raise FmtErr("auth-data-key without following value")
                if held_value is not None:
                    auth += held_value
                    held_value = None
                pending_key = payload
        else:  # file
            if held_value is not None:
                auth += held_value
                held_value = None
            with open(payload, "rb") as fh:
                auth += fh.read()
    if pending_key is not None:
        raise FmtErr("auth-data-key without following value")
    if held_value is not None:
        auth += held_value
    return auth


def _write_output(path, out, _direct=False):
    # fx49 (r35 D1/D2/D3): decrypt callers pass _direct=True -- the
    # oracle dec write strategy is IN-PLACE: open dest
    # O_TRUNC|O_CREAT|O_WRONLY 0666 (follows symlinks, preserves
    # ino/mode/xattr/nlink; 0444 -> EACCES), write chunked os.write,
    # on failure the partial bytes stay at dest (no unlink, no temp
    # ever exists to orphan). Encrypt caller keeps the legacy
    # temp+replace below (oracle enc renames too, fx49 Step0 probe).
    if path is None:
        # fx58 (r11B B2/r11C #2): fd 1 closed at startup makes
        # sys.stdout None; map to the C "cannot write stdout"
        # OSError shape instead of an AttributeError traceback.
        # Decrypt stdout callers translate this to the write-fail
        # stanza (C twin); encrypt prints it verbatim via main.
        try:
            sys.stdout.buffer.write(out)
            sys.stdout.buffer.flush()
        except (AttributeError, OSError, ValueError):
            raise OSError("cannot write stdout") from None
        return
    if _direct:
        fd = os.open(path, os.O_WRONLY | os.O_CREAT | os.O_TRUNC, 0o666)
        try:
            _mv = memoryview(out)
            _off = 0
            while _off < len(_mv):
                _n = os.write(fd, _mv[_off:_off + 1048576])
                if _n <= 0:
                    raise OSError("short write")
                _off += _n
        finally:
            os.close(fd)
        return
    # fx54 (r37io8 #2/#3): encrypt dest is ALWAYS temp+replace at
    # mode 0600 (oracle-probed: symlink/hardlink/dangling dests are
    # replaced without touching the target, FIFO dest replaced,
    # /dev/null rc1 at mkstemp, DIRECTORY dest removed recursively
    # then replaced -- trailing-slash dest rc1 intact). The old
    # non-regular write-through + mode-preserve branches are gone.
    try:
        _st = os.lstat(path)
    except OSError:
        _st = None
    d = os.path.dirname(os.path.abspath(path))
    fd, tmp = tempfile.mkstemp(prefix=".aead-out-", dir=d)
    _sigtemp.register(tmp)
    try:
        with os.fdopen(fd, "wb") as fh:
            fh.write(out)
        os.chmod(tmp, 0o600)
        if (_st is not None and stat.S_ISDIR(_st.st_mode)
                and not path.endswith("/")
                and os.path.basename(path) not in (".", "..", "")):
            import shutil as _shutil
            _shutil.rmtree(path)
        os.replace(tmp, path)
    except BaseException:
        try:
            os.unlink(tmp)
        except OSError:
            pass
        raise
    finally:
        # after unlink/replace: a signal here unlinks a gone path
        _sigtemp.unregister(tmp)


# fx58 (r11C #2): C DEC_WFAIL_STANZA twin (aeadc.c fx46) -- decrypt
# stdout write failures (closed fd 1) report this exact 5-line
# stanza rc1, never a traceback.
_DEC_WFAIL_STANZA = ("Decryption failed\nAuthentication failed\n"
                     "Error 0xba00a000\nbyte stream write error\n"
                     "Stream processing cancelled")


def _stdout_sink_write(data):
    try:
        sys.stdout.buffer.write(data)
    except (AttributeError, OSError, ValueError):
        raise FmtErr(_DEC_WFAIL_STANZA) from None


def _stdout_sink_flush():
    try:
        sys.stdout.buffer.flush()
    except (AttributeError, OSError, ValueError):
        raise FmtErr(_DEC_WFAIL_STANZA) from None


def _fd_path_fd(p):
    # fx58 (r11A F1/F2, r11B B3, r11C #1): map an fd-path INPUT
    # spelling to its fd number, mirroring aeadc.c fd_path_fd().
    # Segments split on '/', empty and "." dropped (duplicate
    # slashes and /./ collapse, /dev/fd/00 -> 0); dev/stdin -> 0,
    # dev/fd/<digits> -> N, proc/self/fd/<digits> -> N. Failing
    # that, realpath() is matched the same way (user symlink to
    # /dev/stdin, relative spellings). Returns None on no match;
    # oversized digit strings are no-match (fstat stays in int
    # range, no OverflowError from the guard).
    if not p:
        return None
    cands = [p]
    try:
        cands.append(os.path.realpath(p))
    except (OSError, ValueError, RuntimeError):
        pass
    for cand in cands:
        if not cand.startswith("/"):
            continue
        segs = [s for s in cand.split("/") if s not in ("", ".")]
        if segs == ["dev", "stdin"]:
            return 0
        dig = None
        if len(segs) == 3 and segs[0] == "dev" and segs[1] == "fd":
            dig = segs[2]
        elif (len(segs) == 4 and segs[0] == "proc"
              and segs[1] == "self" and segs[2] == "fd"):
            dig = segs[3]
        if dig is None or not dig or len(dig) > 10:
            continue
        if not all("0" <= ch <= "9" for ch in dig):
            continue
        v = int(dig)
        if v > 2147483647:
            continue
        return v
    return None


def _stdin_buffer():
    # fx57 (r40final #2): closed fd 0 (<&-) makes CPython set
    # sys.stdin to None; every stdin.buffer consumer must see an
    # empty stream instead of AttributeError (downstream sniff /
    # pw-empty paths then produce the oracle/C shapes).
    if sys.stdin is None:
        return io.BytesIO(b"")
    return sys.stdin.buffer


def _read_input(a):
    if a.cmd == "id":
        with open(a.i, "rb") as fh:
            return fh.read(), None
    if a.i is None:  # absent = stdin (oracle); "-" = literal file
        stream = _stdin_buffer()
        if a.cmd == "decrypt":
            # fx23pw2 Fix1 (r20pw defect1): bounded 12B prologue sniff
            # before read-all -- oracle decides the header class at
            # 12B without EOF (held-open drip probes; auth cap exact
            # 67108864). Valid magic (incl. sstr, oracle decides at
            # full prologue) keeps prefix + existing read-all path.
            # fx34 (r25sniff B5): every sniff reject emits the oracle
            # headline only (single-line convention, fx23 Fix2 sstr
            # precedent): <12B at EOF (tail 0xb9041c00 reading
            # magic); bad magic at 12B (0xcf00d800 Invalid magic
            # bytes / Invalid magic); prof>5 (0xcf00e400 Invalid
            # profile:N / Invalid magic); auth_sz>67108864
            # (0xcf00dc00 Invalid AEA container (auth_data_size) /
            # Invalid magic); EOF total below the full prologue
            # (0xb9045000 reading prologue). Finite-file dec
            # downstream texts are unchanged.
            prefix = b""
            read1 = getattr(stream, "read1", stream.read)
            while len(prefix) < 12:
                chunk = read1(12 - len(prefix))
                if not chunk:
                    break
                prefix += chunk
            if len(prefix) < 12:
                raise FmtErr("Context creation failed")
            prof12 = prefix[4] | (prefix[5] << 8) | (prefix[6] << 16)
            (auth_sz,) = struct.unpack("<I", prefix[8:12])
            if prefix[:4] != b"AEA1":
                raise FmtErr("Context creation failed")
            if prof12 > 5:
                raise FmtErr("Context creation failed")
            if auth_sz > 67108864:
                raise FmtErr("Context creation failed")
            content = prefix + stream.read()
            if len(content) < _prologue_len(prof12, auth_sz):
                raise FmtErr("Context creation failed")
            return content, content
        content = stream.read()
        return content, content
    with open(a.i, "rb") as fh:
        content = fh.read()
    return content, content


def _encrypt_cmd(a, data):
    # fx46 (r31enc6 B6'): oracle precedence is alg/pad validation,
    # then the profile-0 option-validity gate (presence-based, before
    # cred loads: missing key file still Invalid), then loads.
    # _encrypt_validate is pure; encrypt_aea re-runs it below.
    _padarg = a.padding
    if a.padding is not None and a.padding not in ("none", "adaptive", "padme") and \
            not a.padding.lstrip(" \t\n\r").startswith("-"):
        _padarg = parse_size(a.padding)
    _encrypt_validate(a.profile, a.a, a.checksum, parse_size(a.b), _padarg)
    if a.profile == 0 and (a.key is not None or a.key_value is not None
                           or a.recipient_pub is not None
                           or a.password is not None
                           or a.password_file is not None):
        raise FmtErr("Invalid options for profile")
    symkey, pw, recip_pub, sign_priv, pw_origin = load_key_args(
        a, "recipient_pub", "sign_priv")
    auth = _auth_from_tokens(a.auth_toks or [])
    # fx3/D5: --fixed-* args are registered only under AAE_TEST_FLAGS
    # (see main); release namespaces lack the attrs entirely.
    fixed_salt = getattr(a, "fixed_salt", None)
    fixed_nmac = getattr(a, "fixed_nmac", None)
    fixed_smacs = getattr(a, "fixed_smacs", None)
    fixed_eph = getattr(a, "fixed_eph", None)
    fixed_pad = getattr(a, "fixed_pad", None)
    # fx16pw D1: loud warning whenever determinism flags actually used.
    if any(v is not None for v in (fixed_salt, fixed_nmac, fixed_smacs,
                                   fixed_eph, fixed_pad)):
        sys.stderr.write(
            "warning: --fixed-* test-only determinism flags in use "
            "(AAE_TEST_FLAGS=1); deterministic output, not for "
            "production use\n")
    out = encrypt_aea(
        data, a.profile, symkey, pw, recip_pub, sign_priv, a.a,
        parse_size(a.b), a.checksum, _padarg,
        auth,
        parse_key_value(fixed_salt) if fixed_salt else None,
        parse_key_value(fixed_nmac) if fixed_nmac else None,
        parse_key_value(fixed_smacs) if fixed_smacs else None,
        parse_key_value(fixed_eph) if fixed_eph else None,
        parse_key_value(fixed_pad) if fixed_pad else None,
        pw_origin=pw_origin)
    _write_output(a.o, out)
    return 0


# fx1pwargv D3: oracle decrypt accepts global -profile/-checksum,
# validates SYNTAX only, values ignored (header wins -- decrypt reads
# prof/sstr/ckalg from the parsed header, never these CLI values).
# Profile: "" == absent; else strtol-style index 0..5 (leading ws ok,
# trailing junk invalid) or exact profile name. Checksum: CKSUM_ENC
# names; "" INVALID. Checksum validated before profile (oracle).
PROFILE_NAMES = {
    "hkdf_sha256_hmac__none__ecdsa_p256",
    "hkdf_sha256_aesctr_hmac__symmetric__none",
    "hkdf_sha256_aesctr_hmac__symmetric__ecdsa_p256",
    "hkdf_sha256_aesctr_hmac__ecdhe_p256__none",
    "hkdf_sha256_aesctr_hmac__ecdhe_p256__ecdsa_p256",
    "hkdf_sha256_aesctr_hmac__scrypt__none",
}


def _dec_profile_syntax_ok(v):
    if v is None or v == "":
        return True
    if v in PROFILE_NAMES:
        return True
    s = v.lstrip(" \t\n\r\v\f")  # strtol skips leading whitespace
    body = s[1:] if s[:1] in ("+", "-") else s
    if not body or not all("0" <= ch <= "9" for ch in body):
        return False
    return 0 <= int(s) <= 5


def _validate_decrypt_argv(a):
    if a.checksum is not None and a.checksum not in CKSUM_ENC:
        raise FmtErr("Invalid checksum: %s" % a.checksum)
    if not _dec_profile_syntax_ok(a.profile):
        raise FmtErr("Invalid profile: %s" % a.profile)


class _DecSink:
    # fx54 (r37io8 #4/#5): incremental decrypt emit sink mirroring
    # the C quantum rule. Verified non-terminal segments enter a
    # 256KiB accumulator flushed only in complete quanta, so a
    # late segment/header failure leaves floor(validated/Q)*Q at
    # the dest. The terminal segment is HELD until the padding
    # verdict: success releases it; padfail releases it into the
    # accumulator then flushes complete quanta only -- except a
    # sub-64KiB original, whose padfail emit is the full plaintext
    # (oracle probe: 65535 full, 65536 floored; C twins follow the
    # same rule in dec_prefix_handoff / sdec_clusters).
    _Q = 262144
    _SMALL = 65536

    def __init__(self, writefn, flushfn=None):
        self._write = writefn
        self._flushfn = flushfn
        self.buf = bytearray()
        self.hold = None
        self.seen = 0

    def __call__(self, data, terminal):
        self.seen += len(data)
        if terminal:
            self.hold = bytes(data)
            return
        self.buf += data
        self._flush_quanta()

    def _flush_quanta(self):
        while len(self.buf) >= self._Q:
            self._write(bytes(self.buf[:self._Q]))
            del self.buf[:self._Q]

    def _done(self):
        if self._flushfn is not None:
            try:
                self._flushfn()
            except Exception:
                pass

    def success(self):
        if self.hold is not None:
            self.buf += self.hold
            self.hold = None
        if self.buf:
            self._write(bytes(self.buf))
            self.buf.clear()
        self._done()

    def padfail(self):
        if self.hold is not None:
            self.buf += self.hold
            self.hold = None
        if self.seen < self._SMALL:
            if self.buf:
                self._write(bytes(self.buf))
                self.buf.clear()
        else:
            self._flush_quanta()
            self.buf.clear()
        self._done()

    def abandon(self):
        self.buf.clear()
        self.hold = None
        self._done()


def _decrypt_cmd(a, blob):
    _validate_decrypt_argv(a)  # D3: syntax only; values unused below
    # fx54 (r37io8 #1): decrypt in==out alias refused with input
    # intact (stat follows links: same/./X/hardlink/symlink spellings
    # all alias). Stanza "Decryption failed" = the C twin's text;
    # documented divergence vs oracle (oracle truncates input rc1,
    # ours rc1 intact). Fires before any dest truncation below;
    # the input was only READ into RAM by _read_input.
    if a.o is not None:
        try:
            _so = os.stat(a.o)
            _ffd = _fd_path_fd(a.i) if a.i is not None else 0
            if _ffd is None:
                _si = os.stat(a.i)
                _stdin_alias = False
            else:
                # fx56 (r39io9 #1) + fx57 (r40final #1) + fx58 (r11):
                # fd-path input (absent -i, /dev/stdin, any
                # /dev/fd/<digits>, alternate spellings/symlinks
                # via _fd_path_fd) -- stat() reports the devfs dev,
                # so fstat(N) instead; regular-file gate below.
                # fx58 closed-fd safety (r11B B1): fstat on a closed
                # fd raises OSError EBADF, caught by the except
                # below -> guard skipped, failure surfaces
                # downstream at open/read exactly as in C (never a
                # traceback, never a false refuse).
                _si = os.fstat(_ffd)
                _stdin_alias = True
        except (OSError, OverflowError, ValueError):
            pass
        else:
            if (_si.st_dev == _so.st_dev and _si.st_ino == _so.st_ino
                    and (not _stdin_alias
                         or stat.S_ISREG(_si.st_mode))):
                raise FmtErr("Decryption failed")
    # fx41 (r28 B3): oracle stream creation precedes cred loads --
    # every post-open dec failure (bad keyfile, pw gates, missing
    # cred, unlock) leaves a 0B -o. Stdin sniff rejects are created
    # in main's _read_input wrapper instead.
    # fx54 (#4): non-range decrypts stream verified segments into
    # the sink on an fd opened at this same fx41 point; range
    # decrypts keep the whole-buffer path below (success bytes and
    # 0B-on-failure behavior unchanged there).
    _sink = None
    _fd = None
    _use_sink = a.range_offset is None and a.range_size is None
    if a.o is not None:
        if _use_sink:
            try:
                _fd = os.open(a.o, os.O_WRONLY | os.O_CREAT | os.O_TRUNC, 0o666)
            except (OSError, ValueError):
                _fd = None
            if _fd is not None:
                def _sink_write(data, _fd=_fd):
                    _mv = memoryview(data)
                    _off = 0
                    while _off < len(_mv):
                        _n = os.write(_fd, _mv[_off:_off + 1048576])
                        if _n <= 0:
                            raise OSError("short write")
                        _off += _n
                _sink = _DecSink(_sink_write)
        if _sink is None:
            try:
                _write_output(a.o, b"", _direct=True)
            except (OSError, ValueError):
                pass
    elif _use_sink:
        # fx58 (r11C #2): closed fd 1 -> sys.stdout None; the
        # helpers raise FmtErr(stanza) instead of AttributeError.
        _sink = _DecSink(_stdout_sink_write, _stdout_sink_flush)
    try:
        symkey, pw, recip, spub, pw_origin = load_key_args(
            a, "recipient_priv", "sign_pub", defer_sign=True)
    except BaseException:
        if _fd is not None:
            os.close(_fd)
        raise
    if a.range_offset is not None and a.range_offset < 0:
        # bed Q3 (aeadc.c do_decrypt): bare 'Decryption' (no prefix/NL),
        # rc1, and an empty output file is created.
        try:
            _write_output(a.o, b"", _direct=True)
        except (OSError, ValueError):
            pass
        sys.stderr.write("Decryption")
        return 1
    if _sink is not None:
        try:
            decrypt_aea(blob, symkey, recip, pw, spub,
                        a.range_offset, a.range_size, pw_origin=pw_origin,
                        emit=_sink)
        except FmtErr as _e:
            try:
                if _e.padfail:
                    _sink.padfail()
                else:
                    _sink.abandon()
            except Exception:
                pass
            if _fd is not None:
                os.close(_fd)
            raise
        except BaseException:
            try:
                _sink.abandon()
            except Exception:
                pass
            if _fd is not None:
                os.close(_fd)
            raise
        _sink.success()
        if a.o is None:
            # fx62 (r45py P21-2): flush errors surface as the C
            # write-fail stanza rc1 (the sink _done swallow must
            # not turn a closed-stdout success into rc120/rc0).
            _stdout_sink_flush()
        if _fd is not None:
            os.close(_fd)
        return 0
    out = decrypt_aea(blob, symkey, recip, pw, spub,
                      a.range_offset, a.range_size, pw_origin=pw_origin)
    try:
        _write_output(a.o, out, _direct=True)
    except OSError:
        # fx58 (r11C #2): stdout-dest write failure (closed fd 1)
        # gets the C write-fail stanza; file-dest errors keep
        # their existing OSError shape unchanged.
        if a.o is None:
            raise FmtErr(_DEC_WFAIL_STANZA) from None
        raise
    return 0


def _strict_int(s):
    # fx62 (r45py P21-6): ASCII strtol-shape integer for argparse
    # type= slots (rejects underscores and unicode digits that
    # int() alone would accept, e.g. --profile 0_1).
    t = s.strip(" \t\n\r\v\f")
    body = t[1:] if t[:1] in ("+", "-") else t
    if not body or not all("0" <= c <= "9" for c in body):
        raise argparse.ArgumentTypeError(
            "invalid integer value: %r" % s)
    return int(t)


def _main_inner(argv):
    ap = argparse.ArgumentParser(prog="aead.py", allow_abbrev=False)
    sub = ap.add_subparsers(dest="cmd", required=True)
    d = sub.add_parser("decrypt", allow_abbrev=False)
    d.add_argument("-i", default=None)  # absent = stdin (oracle); "-" = literal file
    d.add_argument("-o", default=None)  # absent = stdout (oracle); "-" = literal file
    d.add_argument("--key", default=None)
    d.add_argument("--key-value", default=None)
    d.add_argument("--password", default=None)
    d.add_argument("--password-file", default=None)
    d.add_argument("--recipient-priv", default=None)
    d.add_argument("--sign-pub", default=None)
    d.add_argument("--range-offset", type=_strict_int, default=None)
    d.add_argument("--range-size", type=_strict_int, default=None)
    d.add_argument("--profile", default=None)  # D3: validate+ignore
    d.add_argument("--checksum", default=None)  # D3: validate+ignore
    g = sub.add_parser("id", allow_abbrev=False)
    g.add_argument("-i", required=True)
    e = sub.add_parser("encrypt", allow_abbrev=False)
    e.add_argument("-i", default=None)  # absent = stdin (oracle); "-" = literal file
    e.add_argument("-o", default=None)  # absent = stdout (oracle); "-" = literal file
    e.add_argument("--profile", type=_strict_int, required=True)
    e.add_argument("--key", default=None)
    e.add_argument("--key-value", default=None)
    e.add_argument("--password", default=None)
    e.add_argument("--password-file", default=None)
    e.add_argument("--recipient-pub", default=None)
    e.add_argument("--sign-priv", default=None)
    e.add_argument("-a", default="none")
    e.add_argument("-b", default="1m")
    e.add_argument("--checksum", default="sha256")
    e.add_argument("--padding", default=None)  # fx66: absent=profile-default
    e.add_argument("--auth-data", action=_AuthTok, dest="auth_toks", default=None)
    e.add_argument("--auth-data-value", action=_AuthTok, dest="auth_toks", default=None)
    e.add_argument("--auth-data-key", action=_AuthTok, dest="auth_toks", default=None)
    # fx3/D5: --fixed-* determinism flags are test-only on both surfaces.
    # Py has no compile step, so the test flag is the AAE_TEST_FLAGS env
    # opt-in (Makefile test targets + tests/test_aea_enc.sh export it).
    # Unset/empty = release: the arguments are never registered, so
    # argparse rejects --fixed-* rc2 unrecognized (same rc class as the
    # C release fall-through and the aea-encrypt wrapper) and no usage
    # or -h text advertises them. Library encrypt_aea(salt=/...) params
    # are unchanged (module API, not CLI surface).
    # fx16pw D1: value-checked -- only exactly "1" registers --fixed-*;
    # "0"/"00"/"false"/"" stay release (argparse rc2). Batteries export =1.
    if os.environ.get("AAE_TEST_FLAGS") == "1":
        e.add_argument("--fixed-salt", default=None)  # hex: (test-only determinism)
        e.add_argument("--fixed-nmac", default=None)  # hex: (test-only)
        e.add_argument("--fixed-smacs", default=None)  # hex: (test-only)
        e.add_argument("--fixed-eph", default=None)  # PEM hex: (test-only, profile 3/4)
        e.add_argument("--fixed-pad", default=None)  # hex: (test-only determinism)
    a = ap.parse_args(argv)
    try:
        if a.cmd == "id":
            blob, _data = _read_input(a)
            try:
                sys.stdout.write(archive_id(blob).hex() + "\n")
            except (AttributeError, OSError, ValueError):
                # fx58 (r11B B2/r11C #2): closed fd 1 -> sys.stdout
                # None; C/oracle ignore the failed printf-like
                # write and exit 0 silently (probed).
                pass
            return 0
        # fx41 (r28 B3): decrypt CLI syntax validates BEFORE any
        # stdin sniff/read (oracle/C precedence: out-of-range
        # --profile/--checksum fails fast even on a held-open drip;
        # was _read_input at old :1344 before _validate :1258).
        if a.cmd == "decrypt":
            _validate_decrypt_argv(a)
        # fx16pw D2: pw-stdin line is consumed BEFORE archive stdin
        # (oracle enc order): readline(255) mirrors fgets(buf,256);
        # _read_input then sees the remainder of the same stream.
        if getattr(a, "password_file", None) == "-":
            a._pw_stdin_raw = _stdin_buffer().readline(255)
        try:
            blob, data = _read_input(a)
        except FmtErr:
            # fx41 sniff-reject creation: oracle -o exists (0B)
            # before the head-prologue decision; missing-input
            # OSError never reaches here, so no file is created.
            if a.cmd == "decrypt" and a.o is not None:
                try:
                    _write_output(a.o, b"", _direct=True)
                except (OSError, ValueError):
                    pass
            raise
        if a.cmd == "encrypt":
            return _encrypt_cmd(a, data)
        return _decrypt_cmd(a, blob)
    except (FmtErr, OSError, ValueError, struct.error,
            AssertionError) as e:
        sys.stderr.write("aead: %s\n" % e)
        return 1


def main(argv):
    # fx62 (r45py P21-2): a failed stdio flush at interpreter
    # shutdown (closed fd 1) would override rc with 120 and print
    # "Exception ignored...". Flush here; on failure point fd 1
    # at /dev/null so the shutdown flush succeeds silently and
    # the real rc (0 for id, 1 stanza for dec/enc) is preserved.
    rc = _main_inner(argv)
    try:
        sys.stdout.flush()
    except Exception:
        try:
            _fd = os.open(os.devnull, os.O_WRONLY)
            os.dup2(_fd, 1)
            os.close(_fd)
        except Exception:
            pass
    return rc


if __name__ == "__main__":
    import signal as _fx42sig
    if hasattr(_fx42sig, "SIGXFSZ"):
        try:
            _fx42sig.signal(_fx42sig.SIGXFSZ, _fx42sig.SIG_DFL)
        except (ValueError, OSError):
            pass
    # fx50 (r34 B1'/B2'): CPython ignores SIGPIPE at startup;
    # reset to SIG_DFL so a closed-pipe stdout write (decrypt
    # to stdout, id) dies by SIGPIPE like C/oracle instead of
    # BrokenPipeError rc1/rc120 (parent-ignored case diverges:
    # py dies where C/oracle write EPIPE -- fx42-class tradeoff).
    if hasattr(_fx42sig, "SIGPIPE"):
        try:
            _fx42sig.signal(_fx42sig.SIGPIPE, _fx42sig.SIG_DFL)
        except (ValueError, OSError):
            pass
    sys.exit(main(sys.argv[1:]))
