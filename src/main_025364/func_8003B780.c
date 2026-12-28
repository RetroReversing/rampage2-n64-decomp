#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D46A8;
extern s32 D_80173294;

s32 func_8003B780(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 *arg4) {
    s16 var_t0;
    s16 temp;
    s16 temp2;
    s16 temp3;
    s16 temp4;

    var_t0 = arg0;
    if (arg0 < D_800D46A8) {
        var_t0 = arg0 + ((D_80173294 + 1) >> 16);
    }
    temp2 = (s16)(*(u16 *)(arg4 + 0x108) - arg2);
    temp = (s16)(*(u16 *)(arg4 + 0x10A) - arg3);
    switch ((var_t0 < temp2) | (arg1 < temp)) {
        case 0:
            temp4 = (s16)(*(u16 *)(arg4 + 0x10C) + arg2);
            temp3 = (s16)(*(u16 *)(arg4 + 0x10E) + arg3);
            return ((temp4 < var_t0) | (temp3 < arg1)) ^ 1;
        default:
            return 0;
    }
}

