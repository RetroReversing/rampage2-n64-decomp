#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8003F1F0(s16, s16);
extern u8 D_800D46A8[];
extern void *D_801731C0;
extern u16 D_80173294;

s32 func_80011458(void *arg0) {
    s32 r;
    s32 t;

    r = func_8003F1F0(*(s16 *) ((s8 *) D_801731C0 + 0x14), *(s16 *) D_800D46A8);
    if ((u16) (r + 0x12C) >= 0x12C) {
        t = func_8003F1F0(*(s16 *) ((s8 *) D_801731C0 + 0x14), (s16) (D_80173294 & (*(u16 *) D_800D46A8 + 0x190)));
        if ((u16) (t - 0x46) < 0xE7) {
            if (*(u16 *) ((s8 *) D_801731C0 + 0x22) & 0x10) {
                goto yes;
            }
            return 0;
        }
        return 0;
    }
    t = (s16) r;
    if (t < 0) {
        t = -t;
    }
    if (t >= 0x46) {
        if (!(*(u16 *) ((s8 *) D_801731C0 + 0x22) & 0x10)) {
            goto yes;
        }
        return 0;
    }
    return 0;
yes:
    return 1;
}

