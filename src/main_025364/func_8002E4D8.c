#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D46A8;
extern void *D_801731C0;
extern u16 D_80173294;

s32 func_8002E4D8(void *arg0) {
    u16 base;
    s16 diff;
    u16 v;

    base = *(u16 *)((s8 *)arg0 + 0x26);
    if (*(s16 *)((s8 *)arg0 + 0x26) < D_800D46A8) {
        base += D_80173294;
    }
    v = *(u16 *)((s8 *)D_801731C0 + 0x14);
    if (*(s16 *)((s8 *)D_801731C0 + 0x14) < D_800D46A8) {
        v += D_80173294;
    }
    diff = v - base;
    if (diff >= 0) {
        if (diff < 0x60) {
            goto ret1;
        }
        goto ret0;
    }
    if (-diff < 0x60) {
ret1:
        return 1;
    }
ret0:
    return 0;
}

