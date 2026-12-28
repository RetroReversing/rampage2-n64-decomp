#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_800CE920;

void func_80067758(void *arg0, s32 arg1, void (*arg2)(void *, s32)) {
    s32 sp1C;

    sp1C = *(s32 *)((s8 *)arg0 + 0x34);
    *(s32 **)((s8 *)arg0 + 0x34) = &D_800CE920;
    arg2(arg0, arg1);
    *(s32 *)((s8 *)arg0 + 0x34) = sp1C;
}

