#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_8000610C(s32);
extern s32 D_800D46A8;
extern s32 D_801203A0;

void func_80056B30(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_s0;
    s32 var_s1;
    void *v;
    u64 scratch;

    (void)&scratch;
    D_800D46A8 = 0;
    D_801203A0 = 0;
    var_s1 = arg0;
    var_s0 = 0;
    if (arg1 > 0) {
        do {
            v = func_8000610C(var_s1);
            var_s1 += 0x10;
            *(s32 *)((s8 *)v + 0x78) = arg2;
            var_s0 += 1;
        } while (var_s0 < arg1);
    }
}

