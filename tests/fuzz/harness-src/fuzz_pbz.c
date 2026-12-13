/* tests/fuzz harness (r9fuzz probe, landed fx11): includes the real TU
 * via a repo-relative path. See ../README.md. */
#define AAE_CLI_UNIFIED 1
#include "../../../src/aad.c"
#include <unistd.h>
#include <fcntl.h>
static int saved_fd=-1, null_fd=-1;
int LLVMFuzzerTestOneInput(const uint8_t *data, size_t size){
  if(saved_fd<0){ saved_fd=dup(2); null_fd=open("/dev/null",O_WRONLY); }
  if(null_fd>=0) dup2(null_fd,2);
  g_threads=1; fails=0;
  Buf file={(unsigned char*)data,size,0}, inner={NULL,0,0};
  MidFail mf; memset(&mf,0,sizeof mf); size_t nblocks=1;
  int rc=parse_chain(&file,&inner,&mf,&nblocks);
  if(rc==0){
    Item *items=NULL; Entry *arena=NULL; size_t nitems=0,shortidx=0,shortavail=0,shortend=0; int fcls=0,fsub=0;
    (void)parse_inner(&inner,&items,&nitems,&fcls,&fsub,&shortidx,&shortavail,&shortend,&arena);
    free(items); free(arena);
  }
  if(rc>=0 && !inner.borrowed) free(inner.data);
  if(saved_fd>=0) dup2(saved_fd,2);
  return 0;
}
