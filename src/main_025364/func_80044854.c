#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80044854(s16 *arg0, u16 *arg1, s32 arg2) {
    s16 var_a1;
    u16 idx;

    arg2 += 0x98;
    idx = arg1[0x1B4 / 2];
    if (idx != 0) {
        if (--idx != 0) {
            if (arg1[0x1BC / 2] != 0) {
                idx++;
            }
            arg2 += idx * 0x54;
        }
    }
    var_a1 = 2;
    if (arg1[0x1B0 / 2] == 1) {
        var_a1 = 1;
    }
    *arg0 = var_a1;
    return arg2;
}

