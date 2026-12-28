#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800813E6;
void func_80038DF8(void *);
void func_80038F10(void *, void *);
void func_8003BA80(s32, void *);
void func_80041F70(s32, void *, void *, s32);

void func_80039060(void *arg0, void *arg1) {
    u16 t;

    if (*(u16 *)((s8 *)arg0 + 0x164) == 0) {
        t = *(u16 *)((s8 *)arg0 + 0);
        *(s16 *)((s8 *)arg0 + 0x18A) = 1;
        *(s16 *)((s8 *)arg1 + 0x5A) = 0x41;
        *(u16 *)((s8 *)arg1 + 0xE4) = t;
        *(s16 *)((s8 *)arg0 + 0x5A) = 0x42;
        *(s16 *)((s8 *)arg0 + 0x18C) = 0;
        *(s16 *)((s8 *)arg1 + 0x18C) = 0;
        *(u16 *)((s8 *)arg1 + 0x12A) = *(u16 *)((s8 *)arg0 + 0);
        *(u16 *)((s8 *)arg0 + 0x12A) = *(u16 *)((s8 *)arg1 + 0);
        func_80041F70(*(s32 *)((s8 *)arg1 + 0x68), arg0, arg1, *(s32 *)((s8 *)arg0 + 0x68));
        func_80038DF8(arg0);
        return;
    }
    if (D_800813E6 != 0) {
        func_8003BA80(0x30000, arg1);
    }
    func_80038F10(arg0, arg1);
}

