#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80158B98;
extern s32 D_80169710;
extern s32 D_80173ACC;

void func_80001B40(void) {
    s32 temp_a0;
    s32 temp_a2;
    s32 var_v1;

    temp_a2 = D_80173ACC;
    temp_a0 = D_80169710;
    temp_a0 &= 0x10040100;
    var_v1 = 0;
    D_80173ACC = temp_a0;
    if (temp_a0 & 0x100) {
        var_v1 = ((temp_a2 & 0x100) == 0) << 8;
    }
    if ((temp_a0 & 0x40000) && !(temp_a2 & 0x40000)) {
        var_v1 |= 0x40000;
    }
    if ((temp_a0 & 0x10000000) && !(temp_a2 & 0x10000000)) {
        var_v1 |= 0x10000000;
    }
    D_80158B98 = var_v1;
}

