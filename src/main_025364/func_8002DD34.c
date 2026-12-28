#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;

s32 func_8002DD34(s32 arg0) {
    s16 diff;

    diff = arg0 - *(u16 *)((s8 *)D_801731C0 + 0x18);
    if (diff >= 0) {
        if (diff < 0xB) goto block_6;
        goto block_7;
    }
    if (-diff < 0xB) {
block_6:
        *(s32 *)((s8 *)D_801731C0 + 0x10) = 0;
        return 1;
    }
block_7:
    *(s32 *)((s8 *)D_801731C0 + 0x10) = (s32)(diff >= 0 ? 0x18000 : -0x18000);
    return 0;
}

