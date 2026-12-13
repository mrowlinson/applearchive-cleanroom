import re,collections,os,sys
_log=sys.argv[1] if len(sys.argv)>1 else os.environ["TMPDIR"]+"/runs/blockdiff.log"
lines=open(_log).read().splitlines()
# dedupe smoke overlap: keep last occurrence per (idx,target)
seen={}
for L in lines:
    m=re.match(r"idx=(\d+) (aad|aead)-\S+ ",L)
    if m: seen[(int(m.group(1)),m.group(2))]=L
lines=list(seen.values())
print("unique diff lines",len(lines))
c=collections.Counter()
examples={}
for L in lines:
    target = "aad" if " aad-" in L else "aead"
    magic = re.search(r"magic=(b'[^']+'|\S+)",L)
    alg = re.search(r"alg=(\S)",L)
    unc = int(re.search(r"unc=(\d+)",L).group(1)); unc0=int(re.search(r"unc0=(\d+)",L).group(1))
    rel = "unc0" if unc==0 else ("unc<unc0" if unc<unc0 else ("unc>unc0" if unc>unc0 else "unc==unc0"))
    cdir = re.search(r"C=(OK|REJECT)",L).group(1); pdir=re.search(r"PY=(OK|REJECT|UNMAPPED)",L).group(1)
    key=(target, magic.group(1) if magic else alg.group(1), rel, f"C={cdir}/PY={pdir}")
    c[key]+=1; examples.setdefault(key,L)
for k,v in sorted(c.items(),key=lambda x:-x[1]):
    print(v,k)
    print("   ",examples[k][:220])
