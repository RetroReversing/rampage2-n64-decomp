#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8000163C(s16, s32);

void func_80054E9C(s32 *arg0_in, s32 arg1, s32 arg2, s32 arg3) {
    s32 *arg0 = arg0_in;
    s32 var_s1;

    var_s1 = 2;
    if ((arg0[0] + 1) >= 2) {
        do {
            if (arg1 == (var_s1 - 2)) {
                func_8000163C(*(s16 *)(((u8 *)arg0 + 0x18) + (var_s1 - 2) * 0xC + 8), arg2);
            } else {
                func_8000163C(*(s16 *)(((u8 *)arg0 + 0x18) + (var_s1 - 2) * 0xC + 8), arg3);
            }
            var_s1 += 1;
        } while ((arg0[0] + 1) >= var_s1);
    }
}

