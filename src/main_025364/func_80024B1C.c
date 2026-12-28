#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8005E178(s32);
void func_80016AF4(void *);
extern void *D_800D4708;

void func_80024B1C(void *arg0) {
    void *s0;
    void *s2;

    if (!(*(u16 *)((s8 *)arg0 + 0x6C) & 0x4000)) {
        func_8005E178(0x10);
    }
    *(u16 *)((s8 *)arg0 + 0x6C) = *(u16 *)((s8 *)arg0 + 0x6C) & 0xBFFF;
    func_80016AF4(arg0);
    s0 = D_800D4708;
    if (arg0 == s0) {
        s0 = *(void **)((s8 *)arg0 + 0x40);
        D_800D4708 = s0;
        return;
    }
    s2 = s0;
    for (;;) {
        s0 = *(void **)((s8 *)s2 + 0x40);
        if (s0 == NULL) {
            func_8005E178(0x11);
        }
        if (s0 == arg0) {
            break;
        }
        s2 = s0;
    }
    *(void **)((s8 *)s2 + 0x40) = *(void **)((s8 *)arg0 + 0x40);
}

