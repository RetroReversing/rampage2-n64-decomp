#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_8001B7D0(u16);
extern void *D_801731C0;

void func_80046148(void) {
    void *s1;
    void *v0;
    s32 a0;
    u16 s0;
    u16 a0_2;

    s1 = *(void **)((s8 *)D_801731C0 + 0x90);
    a0 = *(u16 *)((s8 *)s1 + 0x1B0);
    if (a0 == 2) {
        *(u16 *)((s8 *)D_801731C0 + 0x22) |= 0x10;
    } else if (a0 == 1) {
        *(u16 *)((s8 *)D_801731C0 + 0x22) &= ~0x10;
    }
    s0 = *(u16 *)((s8 *)D_801731C0 + 0x18);
    v0 = func_8001B7D0(*(u16 *)((s8 *)s1 + 0x1B2));
    if (v0 != NULL) {
        a0_2 = *(u16 *)((s8 *)v0 + 8);
        if (a0_2 != 0x300) {
            s0 -= 8;
            if (a0_2 != 0x200) {
                s0 -= 8;
            }
        }
    }
    *(u16 *)((s8 *)D_801731C0 + 0x18) = s0;
    *(s16 *)((s8 *)s1 + 0x5A) = 6;
}

