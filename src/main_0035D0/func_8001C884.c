#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8001C904();
s32 func_8001CA00();
s32 func_8001EFF8();
extern s32 D_801731C4;
extern s32 D_801731E0;

void func_8001C884(s32 arg0, s32 arg1) {
    D_801731E0 = 1;
    if (!(func_8001EFF8(arg0, arg1, 2) & 0xFFFF)) {
        if ((u32) (D_801731C4 - 1) < 2U) {
            func_8001CA00(arg0, arg1);
            return;
        }
        func_8001C904(arg0, arg1);
    }
}

