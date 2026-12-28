#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 *volatile D_801731C0;

void func_80045F44(void) {
    u8 *p = D_801731C0;
    s32 *a = *(s32 **)(p + 0x5C);
    u8 *q = *(u8 **)(p + 0x90);
    s32 v = *a;
    if (*(u16 *)(p + 0x22) & 0x10) {
        v = -v;
    }
    *(s32 *)(q + 0x100) = v;
    *(s32 *)(D_801731C0 + 0xC) = 0;
}

