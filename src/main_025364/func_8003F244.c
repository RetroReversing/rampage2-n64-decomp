#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_80173294;

void func_8003F244(s16 *arg0, s16 *arg1, void *arg2, void *arg3) {
    s16 x;
    s16 r;
    s16 y;
    s32 half;

    y = *(u16 *)((char *)arg2 + 0x18) - *(u16 *)((char *)arg3 + 0x28);
    x = *(u16 *)((char *)arg2 + 0x14) - *(u16 *)((char *)arg3 + 0x26);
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
    *arg0 = r;
    *arg1 = y;
}
