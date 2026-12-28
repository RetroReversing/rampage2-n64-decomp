#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800605A8();
extern char D_800D5A30[];

s32 func_8005EF88(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = *(s32 *)(D_800D5A30 + (arg0 * 4)) & 0xF3FFFFFF;
    temp_v0 = func_800605A8(arg0);
    if (temp_v0 == 0) {
        return 0;
    }
    *(s32 *)temp_s0 = temp_v0;
    return temp_v0;
}

