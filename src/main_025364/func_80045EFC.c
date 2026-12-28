#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 *volatile D_801731C0;

void func_80045EFC(void) {
    u8 *p = D_801731C0;
    s32 *a = *(s32 **)(p + 0x5C);
    u8 *q = *(u8 **)(p + 0x90);
    s32 v = a[0];
    if (*(u16 *)(p + 0x22) & 0x10) {
        v = -v;
    }
    do {
        a++;
    } while (0);
    *(s32 *)(p + 0xC) = v;
    *(s32 *)(D_801731C0 + 0x10) = a[0];
    *(s32 *)(q + 0x104) = a[1];
}

