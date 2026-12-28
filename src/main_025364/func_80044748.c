#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80044748(s16 *arg0, u16 *arg1, s32 arg2) {
    s32 ret;
    s16 var_a3;

    arg2 += 0x98;
    ret = arg2 + (arg1[0x1B4 / 2] * 0x54);
    var_a3 = 2;
    if (arg1[0x1B0 / 2] == 1) {
        var_a3 = 1;
    }
    *arg0 = var_a3;
    return ret;
}

