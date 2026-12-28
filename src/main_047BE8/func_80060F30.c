#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80060E40(void *, s32, s32);
extern u8 D_80090B20[];
extern u8 D_80090B22[];

void func_80060F30(void *arg0, u32 arg1) {
    s32 var_a2;
    s32 var_a3;

    var_a3 = *(s16 *)(D_80090B20 + arg1 * 4);
    var_a2 = *(s16 *)(D_80090B22 + arg1 * 4);
    if (*(u16 *)((s8 *)arg0 + 0x142) != 0) {
        if (arg1 < 2 || arg1 == 2 || arg1 == 3) {
            var_a3 *= 2;
            if (var_a3 >= 0x41) {
                var_a3 = 0x40;
            }
            var_a2 *= 2;
        }
    }
    func_80060E40(arg0, var_a3, var_a2);
}

