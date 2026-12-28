#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8001D6C4();
s32 func_8001C904();
s32 func_8001D2D8();
s32 func_8001D6DC();
s32 func_8001E850();
s32 func_8001EFF8();
extern s32 D_801731E0;

void func_8001CA00(s32 arg0, void *arg1) {
    if (!(func_8001EFF8(arg0, arg1, 2) & 0xFFFF)) {
        if ((func_8001E850(arg0, arg1) & 0xFFFF) == 1) {
            if (D_801731E0 != 0) {
                func_8001C904(arg0, arg1);
            }
        } else {
            func_8001D6C4(arg0, arg1);
            func_8001D2D8(arg0, arg1);
            func_8001D6DC(arg0);
        }
    }
}

