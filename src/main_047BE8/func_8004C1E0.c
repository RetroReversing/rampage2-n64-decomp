#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void func_8005EC18(s32, s32);
extern s32 D_8008C580;
extern s32 D_8008C584;
extern u16 D_80159210;
extern s32 D_8018EFD0;

void func_8004C1E0(void) {
    s32 *var_s1;
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s0;
    s32 var_s2;

    var_s2 = 0;
    var_s0 = 0;
    var_s1 = &D_8018EFD0;
    D_80159210 = 0;
    do {
        if (*var_s1 != 0) {
            temp_a0 = *((s32 *)((s8 *)&D_8008C580 + var_s0));
            temp_a1 = *((s32 *)((s8 *)&D_8008C584 + var_s0));
            func_8005EC18(temp_a0, temp_a1);
            D_80159210 += 1;
        }
        var_s0 += 8;
        var_s2 += 1;
        var_s1 += 1;
    } while (var_s2 < 7);
}

