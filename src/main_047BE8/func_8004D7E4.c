#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80015304(void *, u16, s32, s32, s32);
s32 func_8004C86C(u16, s32);
extern s32 D_80158BA4;
extern struct { void *value; } D_801731C0;

void func_8004D7E4(void) {
    void *temp_s0;
    u8 *temp_v0_2;
    u16 temp_a0;
    u16 temp_a1;
    u16 temp_s1;
    u16 temp_v0;

    temp_s0 = *(void **)((s8 *)D_801731C0.value + 0x90);
    temp_v0 = *(u16 *)((s8 *)temp_s0 + 0x2A);
    if ((temp_v0 == 0) | (temp_v0 == 4)) {
        goto inc;
    }
    temp_v0_2 = *(void **)((s8 *)D_801731C0.value + 0x5C);
    temp_a1 = *(u16 *)temp_v0_2;
    temp_v0_2 = temp_v0_2 + 2;
    temp_a0 = *(u16 *)temp_v0_2;
    temp_s1 = *(u16 *)(temp_v0_2 + 2);
    if (temp_a1 != 0) {
        func_8004C86C(temp_a0, temp_a1);
    }
    if ((func_80015304(temp_s0, temp_s1, 7, 0, 0) & 0xFFFF) != 1) {
        goto exit_set;
    }
inc:
    D_80158BA4 += 1;
    return;
exit_set:
    *(u16 *)((s8 *)temp_s0 + 0x2A) = 4;
    *(s16 *)((s8 *)temp_s0 + 0x1C) = 4;
}

