/* tests/fuzz harness (r9fuzz probe, landed fx11): includes the real TU
 * via a repo-relative path. See ../README.md. */
#define AAE_CLI_UNIFIED 1
#include "../../../src/c/aeadc.c"
int LLVMFuzzerTestOneInput(const uint8_t *data, size_t size){
  if(size<5) return 0;
  static const char algs[7]={'-','z','x','4','e','b','m'};
  char alg=algs[data[0]%7];
  uint32_t u32; memcpy(&u32,data+1,4);
  uint32_t unc=(u32%16==0)?0:(u32%131072);
  uint8_t *out=NULL; size_t ol=0;
  (void)decomp(alg,data+5,size-5,unc,&out,&ol);
  free(out);
  return 0;
}
