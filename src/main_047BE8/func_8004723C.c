#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800472C0();
s32 func_8004739C();
s32 func_80047DB8();
extern s32 D_801731A8;

void func_8004723C(void *arg0) {
    s32 temp_v0;
    u16 temp_v0_2;

    temp_v0 = *(u16 *)((char *)arg0 + 0x1B0);
    *(s16 *)((char *)arg0 + 0x5A) = 3;
    D_801731A8 = (s32) temp_v0;
    if ((u32) (temp_v0 - 1) < 2U) {
        func_80047DB8();
        return;
    }
    temp_v0_2 = *(u16 *)((char *)arg0 + 0x5C);
    if (((temp_v0_2 == 2) | (temp_v0_2 == 0x4E)) != 0) {
        func_8004739C();
        return;
    }
    func_800472C0();
}

