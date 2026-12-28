#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_800656A8(s32, s32, s32);

void func_8001F190(s32 arg0, s8 arg1, s8 arg2) {
    struct {
        s32 f10;
        s8 f14;
        s8 f15;
        s32 pad[4];
    } __repair_frame;

    __repair_frame.f10 = 0x83;
    __repair_frame.f14 = arg1;
    __repair_frame.f15 = arg2;
    func_800656A8(arg0, 0x29A, (s32) &__repair_frame);
}

