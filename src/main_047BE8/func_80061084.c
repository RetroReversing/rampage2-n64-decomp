#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_80090B40;
void func_80060E40(u16 *, s16, s16, s32);

void func_80061084(u16 *arg0, s32 arg1) {
    u32 var_a2;
    s32 temp_a3;
    u16 temp_v0;
    s8 *var_v1;
    s8 *base;

    temp_v0 = *arg0;
    var_a2 = 0;
    if (temp_v0 != 0) {
        temp_a3 = (temp_v0 - 1) * 4;
        var_v1 = (s8 *)&D_80090B40;
loop_2:
        var_a2 += 1;
        base = *(s8 **)var_v1;
        if (*(s32 *)(temp_a3 + (s32)base) == arg1) {
            func_80060E40(arg0, *(s16 *)(var_v1 + 4), *(s16 *)(var_v1 + 6), temp_a3);
            return;
        }
        var_v1 += 8;
        if (var_a2 < 0x13U) {
            goto loop_2;
        }
    }
}

