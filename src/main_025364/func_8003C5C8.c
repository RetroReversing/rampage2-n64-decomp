#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8003C5C8(s32 arg0, void *arg1, void *arg2) {
    int named_sum;
    s16 temp_a0;
    s16 temp_v1;
    s16 temp_v1_2;
    u16 callArg;

    if (((u16) *(u16 *)((s8 *)arg2 + 0x14) < 0xBU) && ((u16) *(u16 *)((s8 *)arg2 + 8) >= (u32) (arg0 & 0xFFFF))) {
        temp_a0 = *(s16 *)((s8 *)(*(void **)((s8 *)arg1 + 0x68)) + 0x18);
        if (temp_a0 >= 0xE1) {
            *(s16 *)((s8 *)arg1 + 0x5A) = 0;
            return;
        }
        temp_v1 = *(s16 *)((s8 *)arg1 + 0xF4);
        if ((temp_v1 >= (*(s16 *)((s8 *)arg2 + 4) + 8)) && ((*(s16 *)((s8 *)arg2 + 0xE) - 8) >= temp_v1)) {
            temp_v1_2 = *(s16 *)((s8 *)arg2 + 0x74);
            if (((temp_v1_2 - 4) >= temp_a0) && ((temp_v1_2 - (named_sum = temp_a0 + 4)) < 0xB)) {
                callArg = *(u16 *)((s8 *)arg2 + 0x1E);
                *(s16 *)((s8 *)arg1 + 0x1B0) = 3;
                *(s16 *)((s8 *)arg1 + 0x5A) = 0;
                *(u16 *)((s8 *)arg1 + 0x1B2) = callArg;
                *(s16 *)((s8 *)(*(void **)((s8 *)arg1 + 0x68)) + 0x18) = (s16) ((u16) *(s16 *)((s8 *)arg2 + 0x74) + 8);
            }
        }
    }
}
