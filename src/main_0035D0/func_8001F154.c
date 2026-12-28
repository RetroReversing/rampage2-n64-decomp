#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_800656A8(s32, s32, s32);
void func_8001F154(s32 arg0, s8 arg1, s8 arg2) {
    struct {
        s32 sp10;
        s8 sp14[0x14];
    } s;

    s.sp10 = 0x103;
    s.sp14[0] = arg1;
    s.sp14[1] = arg2;
    s.sp14[7] = 0x7F;
    func_800656A8(arg0, 0x29A, (s32) &s);
}
