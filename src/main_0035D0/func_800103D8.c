#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8004C79C();
extern char D_80085002[];

void func_800103D8(s32 arg0, u16 *arg1) {
    u32 temp_a0;

    temp_a0 = arg0 & 0xFFFF;
    if ((temp_a0 < 7U) && (*arg1 != 0)) {
        func_8004C79C(*(u16 *)(D_80085002 + (temp_a0 * 2)));
    }
}

