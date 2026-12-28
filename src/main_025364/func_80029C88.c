#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern void *D_801731C0[];
extern s16 D_80173218;
extern s32 D_80173294;

typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    char pad1C[0x50];
    u16 m6C;
} Rec_func_80029C88_D_801731C0;
typedef struct {
    char pad0[0x30];
    s32 m30;
    s32 m34;
    char pad38[0x6];
    u16 m3E;
} Rec_func_80029C88_arg0;

s32 func_80029C88(void *arg0_in) {
  void * arg0;
  arg0 = arg0_in;
    (((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->m10) = (s32) ((((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->m10) + (((Rec_func_80029C88_arg0 *) arg0)->m30));
  do { } while (0);
    (((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->m18) = (s32) ((((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->m18) + (((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->m10));
    (((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->mC) = (s32) ((((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->mC) + (((Rec_func_80029C88_arg0 *) arg0)->m34));
    (((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->m14) = (s32) ((((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->m14) + (((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->mC));
    (((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->m14) = (s32) ((((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->m14) & D_80173294);
    if ((((Rec_func_80029C88_arg0 *) arg0)->m3E) != 0) {
        if ((((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->m6C) & 0x80) {
            D_80173218 = 1;
            return 1;
        }
        goto block_5;
    }
    if (!((((Rec_func_80029C88_D_801731C0 *) D_801731C0[0])->m6C) & 0x80)) {
        (((Rec_func_80029C88_arg0 *) arg0)->m3E) = 1U;
    }
block_5:
    D_80173218 = 0;
    return 0;
}

