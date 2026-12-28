#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void *func_80023E44();
void *func_800306EC();
extern s16 D_800813EC;
extern s32 D_8008DAAC;
extern s32 D_8008DAB8;
extern s32 D_8008DAC4;
extern s32 D_8008DAD0;
extern s32 D_8008DB14;
extern s32 D_8008DB20;
extern void *D_801697E8;
extern s32 D_801697F4;
extern void *volatile D_801731C0;
extern void *D_801731DC;

void func_800553A8(void) {
    s32 i = 0;
    s32 off = 0;
    s32 fp = 0x2D0000;
    void **base = (void **)&D_801697E8;
    void **p7 = base + 6;
    s32 s6 = 0x280000;
    void **p5 = base;
    s32 s4 = 0x250000;
    void *p;
    void *t;
    s32 s2;

    loop_0: {
        p = D_801731DC = func_800306EC();
        M2C_FIELD(p, s32 *, 0) = 0x01002618;
        M2C_FIELD(p, s32 *, 0x14) = 0xBA0000;
        M2C_FIELD(p, s32 *, 0x10) = s4;
        M2C_FIELD(p, s32 *, 0x20) = 0x1F5;
        M2C_FIELD(p, u16 *, 6) = (u16)(M2C_FIELD(p, u16 *, 6) | 0x20);
        t = func_80023E44();
        D_801731C0 = t;
        *p5 = t;
        M2C_FIELD(D_801731C0, s32 *, 0x48) = (s32)&D_8008DB14;
        M2C_FIELD(D_801731C0, s8 *, 0x4D) = 0;
        M2C_FIELD(p, s32 *, 0) = 0x01001888;
        M2C_FIELD(p, s32 *, 0x14) = 0x8C0000;
        M2C_FIELD(p, s32 *, 0x10) = s6;
        M2C_FIELD(p, s32 *, 0x20) = 0x1F2;
        M2C_FIELD(p, u16 *, 6) = (u16)(M2C_FIELD(p, u16 *, 6) | 0x20);
        t = func_80023E44();
        D_801731C0 = t;
        *p7 = t;
        M2C_FIELD(D_801731C0, s32 *, 0x48) = (s32)&D_8008DB20;
        M2C_FIELD(D_801731C0, s8 *, 0x4D) = 0;
        if (i < D_800813EC) {
do {
            s2 = *(s32 *)((s8 *)&D_8008DAC4 + off);
            M2C_FIELD(p, s32 *, 0) = *(s32 *)((s8 *)&D_8008DAAC + off);
} while (0);
} else {
            s2 = *(s32 *)((s8 *)&D_8008DAD0 + off);
            M2C_FIELD(p, s32 *, 0) = *(s32 *)((s8 *)&D_8008DAB8 + off);
        }
        p7 += 1;
        p5 += 1;
        M2C_FIELD(p, s32 *, 0x10) = fp;
        i += 1;
        M2C_FIELD(p, s32 *, 0x14) = 0x880000;
        M2C_FIELD(p, s32 *, 0x20) = 0x1F3;
        M2C_FIELD(p, u16 *, 6) = (u16)(M2C_FIELD(p, u16 *, 6) | 0x20);
        t = func_80023E44();
        D_801731C0 = t;
        *(s32 *)((s8 *)&D_801697F4 + off) = (s32)t;
        off += 4;
        fp += 0x780000;
        s6 += 0x780000;
        M2C_FIELD(D_801731C0, s32 *, 0x48) = s2;
        s4 += 0x780000;
        M2C_FIELD(D_801731C0, s8 *, 0x4D) = 0;
    } if (i < 3) { goto loop_0; }
}

