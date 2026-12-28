#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_800230B8(s32 arg0) {
    u16 temp_v0;
    u32 temp_a0;
    u32 var_v1;

    var_v1 = arg0 + 0x130;
    temp_a0 = arg0 + 0x14A;
    if (temp_a0 >= var_v1) {
        do {
            temp_v0 = *(u16 *)var_v1;
            if (temp_v0 != 0) {
                *(u16 *)var_v1 = temp_v0 - 1;
            }
            var_v1 += 2;
        } while (temp_a0 >= var_v1);
    }
}

