import subprocess, os, shutil, sys, pathlib
T = os.environ["TMPDIR"]
PY = os.environ.get("AEAD_PY", sys.executable)
ROOT = str(pathlib.Path(__file__).resolve().parents[3])
REPROS = os.environ.get("FUZZ_REPROS", ROOT + "/tests/fuzz/repros")
CBIN = os.environ.get("CBIN", ROOT + "/build/aae-cli")

def run(argv, timeout=20):
    try:
        r = subprocess.run(argv, stdout=subprocess.PIPE, stderr=subprocess.PIPE, timeout=timeout)
        first = (r.stderr or r.stdout).decode("utf-8", "replace").replace("\n", "\\n")[:140]
        return r.returncode, first
    except subprocess.TimeoutExpired:
        return "TIMEOUT", ""

def fresh(d):
    if os.path.lexists(d):
        def rm(f, p, e):
            try: os.chmod(p, 0o700)
            except OSError: pass
            try: f(p)
            except OSError: pass
        shutil.rmtree(d, onerror=rm)
    os.makedirs(d)

def files(d):
    out = []
    for dp, dn, fn in os.walk(d):
        for n in fn: out.append(os.path.relpath(os.path.join(dp, n), d))
    return sorted(out)

cases = {
    "pat-nul": REPROS + "/idx-00455-min.bin",
    "short-pbzz": REPROS + "/short-pbzz.aar",
    "short-pbzx": REPROS + "/short-pbzx.aar",
    "trail-pbzz": REPROS + "/trail-pbzz.aar",
    "trail-pbzx": REPROS + "/trail-pbzx.aar",
}
for name, path in cases.items():
    print(f"=== {name} {path}")
    for side, mk in [
        ("Cdec", lambda o: [CBIN, "aar-decode", path, o]),
        ("Clist", lambda o: [CBIN, "aar-list", path]),
        ("PYdec", lambda o: [PY, ROOT + "/proto/aad.py", path, o]),
        ("ORAdec", lambda o: ["sh", ROOT + "/harness/oracle-adapter.sh", "aar-decode", path, o]),
        ("ORAList", lambda o: ["sh", ROOT + "/harness/oracle-adapter.sh", "aar-list", path]),
    ]:
        o = f"{T}/runs/final-{name}-{side}"
        fresh(o) if "dec" in side.lower() or side in ("Cdec", "PYdec", "ORAdec") else None
        rc, first = run(mk(o))
        extra = ""
        if side in ("Cdec", "PYdec", "ORAdec"):
            extra = f" files={files(o)}"
        if "list" in side.lower() and rc == 0:
            # rerun capture stdout full-ish for list output names
            r = subprocess.run(mk(o), stdout=subprocess.PIPE, stderr=subprocess.PIPE, timeout=20)
            extra = " listout=" + "/".join(r.stdout.decode("utf-8", "replace").replace("\n", ",").split(",")[:5])
        print(f"  {side}: rc={rc} {first}{extra}")
print("DONE")
