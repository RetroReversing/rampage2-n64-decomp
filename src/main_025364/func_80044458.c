#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80044384 (matched), with its names changed by decompdecomp */
extern u8 *D_801731C0;

void func_80044458(void) {
    u8 *p;
    s32 v;
    s32 a0;

    p = D_801731C0;
    v = *(u16 *)(*(u8 **)(p + 0x90) + 0xCC);
    a0 = v & 0xFFFF;
    if (a0 == 0) {
        return;
    }
    if ((u32)(v - 7) >= 2U) {
        if (a0 != 6) {
            return;
        }
    }
    *(s32 *)(p + 0x44) = **(s32 **)(p + 0x5C);
}

