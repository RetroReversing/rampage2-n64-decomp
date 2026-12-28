#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8001C614();
s32 func_8001C73C();
s32 func_8001EFF8();
extern s32 D_801731C4;
extern s32 D_801731E0;
extern s32 D_8018CF84;

void func_8001C578(s32 arg0, s32 arg1) {
    D_801731E0 = 1;
    if (!(D_8018CF84 & 0x38) && !(func_8001EFF8(arg0, arg1, 1) & 0xFFFF)) {
        if (((D_801731C4 == 1) | (D_801731C4 == 8)) != 0) {
            func_8001C73C(arg0, arg1);
            return;
        }
        func_8001C614(arg0, arg1);
    }
}

