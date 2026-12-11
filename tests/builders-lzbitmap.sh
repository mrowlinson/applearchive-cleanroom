# builders-lzbitmap.sh -- shared corpus builders (CL-5), sourced via $HERE.
# Caller sets W (workdir) and sources lib-cell.sh first (fix()).
# Paths/seeds pass via sys.argv (CL-25), never interpolated into python source.
build_lzbitmap_corpus() {
  mkdir -p "$W/in/empty1"; fix "$W/in/empty1"
  mkdir -p "$W/in/efile"; : > "$W/in/efile/f.bin"; fix "$W/in/efile"
  mkdir -p "$W/in/tiny"; printf 'hi\n' > "$W/in/tiny/f.bin"; fix "$W/in/tiny"
  mkdir -p "$W/in/r1"; python3 -c "import random,sys;random.seed(11);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(3000)))" "$W/in/r1/p"; fix "$W/in/r1"
  mkdir -p "$W/in/r40k"; python3 -c "import random,sys;random.seed(12);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(40000)))" "$W/in/r40k/p"; fix "$W/in/r40k"
  mkdir -p "$W/in/multi"; python3 -c "import random,sys;random.seed(13);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(5000)))" "$W/in/multi/a"; python3 -c "import random,sys;random.seed(14);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(9000)))" "$W/in/multi/b"; fix "$W/in/multi"
  mkdir -p "$W/in/z144"; python3 -c "import sys;open(sys.argv[1],'wb').write(b'\x00'*144)" "$W/in/z144/f"; fix "$W/in/z144"
  mkdir -p "$W/in/z200"; python3 -c "import sys;open(sys.argv[1],'wb').write(b'\x00'*200)" "$W/in/z200/f"; fix "$W/in/z200"
  mkdir -p "$W/in/per8"; python3 -c "import sys;open(sys.argv[1],'wb').write((bytes(range(8))*38)[:300])" "$W/in/per8/f"; fix "$W/in/per8"
  mkdir -p "$W/in/mix"; python3 -c "import random,sys;random.seed(7);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(300))+b'\x00'*40)" "$W/in/mix/f"; fix "$W/in/mix"
  mkdir -p "$W/in/runfirst"; python3 -c "import random,sys;random.seed(7);open(sys.argv[1],'wb').write(b'\x00'*40+bytes(random.randrange(256) for _ in range(300)))" "$W/in/runfirst/f"; fix "$W/in/runfirst"
  mkdir -p "$W/in/tileL4"; python3 -c "import random,sys;random.seed(1004);R=bytes(random.randrange(256) for _ in range(4));random.seed(2004);open(sys.argv[1],'wb').write(b''.join(R+bytes(random.randrange(256) for _ in range(32)) for _ in range(60)))" "$W/in/tileL4/f"; fix "$W/in/tileL4"
  mkdir -p "$W/in/skew400"; python3 -c "import sys;xs=bytes(b for b in range(1,256) if b!=0x41)[:200];open(sys.argv[1],'wb').write(b''.join(b'A'+bytes([x]) for x in xs)[:400])" "$W/in/skew400/f"; fix "$W/in/skew400"
  mkdir -p "$W/in/skewmulti"; python3 -c "import sys;pool=[b for b in range(256) if b not in (65,66,67)];open(sys.argv[1],'wb').write(b'A'*30+b'B'*30+b'C'*30+b''.join(bytes([x]) for x in pool[:300]))" "$W/in/skewmulti/f"; fix "$W/in/skewmulti"
  mkdir -p "$W/in/spread8"; python3 -c "
import random,sys
random.seed(777);grams=set()
while len(grams)<200: grams.add(bytes([random.randrange(256),random.randrange(256)]))
grams=list(grams);sepset=set();seps=[]
while len(seps)<1600:
  s=bytes(random.randrange(256) for _ in range(8))
  if s[:2] not in sepset and not any(s[:2]==g for g in grams): sepset.add(s[:2]);seps.append(s)
parts=[];k=0
for g in grams:
  for _ in range(8): parts.append(g+seps[k]);k+=1
open(sys.argv[1],'wb').write(b''.join(parts))" "$W/in/spread8/f"; fix "$W/in/spread8"
  mkdir -p "$W/in/bigrnd"; python3 -c "import random,sys;random.seed(55);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(200000)))" "$W/in/bigrnd/f"; fix "$W/in/bigrnd"
  mkdir -p "$W/in/bigmix"; python3 -c "import random,sys;random.seed(56);a=bytes(random.randrange(256) for _ in range(100000));random.seed(57);b=bytes(random.randrange(256) for _ in range(100000));open(sys.argv[1],'wb').write(a+b'\x00'*1000+b)" "$W/in/bigmix/f"; fix "$W/in/bigmix"
  mkdir -p "$W/in/dup40k"; python3 -c "import random,sys;random.seed(58);d=bytes(random.randrange(256) for _ in range(40000));open(sys.argv[1],'wb').write(d);open(sys.argv[2],'wb').write(d)" "$W/in/dup40k/a" "$W/in/dup40k/b"; fix "$W/in/dup40k"
  mkdir -p "$W/in/taillast"; python3 -c "import random,sys;random.seed(59);d=bytes(random.randrange(256) for _ in range(32768));open(sys.argv[1],'wb').write(d+d[:100])" "$W/in/taillast/f"; fix "$W/in/taillast"
  mkdir -p "$W/in/multi20"; python3 -c "import random,sys
for i in range(20):
  random.seed(100+i);open(sys.argv[1]+'/f%02d'%i,'wb').write(bytes(random.randrange(256) for _ in range(2000)))" "$W/in/multi20"; fix "$W/in/multi20"
  mkdir -p "$W/in/hmedge"; python3 -c "import sys;pool=[b for b in range(256) if b not in (65,66,67,68)];open(sys.argv[1],'wb').write(b'A'*15+b'B'*15+b'C'*15+b'D'*15+b''.join(bytes([x]) for x in pool[:300]))" "$W/in/hmedge/f"; fix "$W/in/hmedge"
}
build_lzraven_e2e_pair() { # $1=dir : p (seed7, 3000B random) + q (seed8, 100000B random)
  mkdir -p "$1"
  python3 -c "import random,sys;random.seed(7);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(3000)))" "$1/p"
  python3 -c "import random,sys;random.seed(8);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(100000)))" "$1/q"
}
