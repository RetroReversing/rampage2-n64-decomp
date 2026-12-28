#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44(void);
void *func_800306EC(void);
extern u8 D_800A10FC[];
extern void * volatile D_801731C0;
extern void *D_801731DC;

void func_80042810(void) {
    void *old;
    void *s3;
    void *s4;
    s16 s0;
    s16 s1;
    u16 s2;
    s32 y;
    u16 a1;
    void *n;
    void *m;

    old = D_801731C0;
    y = *(u16 *)((u8 *)old + 0x18) - *(u16 *)((u8 *)old + 0x30);
    s3 = *(void **)((u8 *)old + 0x90);
    s4 = D_801731C0;
    a1 = *(u16 *)((u8 *)s3 + 0x1B0);
    switch (a1) {
    case 2:
        s0 = 8;
        s1 = y + 0x14;
        s2 = 0;
        break;
    case 1:
        s0 = -8;
        s1 = y + 0x14;
        s2 = 0x10;
        break;
    default:
        s1 = y + 0x21;
        s0 = -0x1E;
        if ((s2 = (*(u16 *)((u8 *)old + 0x22) & 0x10)) == 0) {
            s0 = 0x1E;
        }
        break;
    }
    s0 = s0 + *(u16 *)((u8 *)D_801731C0 + 0x14);
    n = func_800306EC();
    D_801731DC = n;
    *(s32 *)((u8 *)n + 0x20) = 0x1100;
    *(s16 *)((u8 *)n + 0x14) = s1;
    *(s16 *)((u8 *)n + 0x10) = s0;
    *(void **)((u8 *)n + 0x28) = D_800A10FC;
    m = func_80023E44();
    D_801731C0 = m;
    *(u16 *)((u8 *)m + 0x22) = *(u16 *)((u8 *)m + 0x22) | s2;
    *(s32 *)((u8 *)D_801731C0 + 0x9C) = *(u16 *)s3;
    D_801731C0 = s4;
}

