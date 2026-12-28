#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8001F0F8();
s32 func_8001F204();
extern char *D_8008C5F0[];
extern u16 D_8015DB46;

void func_8004C898(u16 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 & 0xFFFF;
    if (temp_s0 != D_8015DB46) {
        D_8015DB46 = arg0;
        func_8001F204();
        func_8001F0F8(D_8008C5F0[temp_s0]);
    }
}

