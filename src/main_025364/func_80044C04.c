#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;

s32 func_80044C04(void **arg0) {
    s16 temp_a0 = *(s16 *)((s8 *)D_801731C0 + 0x14);
    s16 temp_v1 = *(s16 *)((s8 *)*arg0 + 0x14);

    if (temp_v1 > (temp_a0 + 0x14) || temp_v1 < (temp_a0 - 0x14)) {
        return 0;
    }
    return 1;
}

