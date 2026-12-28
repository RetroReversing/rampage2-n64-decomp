#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800012DC();
extern s32 D_801553E0;
extern s32 D_80173058;

void func_800515DC(void) {
    char *var_s0;
    char *var_s1;
    s32 var_s2;

    var_s2 = 0;
    var_s1 = &D_80173058;
    var_s0 = &D_801553E0;
    do {
        *(s32 *)var_s0 = 0;
        *(s32 *)var_s1 = func_800012DC() & 0x7F;
        var_s1 += 4;
        var_s2 += 1;
        var_s0 += 4;
    } while (var_s2 < 0x50);
}

