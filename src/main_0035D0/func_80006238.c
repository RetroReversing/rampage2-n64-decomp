#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 D_800D4E20;
extern s32 D_80169790;

void func_80006238(void) {
    char *var_v1;
    s32 temp_v0;
    s32 var_a0;

    var_a0 = 0x13;
    var_v1 = &D_80169790;
    do {
        *(s32 *)var_v1 = 0;
        temp_v0 = var_a0 - 1;
        var_a0 = temp_v0;
        var_v1 += 4;
    } while (temp_v0 & 0xFFFF);
    D_800D4E20 = 0;
}

