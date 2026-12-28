#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_800D46A8;
extern u16 D_80173218;
extern s32 D_80173294;

u16 func_80050368(s32 *arg0, s32 arg1, u16 arg2) {
    s32 val;
    s32 step;

    val = D_800D46A8;
    step = arg1 << 16;

    if (arg2 != 1) {
        step += 0x01900000; val = val + step;
 val &= D_80173294;
        if (val <= arg0[5]) {
            D_80173218 = 1;
        } else {
            D_80173218 = 0;
        }
    } else {
        val -= step;
        if (val <= 0) {
            val += D_80173294;
        }
        if (val >= arg0[5]) {
            D_80173218 = 1;
        } else {
            D_80173218 = 0;
        }
    }
    return D_80173218;
}

