#!/usr/bin/env python3
"""Diff: C aar-decode vs py proto/aad.py (in-process) on mutated seeds.
Usage: diff_driver.py START COUNT SEED OUTLOG [CBIN]
Mutations deterministic per global index: bitflip/truncate/insert/setbyte.
Classes: agree-ok, agree-reject, DIFF accept-mismatch, DIFF tree-mismatch (both ok), DIFF py-unmapped (non-FmtErr/OSError exc).
Saves diff inputs to $TMPDIR/diffs/idx-XXXX.bin + line in OUTLOG.
"""
import os, sys, random, shutil, stat, traceback, pathlib
TMP = os.environ["TMPDIR"]
ROOT = str(pathlib.Path(__file__).resolve().parents[3])
sys.path.insert(0, ROOT + "/proto")
import aad as py_aad  # noqa

start = int(sys.argv[1]); count = int(sys.argv[2]); seed = int(sys.argv[3])
outlog = sys.argv[4]
cbin = sys.argv[5] if len(sys.argv) > 5 else os.environ.get("CBIN", ROOT + "/build/aae-cli")
import subprocess, glob
seeds = []
for p in sorted(glob.glob(ROOT + "/vectors/selfgen/aar/*.aar")):
    seeds.append((os.path.basename(p), open(p, "rb").read()))
work = TMP + "/diffwork"
os.makedirs(work + "/c", exist_ok=True); os.makedirs(work + "/py", exist_ok=True)
os.makedirs(TMP + "/diffs", exist_ok=True)

def tree(root):
    d = {}
    for dp, dn, fn in os.walk(root):
        for n in dn + fn:
            p = os.path.join(dp, n); rel = os.path.relpath(p, root)
            try: s = os.lstat(p)
            except OSError: continue
            if os.path.islink(p): d[rel] = ("link", os.readlink(p))
            elif os.path.isfile(p):
                try: d[rel] = ("file", open(p, "rb").read())
                except OSError: d[rel] = ("unread",)
            else: d[rel] = ("other", oct(stat.S_IFMT(s.st_mode)))
    return d

def _rmshell(func, path, _exc):
    try: os.chmod(path, 0o700)
    except OSError: pass
    try: func(path)
    except OSError: pass

def fresh(d):
    if os.path.lexists(d): shutil.rmtree(d, onerror=_rmshell)
    os.makedirs(d, exist_ok=True)

def mutate(data, rng):
    b = bytearray(data)
    kind = rng.randrange(5)
    if kind == 0 and b:  # bitflips 1-8
        for _ in range(1 + rng.randrange(8)):
            b[rng.randrange(len(b))] ^= 1 << rng.randrange(8)
    elif kind == 1:  # truncate
        if b: b = b[:rng.randrange(len(b))]
    elif kind == 2:  # insert
        p = rng.randrange(len(b) + 1) if b else 0
        ins = bytes(rng.randrange(256) for _ in range(1 + rng.randrange(32)))
        b[p:p] = ins
    elif kind == 3 and b:  # set bytes
        for _ in range(1 + rng.randrange(8)):
            b[rng.randrange(len(b))] = rng.randrange(256)
    elif kind == 4 and b:  # splice chunk from self / zero run
        p = rng.randrange(len(b)); q = rng.randrange(len(b))
        n = min(rng.randrange(1, 64), len(b) - q)
        b[p:p] = b[q:q+n]
    return bytes(b)

_saved2 = None; _devnull = None
def _silence(on):
    global _saved2, _devnull
    import fcntl
    if on:
        if _saved2 is None:
            _saved2 = os.dup(2); _devnull = os.open("/dev/null", os.O_WRONLY)
        os.dup2(_devnull, 2); sys.stderr.flush()
    elif _saved2 is not None:
        sys.stderr.flush(); os.dup2(_saved2, 2)

def py_run(path, outdir):
    """-> (cls, tree_or_None, detail) cls ok|reject|unmapped"""
    fresh(outdir)
    _silence(True)
    try:
        data = open(path, "rb").read()
        inner, metas, mid = py_aad.parse_chain(data)
        items, fcls, fsub, shortidx, shortavail, shortend = py_aad.parse_inner(inner)
        if mid is not None:
            present = py_aad._short_present(shortidx, mid["whole"], mid["kcut"], shortavail)
            rc = py_aad.extract(items, outdir, fcls, fsub, shortidx, True, present, mid["whole"], shortend, inner)
            return ("ok" if rc == 0 else "reject"), tree(outdir), f"mid rc={rc}"
        present = py_aad._short_present(shortidx, len(inner), len(metas), shortavail)
        rc = py_aad.extract(items, outdir, fcls, fsub, shortidx, False, present, len(inner), shortend, inner)
        return ("ok" if rc == 0 else "reject"), tree(outdir), f"rc={rc}"
    except py_aad.FmtErr as e:
        return "reject", tree(outdir), f"FmtErr:{str(e)[:80]}"
    except OSError as e:
        return "reject", tree(outdir), f"OSError:{e}"
    except BaseException as e:
        return "unmapped", tree(outdir), f"{type(e).__name__}:{e}"
    finally:
        _silence(False)

results = {"agree-ok":0,"agree-reject":0,"diff-accept":0,"diff-tree":0,"diff-unmapped":0}
with open(outlog, "a") as log:
    for idx in range(start, start + count):
        rng = random.Random(seed * 1000003 + idx)
        sname, sdata = seeds[rng.randrange(len(seeds))]
        mut = mutate(sdata, rng)
        mpath = work + "/case.aar"
        open(mpath, "wb").write(mut)
        cout = work + "/c/out"; pout = work + "/py/out"
        fresh(cout)
        try:
            r = subprocess.run([cbin, "aar-decode", mpath, cout], stdout=subprocess.DEVNULL,
                               stderr=subprocess.PIPE, timeout=10)
            crc = r.returncode; cerr = r.stderr.decode("utf-8", "replace").replace("\n", "\\n")[:160]
            if crc < 0: cerr = f"SIGNAL{-crc} " + cerr
        except subprocess.TimeoutExpired:
            crc = -999; cerr = "TIMEOUT"
        ctree = tree(cout)
        pcls, ptree, pdetail = py_run(mpath, pout)
        cok = (crc == 0)
        cls = None
        if pcls == "unmapped":
            cls = "diff-unmapped"; results[cls] += 1
        elif cok and pcls == "ok":
            if ctree == ptree: cls = "agree-ok"
            else:
                cls = "diff-tree"
                dk = sorted(set(ctree) ^ set(ptree))[:4]
                dv = [k for k in ctree if k in ptree and ctree[k] != ptree[k]][:4]
                pdetail += f" symdiff={dk} vald={dv}"
            results[cls] += 1
        elif cok != (pcls == "ok"):
            cls = "diff-accept"; results["diff-accept"] += 1
        else:
            cls = "agree-reject"; results[cls] += 1
        if cls.startswith("diff"):
            dp = f"{TMP}/diffs/idx-{idx:05d}-{sname}.bin"
            open(dp, "wb").write(mut)
            log.write(f"idx={idx} seed={sname} class={cls} crc={crc} py={pcls} cerr={cerr!r} pdetail={pdetail!r} repro={dp}\n")
        log.flush()
print("RESULT", results)
