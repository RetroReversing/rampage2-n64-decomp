#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_8001263C (100% similar) by autopilot */
/* fitted from the matched look-alike func_80012418 (100% similar) by autopilot */
/* fitted from the matched look-alike func_80012320 (100% similar) by autopilot */
/* fitted from the matched look-alike func_8004EB3C (94% similar) by autopilot */
/* adapted from similar verified C in func_80012294 in RAMPAGE2 (matched), with its names changed by decompdecomp */
extern struct { void *value; } D_801731C0;
s32 func_80015304(s32, u16, s32, s32, s32);
s32 func_8004C86C(u16, s32);

void func_800126B8(void) {
    void *temp_s1;
    u8 *temp_v1;
    u16 temp_a0;
    u16 temp_a1;
    u16 temp_s0;

    temp_v1 = *(void **)((s8 *)D_801731C0.value + 0x5C);
    temp_s1 = D_801731C0.value;
    temp_a1 = *(u16 *)temp_v1;
    temp_v1 = temp_v1 + 2;
    temp_a0 = *(u16 *)temp_v1;
    temp_s0 = *(u16 *)(temp_v1 + 2);
    if (!(*(u16 *)((s8 *)D_801731C0.value + 0x6C) & 0x80)) {
        if (temp_a1 != 0) {
            func_8004C86C(temp_a0, temp_a1);
        }
        func_80015304(0, 0, 4, 0, 0);
    }
    D_801731C0.value = temp_s1;
}

