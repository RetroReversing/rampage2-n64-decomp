#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80090C98;
extern s8 D_80090E04;
extern s32 D_80090E08;
extern s32 D_80090E0C;
extern void *D_80090E10;

typedef struct {
    char pad0[0x18];
    s32 m18;
    s32 m1C;
} Rec_func_800695C4_arg0;

void func_800695C4(void *arg0_in) {
  void * arg0;
  D_80090E10 = arg0_in;
    D_80090E08 = (((Rec_func_800695C4_arg0 *) D_80090E10)->m1C);
    D_80090E0C = (((Rec_func_800695C4_arg0 *) D_80090E10)->m18);
    D_80090E04 = (s8) D_80090C98;
}

