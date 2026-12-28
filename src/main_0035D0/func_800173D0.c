#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80016EA4(s32, s32);
extern void *volatile D_801731C0;

void func_800173D0(s32 arg0) {
    s8 *p_1;
    s8 *p_2;
    s8 *p_3;
    s8 *p_4;
    s32 var_a0;

    p_1 = D_801731C0;
    *(s32 *)(p_1 + 0x14) += *(s32 *)(p_1 + 0xC);
    p_2 = D_801731C0;
    var_a0 = *(s32 *)(p_2 + 0x10) + 0x6500;
    if (var_a0 > 0x80000) {
        var_a0 = 0x80000;
    }
    *(s32 *)(p_2 + 0x10) = var_a0;
    p_3 = D_801731C0;
    *(s32 *)(p_3 + 0x18) += var_a0;
    p_4 = D_801731C0;
    if (*(s32 *)(p_4 + 0x10) >= 0 && *(s16 *)(p_4 + 0x18) >= 0xE2) {
        func_80016EA4(arg0, arg0);
    }
}

