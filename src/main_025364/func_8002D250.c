#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8000AA30(void *);
extern u16 D_800D46A8;
extern u16 D_80173294;

void func_8002D250(void *arg0) {
    u8 *p;
    u8 *a1;
    s16 t;
    u16 v;

    p = *(u8 **)((u8 *)arg0 + 0x10);
    if (p == 0) {
        return;
    }
    a1 = *(u8 **)(p + 0x68);
    if (!(*(u16 *)(p + 0x58) & 1) || *(u16 *)(p + 0x5A) == 0x37) {
        func_8000AA30(arg0);
        p = *(u8 **)((u8 *)arg0 + 0x10);
        if (p == 0 || !(*(u16 *)(p + 0x58) & 1) || *(u16 *)(p + 0x5A) == 0x37) {
            *(s16 *)((u8 *)arg0 + 0x28) = 0x64;
            *(s16 *)((u8 *)arg0 + 0x26) = D_80173294 & (D_800D46A8 + 0xC8);
            return;
        }
        a1 = *(u8 **)(p + 0x68);
    }
    t = *(u16 *)(a1 + 0x18) - 0x16;
    if (t >= 0xE1) {
        t = 0x64;
    }
    *(s16 *)((u8 *)arg0 + 0x28) = t;
    v = *(u16 *)(a1 + 0x14);
    if (*(u16 *)(a1 + 0x22) & 0x10) {
        *(s16 *)((u8 *)arg0 + 0x26) = v - 1;
    } else {
        *(s16 *)((u8 *)arg0 + 0x26) = v + 0x10;
    }
}

