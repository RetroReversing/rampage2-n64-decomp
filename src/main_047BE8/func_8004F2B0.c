#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
struct A { u8 pad0[4]; u16 f4; u8 pad6[6]; u16 fC; u8 padE[6]; u16 f14; u8 pad16[0xE]; u16 f24; };
struct B { u8 pad0[0x10]; s32 f10; s32 f14; u8 pad18[10]; u16 f22; };

s32 func_8004E2DC(s32, s32, s32);
void func_80015304(s32, s32, s32, s32, s32);
void func_8004C86C(s32, s32);
void func_80037DDC(void *, void *);
extern s32 D_800A1228;
extern s32 D_800A1284;
extern s32 D_800D46A8;
extern void *D_801731C0[];
extern s32 D_80173294;

void func_8004F2B0(struct A *arg0) {
    s32 s1;
    u16 v;
    u16 t;

    arg0->f4++;
    v = arg0->f14;
    if (v < 0x20) {
        ((struct B *)D_801731C0[0])->f10 = 0x2000;
        arg0->f14++;
    } else if (v < 0x28) {
        ((struct B *)D_801731C0[0])->f10 = 0;
        arg0->f14++;
    } else if (v < 0x48) {
        ((struct B *)D_801731C0[0])->f10 = -0x2000;
        arg0->f14++;
    } else if (v < 0x50) {
        ((struct B *)D_801731C0[0])->f10 = 0;
        arg0->f14++;
    } else {
        arg0->f14 = 0;
    }
    if (arg0->fC != 0) {
        s1 = ((struct B *)D_801731C0[0])->f14;
        if (func_8004E2DC(s1, 0x50000, 0x50000) != 0) {
            t = arg0->f24;
            if (t < 2 && arg0->f4 >= 0x10) {
                if (t == 0) {
                    func_8004C86C(0x64, 0x61);
                    func_80015304(0, 5, 0x15, 0, 0);
                    func_80015304(0, 5, 0x16, 0, 0);
                } else {
                    func_8004C86C(0x64, 0x61);
                    func_80015304(0, 6, 0x15, 0, 0);
                    func_80015304(0, 6, 0x16, 0, 0);
                }
                arg0->f4 = 0;
            }
        }
        if (func_8004E2DC(s1, 0x320000, 0x320000) != 0) {
            if (s1 < D_800D46A8) {
                s32 nx = s1 + 1;
                s1 = nx + D_80173294;
            }
            if (s1 < D_800D46A8 + 0xBE0000 && (((struct B *)D_801731C0[0])->f22 & 0x10)) {
                func_80037DDC(&D_800A1284, D_801731C0[0]);
                arg0->fC = 0;
            } else if (D_800D46A8 + 0xD20000 < s1 && !(((struct B *)D_801731C0[0])->f22 & 0x10)) {
                func_80037DDC(&D_800A1228, D_801731C0[0]);
                arg0->fC = 0;
            }
        }
    }
}

