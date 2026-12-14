/* tests/fuzz standalone coverage driver (r9fuzz probe, landed fx11):
 * trace-pc-guard bitmap + seed-once smoke + timed mutate bursts with
 * coverage retention. NOT libFuzzer (runtime absent on this host).
 * See ../README.md. */
#include <stdint.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <time.h>
#include <signal.h>
#include <sys/stat.h>
/* fx27 C3: per-input wall bound. SIGALRM handler exits 124 (distinct
 * from sanitizer aborts) so a hung input is a FAIL, never a stall.
 * Env FUZZ_PER_INPUT_SECS overrides (default 20). Armed around every
 * LLVMFuzzerTestOneInput call: seeds-once loop in main + burst
 * run_once. */
static int per_input_secs=20;
static void on_alarm(int s){ (void)s; _exit(124); }
static void arm_input(void){ alarm(per_input_secs); }
static void disarm_input(void){ alarm(0); }
int LLVMFuzzerTestOneInput(const uint8_t *data, size_t size);
/* trace-pc-guard coverage */
#define COV_BITS (1u<<21)
static unsigned char covmap[COV_BITS/8];
static long covered=0;
uint32_t __sanitizer_cov_trace_pc_guard_init(uint32_t *start, uint32_t *stop){
  static uint32_t n=0;
  if(start==stop||*start) return *start;
  for(uint32_t *x=start;x<stop;x++){ if(!*x){ *x=++n; if(n>=COV_BITS) *x=1; } }
  return n;
}
void __sanitizer_cov_trace_pc_guard(uint32_t *guard){
  uint32_t id=*guard; if(!id||id>=COV_BITS) return;
  unsigned char m=1u<<(id&7); unsigned char *b=&covmap[id>>3];
  if(!(*b&m)){ *b|=m; covered++; }
}
static uint64_t rngs;
static uint64_t rnd(void){ rngs^=rngs<<13; rngs^=rngs>>7; rngs^=rngs<<17; return rngs; }
static unsigned char *pool[4096]; static size_t poollen[4096]; static int npool=0;
static const char *curpath; static int curfd=-1;
static void write_cur(const unsigned char *d,size_t n){
  if(curfd<0) return;
  if(ftruncate(curfd,0)==0){ lseek(curfd,0,SEEK_SET); ssize_t w=0; while(w<(ssize_t)n){ ssize_t r=write(curfd,d+w,n-w); if(r<=0) break; w+=r; } }
}
static int run_once(const unsigned char *d,size_t n,int save_dir_fd,const char *savedir){
  long before=covered;
  write_cur(d,n);
  arm_input();
  LLVMFuzzerTestOneInput(d,n);
  disarm_input();
  if(covered>before && npool<4096){
    unsigned char *cp=malloc(n?n:1); memcpy(cp,d,n);
    pool[npool]=cp; poollen[npool]=n; npool++;
    if(savedir){
      char path[1024]; snprintf(path,sizeof path,"%s/cov-%d-%zu",savedir,npool,n);
      int fd=open(path,O_WRONLY|O_CREAT|O_TRUNC,0644);
      if(fd>=0){ ssize_t w=0; while(w<(ssize_t)n){ ssize_t r=write(fd,d+w,n-w); if(r<=0)break; w+=r;} close(fd);} 
    }
    return 1;
  }
  return 0;
}
static const unsigned char *dicts[]={(const unsigned char*)"pbze",(const unsigned char*)"pbz4",(const unsigned char*)"pbzm",(const unsigned char*)"pbzb",(const unsigned char*)"pbzx",(const unsigned char*)"pbzz",(const unsigned char*)"AEA1",(const unsigned char*)"AA01",(const unsigned char*)"YAA1",NULL};
int main(int argc,char**argv){
  setvbuf(stdout,NULL,_IOLBF,0);
  { const char *pe=getenv("FUZZ_PER_INPUT_SECS"); /* fx27 C3 */
    if(pe&&*pe){ long v=atol(pe); if(v>0) per_input_secs=(int)v; } }
  signal(SIGALRM,on_alarm);
  if(argc<4){ fprintf(stderr,"usage: driver SECONDS CURFILE SAVEDIR SEEDS...\n"); return 2; }
  long secs=atol(argv[1]); curpath=argv[2];
  const char *savedir=argv[3];
  { const char *se=getenv("FUZZ_SEED"); /* fx19 C1: env seed, default fixed 1 */
    rngs=se&&*se ? (uint64_t)strtoull(se,NULL,0)^0x9e3779b97f4a7c15ULL : 1ULL^0x9e3779b97f4a7c15ULL; }
  if(!rngs) rngs=1;
  printf("seed=%llu\n",(unsigned long long)rngs); fflush(stdout);
  struct stat st; if(mkdir(savedir,0755)!=0){}
  curfd=open(curpath,O_WRONLY|O_CREAT|O_TRUNC,0644);
  long iters=0;
  for(int i=4;i<argc;i++){
    FILE *f=fopen(argv[i],"rb"); if(!f){ fprintf(stderr,"skip %s\n",argv[i]); continue; }
    fseek(f,0,SEEK_END); long n=ftell(f); fseek(f,0,SEEK_SET);
    if(n<0||n>262144){ fclose(f); continue; }
    unsigned char *b=malloc(n?n:1); if(n&&fread(b,1,n,f)!=(size_t)n){free(b);fclose(f);continue;} fclose(f);
    /* always add seed to pool */
    if(npool<4096){ pool[npool]=b; poollen[npool]=n; npool++; }
    long before=covered; arm_input(); LLVMFuzzerTestOneInput(b,n); disarm_input(); iters++;
    printf("seed %s len=%ld cov+%ld total_cov=%ld pool=%d\n",argv[i],n,covered-before,covered,npool); fflush(stdout);
  }
  if(secs<=0){ printf("SMOKE ok iters=%ld cov=%ld pool=%d\n",iters,covered,npool); return 0; }
  time_t t0=time(NULL); time_t last=t0;
  unsigned char *mut=malloc(262144);
  while(time(NULL)-t0<secs){
    if(!npool) break;
    int idx=rnd()%npool; size_t n=poollen[idx]; if(n>262144)n=262144;
    memcpy(mut,pool[idx],n);
    int nmut=1+(rnd()%8);
    for(int m=0;m<nmut;m++){
      int what=rnd()%6;
      if(n==0) what=4;
      if(what==0){ size_t p=rnd()%n; mut[p]^=(1<<(rnd()%8)); }
      else if(what==1){ size_t p=rnd()%n; mut[p]=(unsigned char)rnd(); }
      else if(what==2){ size_t p=rnd()%n; n=p; }
      else if(what==3){ size_t p=rnd()%n; size_t ins=1+(rnd()%32); if(n+ins>262144) continue; memmove(mut+p+ins,mut+p,n-p); for(size_t k=0;k<ins;k++) mut[p+k]=(unsigned char)rnd(); n+=ins; }
      else if(what==4){ const unsigned char *d=dicts[rnd()%9]; size_t dl=strlen((char*)d); size_t p=n?(rnd()%n):0; if(p+dl>262144) continue; if(n< p+dl) n=p+dl; memcpy(mut+p,d,dl); }
      else { int j=rnd()%npool; size_t sn=poollen[j]; size_t p=n?(rnd()%n):0; size_t cpy=sn?(rnd()%sn):0; if(cpy>64)cpy=64; if(p+cpy>262144)continue; if(p+cpy>n)n=p+cpy; memcpy(mut+p,pool[j],cpy); }
    }
    run_once(mut,n,0,savedir); iters++;
    if(iters%2000==0){ time_t now=time(NULL); if(now!=last){ printf("iter=%ld cov=%ld pool=%d elapsed=%lds\n",iters,covered,npool,(long)(now-t0)); last=now; } }
  }
  printf("DONE iters=%ld cov=%ld pool=%d\n",iters,covered,npool);
  return 0;
}
