#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *volatile D_801731C0;

void func_80045C5C(void) {
    u8 *a;
    s32 f;

    *(s32 *)((u8 *)D_801731C0 + 0xC) = 0;
    a = *(u8 **)((u8 *)D_801731C0 + 0x90);
    f = (*(u16 *)(a + 0x168) == 7);
    *(s32 *)(a + 0x100) = ((-f & ~0x3FFF) | 0x4000);
    *(s32 *)((u8 *)D_801731C0 + 0x10) = 0xFFFD0000;
    *(s32 *)(a + 0x104) = 0x6000;
}

