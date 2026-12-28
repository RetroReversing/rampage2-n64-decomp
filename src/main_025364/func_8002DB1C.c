#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;

s32 func_8002DB1C(void *arg0) {
    s16 temp_v1;

    temp_v1 = (*(u16 *)((s8 *)arg0 + 0x28)) - (*(u16 *)((s8 *)D_801731C0 + 0x18));
    if (temp_v1 >= 0) {
        if (temp_v1 < 0xB) goto block_6;
        goto block_7;
    }
    if (-temp_v1 < 0xB) {
block_6:
        *(s32 *)((s8 *)D_801731C0 + 0x10) = 0;
        return 1;
    }
block_7:
    *(s32 *)((s8 *)D_801731C0 + 0x10) = (s32) (temp_v1 >= 0 ? 0x18000 : -0x18000);
    return 0;
}

