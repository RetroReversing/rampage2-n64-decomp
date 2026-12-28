#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 *D_801731C0[];
extern char D_80153F94[];
extern char D_800A10FC[];
extern s32 D_801203A0;
extern s32 D_80173294;
extern s32 D_800851C0[];
extern s32 D_800851C4[];
void func_800249B4(void *, void *);

typedef struct { char pad0[0xA]; u16 mA; } Arg0;
typedef struct {
    char pad0[0x14];
    u16 m14;
} Sub;
typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    char pad1C[0x6];
    u16 m22;
    char pad24[0x64];
    s32 m88;
} Glob;
typedef struct {
    char pad0[0x14];
    s16 m14;
} GlobH;
typedef struct {
    char pad0[0x58];
    u16 m58;
    char pad5A[0xE];
    Sub *m68;
} Ent;

void func_800140A8(Arg0 *arg0) {
    s32 v;
    u16 i;
    u16 a0;
    Ent *e;
    Sub *sub;

    if (arg0->mA == 0x10) {
        return;
    }
    v = ((Glob *)D_801731C0[0])->mC;
    v += ((Glob *)D_801731C0[0])->m14;
    v &= D_80173294;
    ((Glob *)D_801731C0[0])->m14 = v;
    v = ((Glob *)D_801731C0[0])->m88 + ((Glob *)D_801731C0[0])->m10;
    ((Glob *)D_801731C0[0])->m10 = v;
    ((Glob *)D_801731C0[0])->m18 += v;
    if (((Glob *)D_801731C0[0])->m88 <= 0) {
        a0 = 0;
        if (((Glob *)D_801731C0[0])->m18 <= D_800851C4[((Glob *)D_801731C0[0])->m8 * 2]) {
            ((Glob *)D_801731C0[0])->m88 = D_800851C0[((Glob *)D_801731C0[0])->m8 * 2];
            i = 7;
            do {
                e = (Ent *)(D_80153F94 + i * 0x21C);
                if (e->m58 & 1) {
                    sub = e->m68;
                    if (a0 == 0) {
                        a0 = sub->m14;
                    } else if (((Glob *)D_801731C0[0])->m8 & 1) {
                        a0 = sub->m14;
                    }
                }
            } while (--i != 0);
            if (a0 != 0) {
                ((GlobH *)D_801731C0[0])->m14 = a0;
            }
            ((Glob *)D_801731C0[0])->m22 |= 0x20;
        }
    } else if (D_801203A0 + ((Glob *)D_801731C0[0])->m18 > 0xD8FFFF) {
        ((Glob *)D_801731C0[0])->m18 = 0xCF0000;
        ((Glob *)D_801731C0[0])->m22 &= ~0x20;
        func_800249B4(D_801731C0[0], D_800A10FC);
        arg0->mA = 0x10;
        ((Glob *)D_801731C0[0])->mC = 0;
        ((Glob *)D_801731C0[0])->m10 = 0;
        ((Glob *)D_801731C0[0])->m88 = 0;
    }
}

