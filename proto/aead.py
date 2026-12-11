#!/usr/bin/env python3
"""aead.py v1 -- AEA-decrypt/encrypt PROTOTYPE (REFERENCE ONLY, not deliverable).

Clean-room decode + encode of Apple Encrypted Archives from behavior beds
(APROBE-01) + allow-listed OSS craft (kinnay/AEA row A-006/5). Validates
against the oracle only. v2 scope: profiles 0-5, checksums none+murmur64+
sha256, segment codecs none+zlib+lzma+lz4+lzfse+lzbitmap+lzraven,
range-decrypt, id. Encrypt: sealed profiles only (sign-priv required for
0/2/4); scrypt strength 0; padding none/0/numeric (adaptive unsupported);
lzbitmap/lzraven have no encoder in v2.
"""

import argparse
import base64
import hashlib
import hmac
import io
import lzma
import os
import struct
import subprocess
import sys
import tempfile
import zlib

try:
    from rb2 import suffix_value
except ImportError:  # proto/ standalone: shared core lives in ../src
    sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                    "..", "src"))
    from rb2 import suffix_value

import lz4.block
from cryptography.exceptions import InvalidSignature
from cryptography.hazmat.primitives import hashes, serialization
from cryptography.hazmat.primitives.asymmetric import ec
from cryptography.hazmat.primitives.ciphers import Cipher, algorithms, modes
from cryptography.hazmat.primitives.kdf.hkdf import HKDF
from cryptography.hazmat.primitives.kdf.scrypt import Scrypt


class FmtErr(Exception):
    pass


def _scratch_dir(workdir=None):
    """TMPDIR-respecting scratch dir for tool temp files (never /tmp).

    Precedence: explicit workdir arg, $TMPDIR, else a cwd-adjacent
    workdir (created on demand).
    """
    td = workdir or os.environ.get("TMPDIR")
    if td:
        return td
    td = os.path.join(os.getcwd(), ".aead-tmp")
    os.makedirs(td, exist_ok=True)
    return td


def _mkstemp(prefix):
    fd, path = tempfile.mkstemp(prefix=prefix, dir=_scratch_dir())
    os.close(fd)
    return path


SCRYPT_N = {0: 0x4000, 1: 0x10000, 2: 0x40000, 3: 0x100000}
KEY_SIZE = {0: 32, 1: 80, 2: 80, 3: 80, 4: 80, 5: 80}
SIG_SIZE = {0: 128, 1: 0, 2: 160, 3: 0, 4: 160, 5: 0}
PUB_SIZE = {0: 32, 1: 0, 2: 0, 3: 65, 4: 65, 5: 0}
CKSUM_SIZE = {0: 0, 1: 8, 2: 32}


def hkdf(size, ikm, info, salt=b""):
    return HKDF(hashes.SHA256(), size, salt, info).derive(ikm)


def mac(key32, data, salt):
    return hmac.digest(key32, salt + data + struct.pack("<Q", len(salt)), "sha256")


def dec_ver(key, data, salt, want):
    if mac(key[:32], data, salt) != want:
        raise FmtErr("HMAC mismatch")
    if len(key) == 80:
        d = Cipher(algorithms.AES(key[32:64]), modes.CTR(key[64:])).decryptor()
        return d.update(data) + d.finalize()
    return data


def scrypt_key(pw, salt, n):
    return Scrypt(salt, 32, n, 8, 1).derive(pw.encode())


# Oracle bed APROBE-pw: profile-5 passwords must be >= 20 UTF-8 bytes on
# BOTH encrypt and decrypt; shorter -> "Password is too short"
# (oracle error 0xb9076000). Other profiles take keys, not passwords.
MIN_PASSWORD_BYTES = 20


def check_password(password):
    if password is None:
        raise FmtErr("password required")
    if len(password.encode()) < MIN_PASSWORD_BYTES:
        raise FmtErr("Password is too short")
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


def load_priv(pem, name):
    try:
        k = serialization.load_pem_private_key(pem, None)
    except Exception:
        raise FmtErr("%s invalid" % name)
    if not isinstance(k, ec.EllipticCurvePrivateKey):
        raise FmtErr("%s invalid" % name)
    return k


def load_pub(pem, name):
    try:
        k = serialization.load_pem_public_key(pem)
    except Exception:
        raise FmtErr("%s invalid" % name)
    if not isinstance(k, ec.EllipticCurvePublicKey):
        raise FmtErr("%s invalid" % name)
    return k


def _tool_decode(argv, data, size, needs_msg, tool_msg, fail_msg):
    """Shared stdin/stdout tool-decode branch (lzfse/lzbitmap)."""
    tool = os.environ.get(argv[0], "")
    if not tool:
        raise FmtErr(needs_msg)
    try:
        p = subprocess.run([tool] + argv[1:], input=data, capture_output=True,
                           timeout=120)
    except (OSError, subprocess.TimeoutExpired):
        raise FmtErr(tool_msg)
    if p.returncode != 0 or len(p.stdout) != size:
        raise FmtErr(fail_msg)
    return p.stdout


def _tool_file_run(argv_template, data, tool_msg, prefix):
    """Shared temp-file tool pattern (lzfse encode / lzraven decode):
    write data to a scratch input, run argv with {in}/{out}, read the
    output file when rc==0. -> (returncode, out|None). The tool is
    argv_template[0] already resolved by the caller."""

    def subst(tok, ip, op):
        return tok.replace("{in}", ip if ip else "").replace("{out}", op if op else "")

    ip = op = None
    try:
        ip = _mkstemp(prefix)
        with open(ip, "wb") as fi:
            fi.write(data)
        op = ip + ".out"
        p = subprocess.run([subst(t, ip, op) for t in argv_template],
                           capture_output=True, timeout=120)
        out = None
        if p.returncode == 0:
            with open(op, "rb") as fo:
                out = fo.read()
        return p.returncode, out
    except (OSError, subprocess.TimeoutExpired):
        raise FmtErr(tool_msg)
    finally:
        for q in (ip, op):
            if q is None:
                continue
            try:
                os.unlink(q)
            except OSError:
                pass


def decomp(alg, data, size):
    if alg == "-":
        return data
    if alg == "z":
        try:
            return zlib.decompress(data)
        except zlib.error:
            raise FmtErr("zlib failed")
    if alg == "x":
        try:
            return lzma.decompress(data)
        except lzma.LZMAError:
            raise FmtErr("lzma failed")
    if alg == "4":
        try:
            return lz4.block.decompress(data, uncompressed_size=size)
        except Exception:
            raise FmtErr("lz4 failed")
    if alg == "e":
        return _tool_decode(["LZFSE_BIN", "-decode"], data, size,
                              "lzfse needs LZFSE_BIN (own-built lzfse CLI)",
                              "lzfse tool failed", "lzfse failed")
    if alg == "b":
        return _tool_decode(["ZBM_BIN"], data, size,
                              "lzbitmap needs ZBM_BIN (own-built zbmcat)",
                              "lzbitmap tool failed", "lzbitmap failed")
    if alg == "m":
        tool = os.environ.get("LZR_BIN", "")
        if not tool:
            raise FmtErr("lzraven needs LZR_BIN (own-built lzraven_dec)")
        rc, out = _tool_file_run([tool, "{in}", "{out}"], data,
                                   "lzraven tool failed", "lzr-in-")
        if out is None or len(out) != size:
            raise FmtErr("lzraven failed")
        return out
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


def decrypt_aea(blob, symkey=None, recip_priv=None, password=None, sign_pub=None,
                range_off=None, range_size=None):
    f = io.BytesIO(blob)
    hdr = f.read(12)
    if len(hdr) < 12 or hdr[:4] != b"AEA1":
        raise FmtErr("bad magic")
    prof = hdr[4] | (hdr[5] << 8) | (hdr[6] << 16)
    sstr = hdr[7]
    if prof not in KEY_SIZE:
        raise FmtErr("bad profile")
    if prof == 5 and sstr not in SCRYPT_N:
        raise FmtErr("bad scrypt strength")
    (auth_sz,) = struct.unpack("<I", hdr[8:12])
    auth = f.read(auth_sz)
    if len(auth) < auth_sz:
        raise FmtErr("truncated prologue")
    sig_start = f.tell()
    sig = f.read(SIG_SIZE[prof])
    sig_end = f.tell()
    pub = f.read(PUB_SIZE[prof])
    salt = f.read(32)
    rmac = f.read(32)
    rdata = f.read(48)
    cmac = f.read(32)
    if len(cmac) < 32:
        raise FmtErr("truncated prologue")
    prologue_end = f.tell()

    sender = recip = spub = None
    if prof == 0:
        symkey = pub
    elif prof in (1, 2):
        if symkey is None or len(symkey) != 32:
            raise FmtErr("symmetric key required (32B)")
    elif prof in (3, 4):
        if recip_priv is None:
            raise FmtErr("recipient_priv required")
        rp = load_priv(recip_priv, "recipient_priv")
        recip = rp.public_key()
        sender = ec.EllipticCurvePublicKey.from_encoded_point(ec.SECP256R1(), pub)
        symkey = rp.exchange(ec.ECDH(), sender)
    elif prof == 5:
        check_password(password)
        ext = hkdf(64, salt, b"AEA_SCRYPT")
        salt = ext[32:]
        symkey = scrypt_key(password, ext[:32], SCRYPT_N[sstr])

    if prof in (0, 2, 4):
        if sign_pub is None:
            raise FmtErr("sign_pub required")
        spub = load_pub(sign_pub, "sign_pub")

    info = b"AEA_AMK" + bytes([hdr[4], hdr[5], hdr[6], hdr[7]])
    for k in (sender, recip, spub):
        if k is not None:
            info += x962(k)
    kd = KD(hkdf(32, symkey, info, salt), KEY_SIZE[prof])

    if prof in (0, 2, 4):
        s = sig
        if prof != 0:
            s = dec_ver(kd.sigkey(), sig[:128], b"", sig[128:])
        try:
            der = s[:s[1] + 2]
            pro = blob[:sig_start] + bytes(sig_end - sig_start) + blob[sig_end:prologue_end]
            spub.verify(der, pro, ec.ECDSA(hashes.SHA256()))
        except (InvalidSignature, IndexError, ValueError):
            raise FmtErr("signature invalid")

    rh = dec_ver(kd.rootkey(), rdata, cmac + auth, rmac)
    orig, arc, segsz, segper, comp, ckalg = struct.unpack("<QQIIcB", rh[:26])
    try:
        comp = comp.decode("ascii")
    except UnicodeDecodeError:
        raise FmtErr("bad codec")
    if ckalg not in CKSUM_SIZE:
        raise FmtErr("bad checksum alg")
    shsz = 8 + CKSUM_SIZE[ckalg]
    if orig != 0 and len(blob) < prologue_end + shsz * segper + 32 + 32 * segper:
        raise FmtErr("truncated cluster header")
    if len(blob) < arc:
        raise FmtErr("truncated archive")
    padkey = hkdf(32, kd.main, b"AEA_PAK")  # A-016B: interop const, NOTE-25 sanctioned
    if orig == 0:
        if arc > prologue_end and not hmac.compare_digest(
                hmac.digest(padkey, blob[prologue_end:arc], "sha256"), cmac):
            raise FmtErr("padding auth failed")
        return b""
    out = io.BytesIO()
    ci = 0
    while True:
        ck = kd.clustkey(ci)
        chk = kd.chek(ck)
        sh = f.read(shsz * segper)
        nmac = f.read(32)
        smacs = f.read(32 * segper)
        if len(smacs) < 32 * segper:
            raise FmtErr("truncated cluster header")
        sh = dec_ver(chk, sh, nmac + smacs, cmac)
        for i in range(segper):
            h = sh[shsz * i:shsz * (i + 1)]
            osz, csz = struct.unpack("<II", h[:8])
            want_ck = h[8:]
            data = f.read(csz)
            if len(data) < csz:
                raise FmtErr("truncated segment")
            data = dec_ver(kd.segkey(ck, i), data, b"", smacs[32 * i:32 * (i + 1)])
            if osz > csz:
                data = decomp(comp, data, osz)
            if len(data) != osz:
                raise FmtErr("segment size wrong")
            if cksum(ckalg, data) != want_ck:
                raise FmtErr("checksum wrong")
            out.write(data)
            if out.tell() >= orig:
                padstart = f.tell()
                if arc > padstart and not hmac.compare_digest(
                        hmac.digest(padkey, blob[padstart:arc], "sha256"), nmac):
                    raise FmtErr("padding auth failed")
                full = out.getvalue()[:orig]
                if range_off is not None:
                    if range_size is None:
                        return full[range_off:]
                    return full[range_off:range_off + range_size]
                return full
        cmac = nmac
        ci += 1


COMP_ENC = {"none": "-", "zlib": "z", "lzma": "x", "lz4": "4",
             "lzfse": "e", "lzbitmap": "b", "lzraven": "m"}
CKSUM_ENC = {"none": 0, "murmur64": 1, "sha256": 2}


def comp_enc(alg, data):
    if alg == "-":
        return data
    if alg == "z":
        return zlib.compress(data)
    if alg == "x":
        return lzma.compress(data)
    if alg == "4":
        # binding prepends u32LE uncompressed size; oracle stores raw block
        return lz4.block.compress(data)[4:]
    if alg == "e":
        tool = os.environ.get("LZFSE_BIN", "")
        if not tool:
            raise FmtErr("lzfse needs LZFSE_BIN (own-built lzfse CLI)")
        rc, out = _tool_file_run([tool, "-encode", "-i", "{in}", "-o", "{out}"],
                                   data, "lzfse tool failed", "lzfse-in-")
        if rc != 0:
            raise FmtErr("lzfse encode failed")
        return out
    raise FmtErr("codec %r has no encoder in v1" % alg)


def enc_ver(key, data, salt):
    # mirror of dec_ver: MAC covers stored bytes (ciphertext when ks == 80)
    if len(key) == 80:
        e = Cipher(algorithms.AES(key[32:64]), modes.CTR(key[64:])).encryptor()
        stored = e.update(data) + e.finalize()
    else:
        stored = data
    return stored, mac(key[:32], stored, salt)


def _encrypt_validate(profile, alg, checksum, block_size, padding):
    if profile not in KEY_SIZE:
        raise FmtErr("bad profile")
    if alg not in COMP_ENC:
        raise FmtErr("bad algorithm")
    if checksum not in CKSUM_ENC:
        raise FmtErr("bad checksum")
    comp = COMP_ENC[alg]
    ckalg = CKSUM_ENC[checksum]
    if block_size <= 0:
        raise FmtErr("bad block size")
    if isinstance(padding, str):
        if padding not in ("none", "0"):
            raise FmtErr("bad padding (adaptive unsupported in v1)")
        padq = 0
    elif isinstance(padding, int):
        if padding != 0 and padding < 16:
            raise FmtErr("bad padding (must be 0/none or >= 16)")
        padq = padding
    else:
        raise FmtErr("bad padding")
    sstr = 0
    ks = KEY_SIZE[profile]
    return comp, ckalg, padq, sstr, ks


def _encrypt_profile_keys(profile, sign_priv, recip_pub, eph_priv,
                            symkey, password):
    sender = recip = spub = None
    pub = b""
    if profile == 0:
        if sign_priv is None:
            raise FmtErr("sign_priv required")
        sp = load_priv(sign_priv, "sign_priv")
        spub = sp.public_key()
        symkey = os.urandom(32)
        pub = symkey
    elif profile in (1, 2):
        if symkey is None or len(symkey) != 32:
            raise FmtErr("symmetric key required (32B)")
        if profile == 2:
            if sign_priv is None:
                raise FmtErr("sign_priv required")
            spub = load_priv(sign_priv, "sign_priv").public_key()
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
            spub = load_priv(sign_priv, "sign_priv").public_key()
    elif profile == 5:
        check_password(password)
    else:
        raise FmtErr("bad profile")  # unreachable (KEY_SIZE gate)
    return sender, recip, spub, pub, symkey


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

    info = b"AEA_AMK" + bytes([profile & 0xFF, (profile >> 8) & 0xFF,
                               (profile >> 16) & 0xFF, sstr])
    for k in (sender, recip, spub):
        if k is not None:
            info += x962(k)
    main = hkdf(32, symkey, info, kdsalt)
    kd = KD(main, ks)
    return salt, main, kd


def _encrypt_check_macs(nmacs, smacs):
    if nmacs is not None and len(nmacs) % 32:
        raise FmtErr("nmacs must be 32B multiples")
    if smacs is not None and len(smacs) % 32:
        raise FmtErr("smacs must be 32B multiples")


def _encrypt_precompress(data, block_size, comp, ckalg):
    # segment pre-compress (sizes fix padstart before nmac chain)
    segs = [data[i:i + block_size] for i in range(0, len(data), block_size)] \
        if data else []
    nseg = len(segs)
    ncl = (nseg + 255) // 256 if nseg else 0
    segper = 256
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
    publen = len(pub)
    prologue_end = 12 + auth_sz + siglen + publen + 32 + 32 + 48 + 32
    hdrlen = shsz * segper + 32 + 32 * segper
    padstart = prologue_end + ncl * hdrlen + sum(len(s) for s in stored_segs)
    if padq:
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
                segblobs.append(encd)
            else:
                tab[shsz * i:shsz * (i + 1)] = struct.pack("<II", 0, 0) + \
                    bytes(CKSUM_SIZE[ckalg])
                if smacs is None:
                    sms[32 * i:32 * (i + 1)] = os.urandom(32)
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
        cmac = os.urandom(32)
    return clusters, cmac


def _encrypt_root(kd, data, arc, block_size, segper, comp, ckalg,
                  cmac, auth):
    rh = struct.pack("<QQIIcB", len(data), arc, block_size, segper,
                     comp.encode("ascii"), ckalg) + bytes(22)
    rdata_stored, rmac = enc_ver(kd.rootkey(), rh, cmac + auth)
    return rdata_stored, rmac


def _encrypt_sign(profile, sign_priv, sstr, auth_sz, auth, siglen, pub,
                  salt, rmac, rdata_stored, cmac, kd):
    # signature over prologue with zeroed sig field
    if profile in (0, 2, 4):
        if sign_priv is None:
            raise FmtErr("sign_priv required")
        sp = load_priv(sign_priv, "sign_priv")
        pro = b"AEA1" + bytes([profile & 0xFF, (profile >> 8) & 0xFF,
                               (profile >> 16) & 0xFF, sstr]) + \
            struct.pack("<I", auth_sz) + auth + bytes(siglen) + pub + \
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
    out.write(b"AEA1" + bytes([profile & 0xFF, (profile >> 8) & 0xFF,
                               (profile >> 16) & 0xFF, sstr]) +
              struct.pack("<I", auth_sz) + auth + sig + pub + salt +
              rmac + rdata_stored + cmac)
    assert out.tell() == prologue_end
    for (sh_stored, nmac, sms, segblobs) in clusters:
        out.write(sh_stored)
        out.write(nmac)
        out.write(sms)
        for s in segblobs:
            out.write(s)
    assert out.tell() == padstart
    if padlen:
        out.write(pad)
    assert out.tell() == arc
    return out.getvalue()


def encrypt_aea(data, profile, symkey=None, password=None, recip_pub=None,
                sign_priv=None, alg="none", block_size=1 << 20,
                checksum="sha256", padding="none", auth=b"", salt=None,
                nmacs=None, smacs=None, eph_priv=None, fixed_pad=None):
    comp, ckalg, padq, sstr, ks = _encrypt_validate(
        profile, alg, checksum, block_size, padding)
    sender, recip, spub, pub, symkey = _encrypt_profile_keys(
        profile, sign_priv, recip_pub, eph_priv, symkey, password)
    salt, main, kd = _encrypt_salt_kd(
        profile, salt, password, sstr, sender, recip, spub, symkey, ks)
    _encrypt_check_macs(nmacs, smacs)
    segs, nseg, ncl, segper, shsz, stored_segs = _encrypt_precompress(
        data, block_size, comp, ckalg)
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
        profile, sign_priv, sstr, auth_sz, auth, siglen, pub, salt, rmac,
        rdata_stored, cmac, kd)
    return _encrypt_assemble(
        profile, sstr, auth_sz, auth, sig, pub, salt, rmac, rdata_stored,
        cmac, prologue_end, clusters, padstart, padlen, pad, arc)


def archive_id(blob):
    if len(blob) < 12 or blob[:4] != b"AEA1":
        raise FmtErr("bad magic")
    prof = blob[4] | (blob[5] << 8) | (blob[6] << 16)
    if prof not in KEY_SIZE:
        raise FmtErr("bad profile")
    (auth_sz,) = struct.unpack("<I", blob[8:12])
    n = 12 + auth_sz + SIG_SIZE[prof] + PUB_SIZE[prof] + 32 + 32 + 48 + 32
    if len(blob) < n:  # oracle id requires FULL prologue (156+authsize; trunc FAILs)
        raise FmtErr("truncated prologue")
    return hashlib.sha256(blob[:n]).digest()


def read_key_file(path):
    with open(path, "rb") as fh:
        raw = fh.read()
    try:
        t = raw.decode("ascii")
    except UnicodeDecodeError:
        return raw
    c = t.rstrip("\r\n")
    if c.startswith("hex:"):
        return bytes.fromhex(c[4:])
    if c.startswith("base64:"):
        return base64.b64decode(c[7:])
    return raw


def parse_key_value(val):
    if val.startswith("hex:"):
        return bytes.fromhex(val[4:])
    if val.startswith("base64:"):
        return base64.b64decode(val[7:])
    raise FmtErr("key-value must be hex:... or base64:... (oracle rejects bare)")


def parse_size(s):
    if s is None:
        raise FmtErr("bad size")
    if not s.strip():
        raise FmtErr("bad size")
    n, body = suffix_value(s, strip=True, fold=True)
    if n is None:
        raise FmtErr("bad size %r" % body)
    return n


def load_key_args(a, recip_name, sign_name):
    """Shared encrypt/decrypt key loading -> (symkey, pw, recip, sign).
    key-file then key-value (later wins), password then password-file."""
    symkey = recip = pw = sign = None
    if a.key:
        symkey = read_key_file(a.key)
    if a.key_value:
        symkey = parse_key_value(a.key_value)
    if a.password:
        pw = a.password
    if a.password_file:
        with open(a.password_file, "rb") as fh:
            praw = fh.read()
        try:
            pw = praw.decode().rstrip("\r\n")
        except UnicodeDecodeError:
            raise FmtErr("password file not text")
    recip_path = getattr(a, recip_name, None)
    if recip_path:
        with open(recip_path, "rb") as fh:
            recip = fh.read()
    sign_path = getattr(a, sign_name, None)
    if sign_path:
        with open(sign_path, "rb") as fh:
            sign = fh.read()
    return symkey, pw, recip, sign


def main(argv):
    ap = argparse.ArgumentParser(prog="aead.py")
    sub = ap.add_subparsers(dest="cmd", required=True)
    d = sub.add_parser("decrypt")
    d.add_argument("-i", default=None)  # absent = stdin (oracle); "-" = literal file
    d.add_argument("-o", default=None)  # absent = stdout (oracle); "-" = literal file
    d.add_argument("--key", default=None)
    d.add_argument("--key-value", default=None)
    d.add_argument("--password", default=None)
    d.add_argument("--password-file", default=None)
    d.add_argument("--recipient-priv", default=None)
    d.add_argument("--sign-pub", default=None)
    d.add_argument("--range-offset", type=int, default=None)
    d.add_argument("--range-size", type=int, default=None)
    g = sub.add_parser("id")
    g.add_argument("-i", required=True)
    e = sub.add_parser("encrypt")
    e.add_argument("-i", default=None)  # absent = stdin (oracle); "-" = literal file
    e.add_argument("-o", default=None)  # absent = stdout (oracle); "-" = literal file
    e.add_argument("--profile", type=int, required=True)
    e.add_argument("--key", default=None)
    e.add_argument("--key-value", default=None)
    e.add_argument("--password", default=None)
    e.add_argument("--password-file", default=None)
    e.add_argument("--recipient-pub", default=None)
    e.add_argument("--sign-priv", default=None)
    e.add_argument("-a", default="none")
    e.add_argument("-b", default="1m")
    e.add_argument("--checksum", default="sha256")
    e.add_argument("--padding", default="none")
    e.add_argument("--auth-data", action="append", default=[])
    e.add_argument("--auth-data-value", action="append", default=[])
    e.add_argument("--auth-data-key", action="append", default=[])
    e.add_argument("--fixed-salt", default=None)  # hex: (test-only determinism)
    e.add_argument("--fixed-nmac", default=None)  # hex: (test-only)
    e.add_argument("--fixed-smacs", default=None)  # hex: (test-only)
    e.add_argument("--fixed-eph", default=None)  # PEM hex: (test-only, profile 3/4)
    e.add_argument("--fixed-pad", default=None)  # hex: (test-only determinism)
    a = ap.parse_args(argv)
    try:
        if a.cmd == "id":
            with open(a.i, "rb") as fh:
                blob = fh.read()
            sys.stdout.write(archive_id(blob).hex() + "\n")
            return 0
        if a.i is None and a.cmd == "decrypt":
            blob = sys.stdin.buffer.read()
        elif a.i is None and a.cmd == "encrypt":
            data = sys.stdin.buffer.read()
        else:
            with open(a.i, "rb") as fh:
                blob = fh.read()
            if a.cmd == "encrypt":
                data = blob
        if a.cmd == "encrypt":
            symkey, pw, recip_pub, sign_priv = load_key_args(
                a, "recipient_pub", "sign_priv")
            auth = b""
            for f in a.auth_data:
                with open(f, "rb") as fh:
                    auth += fh.read()
            # kv entries pair positionally: each --auth-data-key applies to
            # the next --auth-data-value (oracle: key must precede value).
            vi = 0
            for k in a.auth_data_key:
                if vi >= len(a.auth_data_value):
                    raise FmtErr("auth-data-key without following value")
                v = parse_key_value(a.auth_data_value[vi])
                kb = k.encode() + b"\x00"
                auth += struct.pack("<I", 4 + len(kb) + len(v)) + kb + v
                vi += 1
            for v in a.auth_data_value[vi:]:
                auth += parse_key_value(v)
            out = encrypt_aea(
                data, a.profile, symkey, pw, recip_pub, sign_priv, a.a,
                parse_size(a.b), a.checksum, parse_size(a.padding)
                if a.padding not in ("none", "adaptive") else a.padding,
                auth,
                parse_key_value(a.fixed_salt) if a.fixed_salt else None,
                parse_key_value(a.fixed_nmac) if a.fixed_nmac else None,
                parse_key_value(a.fixed_smacs) if a.fixed_smacs else None,
                parse_key_value(a.fixed_eph) if a.fixed_eph else None,
                parse_key_value(a.fixed_pad) if a.fixed_pad else None)
            if a.o is None:
                sys.stdout.buffer.write(out)
            else:
                with open(a.o, "wb") as fh:
                    fh.write(out)
            return 0
        symkey, pw, recip, spub = load_key_args(
            a, "recipient_priv", "sign_pub")
        out = decrypt_aea(blob, symkey, recip, pw, spub,
                           a.range_offset, a.range_size)
        if a.o is None:
            sys.stdout.buffer.write(out)
        else:
            with open(a.o, "wb") as fh:
                fh.write(out)
        return 0
    except FmtErr as e:
        sys.stderr.write("aead: %s\n" % e)
        return 1
    except OSError as e:
        sys.stderr.write("aead: %s\n" % e)
        return 1


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
