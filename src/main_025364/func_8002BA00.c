#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8002D250(void *);
void func_80037DDC(void *, s32);
extern u8 D_80096890[];
extern u8 D_80097204[];
extern u8 D_800A2EC0[];
extern u8 D_800A3774[];
extern s32 D_801731C0;

void func_8002BA00(void *arg0) {
    u16 cur;
    u16 t;
    u16 nv;

    if (*(u16 *)((u8 *)arg0 + 0xC) != 0) {
        if (*(u16 *)((u8 *)arg0 + 6) == 0x11) {
            func_80037DDC(D_800A2EC0, D_801731C0);
        } else {
            func_80037DDC(D_80096890, D_801731C0);
        }
        t = *(u16 *)((u8 *)arg0 + 0x22);
        if (t != 0) {
            *(u16 *)((u8 *)arg0 + 0x22) = t - 1;
            return;
        }
        *(u16 *)((u8 *)arg0 + 0x22) = 0x30;
        *(u16 *)((u8 *)arg0 + 0xC) = 0;
        *(s16 *)((u8 *)arg0 + 0x2A) = 0;
        *(u16 *)((u8 *)arg0 + 0xA) = *(u16 *)((u8 *)arg0 + 0xA) + 1;
        cur = *(u16 *)((u8 *)arg0 + 0x38);
        nv = cur == 1 ? 2 : 1;
        *(u16 *)((u8 *)arg0 + 0x38) = nv;
        func_8002D250(arg0);
        if (*(u16 *)((u8 *)arg0 + 6) == 0x11) {
            func_80037DDC(D_800A3774, D_801731C0);
        } else {
            func_80037DDC(D_80097204, D_801731C0);
        }
    }
}

