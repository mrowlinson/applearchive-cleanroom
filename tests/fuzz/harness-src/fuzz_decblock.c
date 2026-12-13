/* tests/fuzz harness (r9fuzz probe, landed fx11): includes the real TU
 * via a repo-relative path. cli.c has no AAE_CLI_UNIFIED main guard, so
 * its main is renamed away (driver.c provides main); the aad_main/
 * ae_main/aead_main stubs below satisfy cli.c's in-process entries.
 * See ../README.md. */
#define main cli_main_unused
#include "../../../src/c/cli.c"
#undef main
int aad_main(int argc,char**argv){(void)argc;(void)argv;return 0;}
int ae_main(int argc,char**argv){(void)argc;(void)argv;return 0;}
int aead_main(int argc,char**argv){(void)argc;(void)argv;return 0;}
int LLVMFuzzerTestOneInput(const uint8_t *data, size_t size){
  if(size<5) return 0;
  static const char *magics[6]={"pbze","pbz4","pbzm","pbzb","pbzx","pbzz"};
  const char *magic=magics[data[0]%6];
  uint32_t u32; memcpy(&u32,data+1,4);
  uint32_t unc=(u32%16==0)?0:(u32%131072);
  ScrCache scr={NULL,COMPRESSION_LZFSE}; size_t outlen=0; int fail=0;
  uint8_t *out=dec_block(magic,data+5,size-5,unc,&outlen,&fail,0,&scr);
  free(out); free(scr.p);
  return 0;
}
