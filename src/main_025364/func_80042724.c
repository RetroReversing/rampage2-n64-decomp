#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void * volatile D_801731C0;
extern void *D_801731DC;
extern u8 D_800A10AC[];
void *func_800306EC(void);
void *func_80023E44(void);

void func_80042724(void) {
    void *old;
    void *s3;
    void *s4;
    u16 s1;
    u16 s0;
    s32 s2;
    void *n;

    old = D_801731C0;
    s3 = *(void **)((u8 *)old + 0x90);
    s4 = D_801731C0;
    s0 = *(u16 *)((u8 *)old + 0x14);
    s1 = *(u16 *)((u8 *)old + 0x18);
    if (*(u16 *)((u8 *)s3 + 0x1B0) == 2) {
        s0 += 4;
        s1 -= 0x28;
        s2 = 0x10;
    } else {
        s0 -= 4;
        s1 -= 0x28;
        s2 = 0;
    }
    n = func_800306EC();
    D_801731DC = n;
    *(s32 *)((u8 *)n + 0x20) = 0x1100;
    *(u16 *)((u8 *)n + 0x10) = s0;
    *(u16 *)((u8 *)n + 0x14) = s1;
    *(s32 *)((u8 *)n + 0x0) = 0x4F0000C2;
    *(void **)((u8 *)n + 0x28) = D_800A10AC;
    {
        void *m = func_80023E44();
        D_801731C0 = m;
        *(u16 *)((u8 *)m + 0x22) = *(u16 *)((u8 *)m + 0x22) | s2;
    }
    *(s32 *)((u8 *)D_801731C0 + 0x9C) = *(u16 *)s3;
    D_801731C0 = s4;
}

