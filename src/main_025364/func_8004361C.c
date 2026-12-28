#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;

void func_8004361C(void) {
    s32 *p;
    s32 *a;
    s32 v;
    s32 w;

    a = D_801731C0;
    p = *(s32 **)((u8 *)a + 0x5C);
    w = *p;
    p = p + 1;
    if (*(s32 *)((u8 *)a + 0x48) == w) {
        v = *p;
        *(s32 *)((u8 *)a + 0x44) = v;
        *(s32 *)((u8 *)a + 0x48) = v;
    }
}
