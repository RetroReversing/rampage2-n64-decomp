#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_80173294;

s16 func_8003F1F0(s16 arg0, s16 arg1) {
    s16 x;
    s16 r;
    s32 half;

    x = arg0 - arg1;
    half = ((s32)(D_80173294 << 16)) >> 17;
    r = x;
    if (x >= 0) {
        if (x >= half) {
            r = x - D_80173294;
        }
    } else {
        if (-half >= x) {
            r = x + D_80173294;
        }
    }
    return r;
}

