#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 *D_801731C0;

void func_800436E8(void) {
    u8 *g;
    u8 *p;
    s32 *q;
    s32 v;

    g = D_801731C0;
    p = *(u8 **)(g + 0x90);
    q = *(s32 **)(g + 0x5C);
    if (*(u16 *)(p + 0x5A) != 0x4E) {
        v = *q;
        *(s32 *)(g + 0x48) = v;
        *(s32 *)(g + 0x44) = v;
    }
}

