#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_800D5A2A;
extern u8 D_80120174[];
extern u16 D_801698E4;
extern void *D_801731C0;
extern s32 D_8018EFCC;

s32 func_8004DE70(void *arg0) {
    s32 *temp_v0_2;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 *temp_v0;

    temp_v0 = *(u16 **) ((s8 *) arg0 + 0x64);
    if (temp_v0 != NULL) {
        var_v0_3 = *(s32 *) ((s8 *) D_801731C0 + 0xC);
        temp_v0_2 = *(&D_8018EFCC + *temp_v0) * 4 + D_80120174;
        if (var_v0_3 >= 0) {
            var_v0_2 = *temp_v0_2 <= 0x016C0000;
        } else {
            var_v0_2 = *temp_v0_2 > 0x1FFFFF;
        }
        var_v0_3 &= -var_v0_2;
        if (var_v0_3 == 0) {
            return 1;
        }
    }
    if (D_800D5A2A == 0) {
        return 0;
    }
    var_v0_3 = *(s16 *) ((s8 *) D_801731C0 + 0x14);
    if (var_v0_3 < D_800D5A2A - 0x10) {
        return 0;
    }
    if (var_v0_3 > D_801698E4 + 0x10) {
        return 0;
    }
    if (*(s32 *) ((s8 *) D_801731C0 + 0xC) > 0) {
        var_v0_2 = (s32) D_801698E4 < var_v0_3;
    } else {
        var_v0_2 = var_v0_3 < (s32) D_801698E4;
    }
    return var_v0_2 ^ 1;
}

