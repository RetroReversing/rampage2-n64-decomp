#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800246DC();
extern s16 D_80158BAA;
extern s16 D_80158CBE;
extern s32 D_801697A0;

void func_80006B44(void) {
    char *var_v0;
    s32 var_v1;

    func_800246DC(0x410);
    var_v1 = 3;
    var_v0 = &D_801697A0;
    do {
        *(s32 *)var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 4;
    } while (var_v1 >= 0);
    D_80158BAA = 0;
    D_80158CBE = 0;
}

