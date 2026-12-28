#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 *D_801731C0;

void func_8004390C(void) {
    u8 *g;
    u8 *p;
    u16 *q;
    u16 v;

    g = D_801731C0;
    p = *(u8 **)(g + 0x90);
    q = *(u16 **)(g + 0x5C);
    *(u16 *)(p + 0x5C) = *(u16 *)(p + 0x5A);
    v = *q;
    *(s32 *)(p + 0xD8) = 0;
    *(u16 *)(p + 0x5A) = v;
}

