/* tests/fuzz replay tool (r9fuzz probe, landed fx11): includes the real
 * TU via a repo-relative path. See ../README.md. */
#define AAE_CLI_UNIFIED 1
#include "../../../src/aad.c"
int main(int argc,char**argv){
  if(argc!=4) return 2;
  int kind=pbz_kind(rd32le((unsigned char*)argv[1]));
  /* argv1 is 4-char magic; rd32le on string works (not NUL term within 4) */
  size_t unc=strtoul(argv[2],NULL,10);
  FILE*f=fopen(argv[3],"rb"); if(!f) return 2;
  fseek(f,0,SEEK_END); long n=ftell(f); fseek(f,0,SEEK_SET);
  unsigned char *buf=malloc(n?n:1); if(n&&fread(buf,1,n,f)!=(size_t)n) return 2; fclose(f);
  Buf acc={NULL,0,0}; size_t cap=0,got=0; void*scr=NULL;
  int dr=decode_into_acc(kind,buf,(size_t)n,(uint32_t)unc,&acc,&cap,&scr,&got);
  if(dr){ printf("REJECT dr=%d got=%zu\n",dr,got); return 1; }
  printf("OK %zu ",acc.len);
  /* fnv-style simple hash via sha? use adler-like rolling: print first bytes hex + len; driver compares full via hex dump to file? simpler: write out to stdout binary after header line is messy. Use SHA256 via CommonCrypto in aeadc not here; do simple FNV1a64 hex */
  uint64_t h=1469598103934665603ULL; for(size_t i=0;i<acc.len;i++){ h^=acc.data[i]; h*=1099511628211ULL; }
  printf("%016llx\n",(unsigned long long)h);
  free(acc.data); free(scr); free(buf); return 0;
}
