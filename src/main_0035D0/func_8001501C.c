#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 *D_801731C0[];
extern char D_80153F94[];
extern char D_8009D1F4[];
extern char D_8009D23C[];
extern s32 D_80173294;
void func_80015298(void *);
void func_80015764(void);
s32 func_8003B4A4(s16, s16, void *);
s32 func_8003BA24(s16, void *);
void func_8003BA80(s32, void *);
void func_8004C86C(s32, s32);

typedef struct { char pad0[0xA]; u16 mA; } Arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    char pad1C[0x6];
    u16 m22;
    char pad24[0x20];
    void *m44;
    char pad48[0x24];
    u16 m6C;
} Glob;
typedef struct {
    char pad0[0x14];
    s16 m14;
    char pad16[0x2];
    s16 m18;
} GlobH;
typedef struct {
    char pad0[0x58];
    u16 m58;
    char pad5A[0xE6];
    u16 m140;
} Ent;

void func_8001501C(Arg0 *arg0) {
    void *saved;
    s32 v;
    u16 i;
    Ent *s0;

    saved = D_801731C0[0];
    if (arg0->mA == 1) {
        if (!(((Glob *)D_801731C0[0])->m6C & 0x80)) {
            ((Glob *)D_801731C0[0])->m14 = (((Glob *)D_801731C0[0])->m14 + ((Glob *)D_801731C0[0])->mC) & D_80173294;
            v = ((Glob *)D_801731C0[0])->m10 - 0x18000;
            if (v < -0x30000) {
                v = -0x30000;
            }
            ((Glob *)D_801731C0[0])->m10 = v;
            ((Glob *)D_801731C0[0])->m18 -= v;
            if (((GlobH *)D_801731C0[0])->m18 >= 0xD9) {
                arg0->mA = 0x10;
                ((Glob *)D_801731C0[0])->m44 = D_8009D1F4;
                ((Glob *)D_801731C0[0])->m22 |= 0x800;
                if (!(((Glob *)D_801731C0[0])->m6C & 0x80)) {
                    func_8004C86C(0x28, 0xE);
                }
            } else {
                i = 7;
                do {
                    s0 = (Ent *)(D_80153F94 + i * 0x21C);
                    if ((s0->m58 & 1) && s0->m140 == 0) {
                        if (func_8003B4A4(((GlobH *)D_801731C0[0])->m14, ((GlobH *)D_801731C0[0])->m18, s0) << 16) {
                            func_8003BA80(0x58000, s0);
                            arg0->mA = 0x10;
                            func_80015298(s0);
                            ((Glob *)D_801731C0[0])->m44 = D_8009D23C;
                            ((Glob *)D_801731C0[0])->m22 |= 0x800;
                            if (!(((Glob *)D_801731C0[0])->m6C & 0x80)) {
                                func_8004C86C(0x28, 0xE);
                            }
                            break;
                        }
                        if (((Glob *)D_801731C0[0])->mC != 0 &&
                            (func_8003BA24(((GlobH *)D_801731C0[0])->m14, s0) & 0xFFFF)) {
                            ((Glob *)D_801731C0[0])->mC >>= 1;
                        }
                    }
                } while (--i != 0);
            }
        } else {
            func_80015764();
            if (!(((Glob *)D_801731C0[0])->m6C & 0x80)) {
                func_8004C86C(0x28, 0xE);
            }
        }
    }
    D_801731C0[0] = saved;
}

