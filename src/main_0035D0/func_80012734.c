#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 *D_801731C0;

void func_8004C86C(s32 a, s32 b);

void func_80012734(void) {
    u16 *temp_v1;
    u16 temp_a0;
    u16 temp_a1;
    u16 flags;

    temp_v1 = *(u16 **)(D_801731C0 + 0x5C);
    flags = *(u16 *)(D_801731C0 + 0x6C);
    temp_a1 = temp_v1[0];
    temp_a0 = temp_v1[1];
    if (flags & 0x80) {
        return;
    }
    if (temp_a1 == 0xFFFF) {
        return;
    }
    func_8004C86C(temp_a0, temp_a1);
}

