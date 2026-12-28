#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;

void func_800460E4(void) {
    u8 *a;
    s32 t;
    u16 v;

    a = *(u8 **)((u8 *)D_801731C0 + 0x90);
    if (*(u16 *)((u8 *)D_801731C0 + 0x22) & 0x10) {
do {
        v = *(u16 *)(a + 0xCC);
        t = 3;
} while (0);
} else {
        v = *(u16 *)(a + 0xCC);
        t = 7;
    }
    if (v == t && (*(u16 *)(a + 0xC8) & 1)) {
        *(s16 *)(a + 0x5A) = 3;
    }
}

