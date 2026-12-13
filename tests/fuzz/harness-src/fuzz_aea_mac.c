/* tests/fuzz harness (fx20, closes r18misc C10 gap): same TU entry as
 * fuzz_aea.c (aead_decrypt src/c/aeadc.c:2687) but with the fixed
 * profile-1 test key in the decrypt opts, so key-setup passes and
 * execution reaches dec_clusters src/c/aeadc.c:2651 /
 * dec_segment_run src/c/aeadc.c:2482 / seg_decrypt_core
 * src/c/aeadc.c:2193 / decomp src/c/aeadc.c:1951. The corpus
 * (corpus/aea-mac, harness-src/make_mac_seeds.py) is MAC-valid by
 * construction: segment-table/root/padding plaintext lies are
 * encrypted+MACed with this key, so the decryptor verifies the MAC
 * chain and then exercises the semantic checks behind it. Raw driver
 * burst mutations mostly re-break MACs (crash gate only); the
 * MAC-valid seeds-once pass is the deep-coverage leg. See ../README.md. */
#define AAE_CLI_UNIFIED 1
#include "../../../src/c/aeadc.c"
int LLVMFuzzerTestOneInput(const uint8_t *data, size_t size){
  cur c; const uint8_t *auth,*sig,*pub,*salt,*rmac,*rdata,*cmac;
  int prof=0,sstr=0; uint32_t auth_sz=0; size_t ss=0,se=0,pe=0;
  (void)dec_hdr_parse(data,size,&c,&auth,&sig,&pub,&salt,&rmac,&rdata,&cmac,&prof,&sstr,&auth_sz,&ss,&se,&pe);
  uint8_t dig[32]; (void)aead_id(data,size,dig);
  /* vectors/selfgen/aea/testkey.bin: 32B ascending. threads=1 keeps
   * the burst deterministic (seg_run budget 1). */
  static const uint8_t testkey[32] = {
    0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,
    16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31};
  aead_dec_opt o; memset(&o,0,sizeof o);
  o.symkey = testkey; o.symkey_len = sizeof testkey; o.threads = 1;
  uint8_t *out=NULL; size_t outlen=0;
  (void)aead_decrypt(data,size,&o,&out,&outlen);
  free(out);
  return 0;
}
