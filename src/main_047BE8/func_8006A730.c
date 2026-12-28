#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8010DF70 in Cruis'n USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800372E0 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_800590E0 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_80069480(s32, void *, void *);

typedef struct {
  unsigned int b0 : 6;
  unsigned int b1 : 1;
  unsigned int b2 : 1;
  char pad_1[0x4];
  s32 m8;
  char pad_C[0x28];
  s32 m34;
  char pad_38[0x8];
  s32 *m40;
} Rec_func_800590E0_arg0;

void func_8006A730(Rec_func_800590E0_arg0 *arg0) {
    arg0->m40--;
    arg0->m34 = *arg0->m40;
    arg0->m34 = func_80069480(arg0->m34, &arg0->m8, arg0);
    arg0->m8 = 0;
    arg0->b1 = 1;
}

