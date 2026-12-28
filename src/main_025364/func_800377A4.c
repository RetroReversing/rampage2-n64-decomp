#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800377A4(void *arg0, void *arg1, void *arg2) {
    s32 temp_v1;
    s32 var_v0_2;
    u16 temp_a0;

    if (*(s32 *)((s8 *)arg0 + 8) == 0) {
        if (*(u16 *)((s8 *)arg0 + 0x14) == 0) {
            temp_a0 = *(u16 *)((s8 *)arg0 + 4);
            if (temp_a0 == 1) {
                var_v0_2 = *(u16 *)((s8 *)arg2 + 0x24) << 0x10;
            } else if (temp_a0 == 2) {
                var_v0_2 = *(u16 *)((s8 *)arg2 + 0x28) << 0x10;
            } else {
                var_v0_2 = *(u16 *)((s8 *)arg2 + 0x26) << 0x10;
            }
            temp_v1 = var_v0_2 >> 0x10;
            if (temp_v1 != 0) {
                if (temp_v1 == -1) {
                    return 0;
                }
                if ((s32)*(u16 *)((s8 *)arg1 + 4) < temp_v1) {
                    return 0;
                }
            }
            return 1;
        }
    }
    return 0;
}

