#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 D_800C6788;
extern u32 D_800C678C;

void func_8005E08C(void) {
    u32 var_v1;

    var_v1 = D_800C6788;
    if (var_v1 < (u32) D_800C678C) {
        do {
            var_v1 = var_v1 + *(s32 *)var_v1 + 8;
        } while (var_v1 < (u32) D_800C678C);
    }
}

