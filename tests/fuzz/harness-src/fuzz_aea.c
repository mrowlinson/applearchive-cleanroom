/* tests/fuzz harness (r9fuzz probe, landed fx11): includes the real TU
 * via a repo-relative path. See ../README.md. */
#define AAE_CLI_UNIFIED 1
#include "../../../src/c/aeadc.c"
int LLVMFuzzerTestOneInput(const uint8_t *data, size_t size){
  cur c; const uint8_t *auth,*sig,*pub,*salt,*rmac,*rdata,*cmac;
  int prof=0,sstr=0; uint32_t auth_sz=0; size_t ss=0,se=0,pe=0;
  (void)dec_hdr_parse(data,size,&c,&auth,&sig,&pub,&salt,&rmac,&rdata,&cmac,&prof,&sstr,&auth_sz,&ss,&se,&pe);
  uint8_t dig[32]; (void)aead_id(data,size,dig);
  aead_dec_opt o; memset(&o,0,sizeof o);
  uint8_t *out=NULL; size_t outlen=0;
  (void)aead_decrypt(data,size,&o,&out,&outlen);
  free(out);
  return 0;
}
