#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_800D46A8;
extern s32 D_80173294;

s32 func_8004E330(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;
    s32 var_a0;

    var_a0 = arg0;
    if (var_a0 < D_800D46A8) {
        var_a0 += 1 + D_80173294;
    }
    if (((D_800D46A8 < var_a0) && (var_a0 < (D_800D46A8 + arg1))) ||
        ((temp_v1 = D_800D46A8 + 0x01900000, ((temp_v1 - arg2) < var_a0)) && (var_a0 < temp_v1))) {
        return 1;
    }
    return 0;
}

