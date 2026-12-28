#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_801696D4;

void func_80032EE0(u16 *arg0) {
    u8 *a2;
    u8 *a1;
    void *v;
    u16 cnt;

    if (D_801696D4 != 0) {
        cnt = *arg0;
        a2 = (u8 *)arg0 + 0x98;
        do {
            a1 = a2 + 0xC;
            v = *(void **)(a1 + 0xC);
            if (v != NULL && *(u16 *)((u8 *)v + 0x1C) == 3 && *(u16 *)((u8 *)v + 4) >= 9) {
                *(u16 *)((u8 *)v + 4) = 0x12;
                *(void **)(a1 + 0xC) = NULL;
            }
            a1 += 0x18;
            v = *(void **)(a1 + 0xC);
            if (v != NULL && *(u16 *)((u8 *)v + 0x1C) == 3 && *(u16 *)((u8 *)v + 4) >= 9) {
                *(u16 *)((u8 *)v + 4) = 0x12;
                *(void **)(a1 + 0xC) = NULL;
            }
            a2 += 0x54;
        } while (--cnt != 0);
    }
}

