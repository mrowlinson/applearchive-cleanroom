import os,struct,glob,shutil,pathlib,sys
ROOT=str(pathlib.Path(__file__).resolve().parents[3])
# Default OUT is the landed corpus (tests/fuzz/corpus); argv[1] overrides.
# Regenerates pbz/aea/decode/decblock/aead_codecs (clears those dirs first).
# aea-trim/ is NOT regenerated here (see ../README.md seed regen).
OUT=sys.argv[1] if len(sys.argv)>1 else ROOT+"/tests/fuzz/corpus"
for d in ["pbz","aea","decode","decblock","aead_codecs"]:
    os.makedirs(f"{OUT}/{d}",exist_ok=True)
    for f in glob.glob(f"{OUT}/{d}/*"): os.remove(f)
kindidx={b"pbze":0,b"pbz4":1,b"pbzm":2,b"pbzb":3,b"pbzx":4,b"pbzz":5}
algchar={b"pbze":ord('e'),b"pbz4":ord('4'),b"pbzm":ord('m'),b"pbzb":ord('b'),b"pbzx":ord('x'),b"pbzz":ord('z')}
aar=sorted(glob.glob(ROOT+"/vectors/selfgen/aar/*.aar"))
for path in aar:
    data=open(path,'rb').read()
    shutil.copy(path,f"{OUT}/pbz/"+os.path.basename(path))
    if len(data)<28 or data[:3]!=b"pbz": continue
    magic=data[:4]
    if magic not in kindidx: continue
    off=12; bi=0
    while off+16<=len(data):
        raw,pay=struct.unpack(">QQ",data[off:off+16])
        if raw>0x8000000 or pay>0x8000000 or off+16+pay>len(data): break
        payload=data[off+16:off+16+pay]
        # decode/decblock seeds: kindidx, le32 unc(raw capped), payload ; also unc0 variant for stored-empty?
        suf=f"{magic.decode()}-{bi}"
        open(f"{OUT}/decode/{suf}","wb").write(bytes([kindidx[magic]])+struct.pack("<I",raw)+payload)
        open(f"{OUT}/decblock/{suf}","wb").write(bytes([kindidx[magic]])+struct.pack("<I",raw)+payload)
        open(f"{OUT}/aead_codecs/{suf}","wb").write(bytes([algchar[magic]])+struct.pack("<I",raw)+payload)
        if raw==0 and pay>0:
            pass
        # also a stored variant unc=pay? skip
        off+=16+pay; bi+=1
        if bi>=3: break
for path in sorted(glob.glob(ROOT+"/vectors/selfgen/aea/*.aea")):
    shutil.copy(path,f"{OUT}/aea/"+os.path.basename(path))
# extra tiny seeds
for name,blob in [("empty",b""),("pbz-short",b"pbz"),("aea-short",b"AEA1"),("zeros",b"\x00"*64)]:
    open(f"{OUT}/pbz/x-{name}","wb").write(blob)
    open(f"{OUT}/aea/x-{name}","wb").write(blob if name!="pbz-short" else b"AEA1\x00\x00\x00\x00\x00\x00\x00\x00")
for d in ["pbz","aea","decode","decblock","aead_codecs"]:
    fs=sorted(glob.glob(f"{OUT}/{d}/*"))
    print(d,len(fs),[os.path.getsize(f) for f in fs][:12])
