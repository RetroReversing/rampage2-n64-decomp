#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_800C26E0;
extern u16 D_800C26E2;
extern u16 D_80173240;

s16 func_80001258(void) {
    u16 temp_a1;
    u16 temp_a2;
    u16 temp_v1;

    temp_a2 = D_800C26E2;
    temp_a1 = temp_a2 + 1;
    temp_v1 = temp_a2 ^ ((D_80173240 ^ (((D_800C26E0 << 5) + (temp_a2 * 8)) - 1)) - D_800C26E0);
    D_800C26E2 = temp_a1;
    if ((s16) temp_a1 > (s16) D_800C26E0) {
        D_800C26E2 = temp_a2 + 2;
    }
    D_80173240 = D_800C26E0;
    D_800C26E0 = temp_v1;
    return (s16) temp_v1;
}

