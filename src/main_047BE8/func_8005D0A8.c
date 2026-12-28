#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8006FA08();
extern s32 D_800DE2C8;

s32 func_8005D0A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v0;

    var_v0 = func_8006FA08(arg1 + arg2, arg3, D_800DE2C8, 0x186A0) & 0xFFFF;
    if (var_v0 != 0) {
        var_v0 = -1;
    }
    return var_v0;
}

