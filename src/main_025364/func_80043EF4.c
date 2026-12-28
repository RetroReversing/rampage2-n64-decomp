#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;

void func_80043EF4(void) {
    u8 *a0 = *(u8 **)((u8 *)D_801731C0 + 0x90);
    s32 v = *(u16 *)(a0 + 0x5C);
    s32 out;

    if (v < 0x16) {
        if (v >= 0x14) {
            goto l60;
        }
        if (v == 8) {
            goto l60;
        }
        goto l84;
    }
    if (v == 0x4D) {
        goto zero;
    }
    if (v < 0x4E) {
        if (v == 0x18) {
            goto l60;
        }
        goto l84;
    }
    if (v != 0x4E) {
        goto l84;
    }
    *(u16 *)(a0 + 0x5A) = 2;
    return;

l60:
    {
        s32 t = *(u16 *)(a0 + 0x1B0);
        s32 c = (t == 0) | (t == 3);
        if (c == 0) {
            goto six;
        }
    }
zero:
    *(u16 *)(a0 + 0x5A) = 0;
    return;

six:
    out = 6;
    goto store;

l84:
    out = *(u16 *)(a0 + 0x5C);
store:
    *(u16 *)(a0 + 0x5A) = out;
}
