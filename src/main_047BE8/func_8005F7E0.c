#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_80173EF0;

void func_8005F7E0(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_v1;
    s32 r_shift;
    void *temp_a0_3;

    temp_v1 = (arg0 & 0xFF) * 2;
    var_a3 = 0xFF;
    if (temp_v1 < 0x100) {
        var_a3 = temp_v1;
    }
    temp_a0 = arg0 >> 8;
    temp_v1_2 = (temp_a0 & 0xFF) * 2;
    var_a2 = 0xFF;
    if (temp_v1_2 < 0x100) {
        var_a2 = temp_v1_2;
    }
    var_v1 = 0xFF;
    if (((temp_a0 >> 7) & 0x1FE) < 0x100) {
        var_v1 = (temp_a0 >> 7) & 0x1FE;
    }
    temp_a0_3 = D_80173EF0;
    r_shift = var_v1 << 0x18;
    D_80173EF0 = (void *)((char *)temp_a0_3 + 8);
    *(s32 *)temp_a0_3 = 0xFA000000;
    *(s32 *)((char *)temp_a0_3 + 4) = r_shift | ((var_a2 & 0xFF) << 0x10) | ((var_a3 & 0xFF) << 8) | (arg1 & 0xFF);
}

