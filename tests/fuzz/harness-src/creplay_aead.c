/* tests/fuzz replay tool (r9fuzz probe, landed fx11): includes the real
 * TU via a repo-relative path. See ../README.md. */
#define AAE_CLI_UNIFIED 1
#include "../../../src/c/aeadc.c"
int main(int argc,char**argv){
  if(argc!=4) return 2;
  char alg=argv[1][0]; size_t unc=strtoul(argv[2],NULL,10);
  FILE*f=fopen(argv[3],"rb"); if(!f) return 2;
  fseek(f,0,SEEK_END); long n=ftell(f); fseek(f,0,SEEK_SET);
  uint8_t *buf=malloc(n?n:1); if(n&&fread(buf,1,n,f)!=(size_t)n) return 2; fclose(f);
  uint8_t *out=NULL; size_t ol=0;
  int rc=decomp(alg,buf,(size_t)n,unc,&out,&ol);
  if(rc){ printf("REJECT %s\n",aead_err); return 1; }
  uint8_t dig[32]; /* use own sha256 */
  sha256(out,ol,dig);
  printf("OK %zu ",ol); for(int i=0;i<32;i++) printf("%02x",dig[i]); printf("\n");
  free(out); free(buf); return 0;
}
