/* tests/fuzz harness (r9fuzz probe, landed fx11): includes the real TU
 * via a repo-relative path. See ../README.md. */
#define AAE_CLI_UNIFIED 1
#include "../../../src/aad.c"
int LLVMFuzzerTestOneInput(const uint8_t *data, size_t size){
  if(size<5) return 0;
  static const int kinds[6]={PBZ_LZFSE,PBZ_LZ4,PBZ_LZRAVEN,PBZ_LZBITMAP,PBZ_LZMA,PBZ_ZLIB};
  int kind=kinds[data[0]%6];
  uint32_t u32; memcpy(&u32,data+1,4);
  uint32_t unc=(u32%16==0)?0:(u32%131072);
  Buf acc={NULL,0,0}; size_t cap=0,got=0; void *scr=NULL;
  (void)decode_into_acc(kind,data+5,size-5,unc,&acc,&cap,&scr,&got);
  free(acc.data); free(scr);
  return 0;
}
