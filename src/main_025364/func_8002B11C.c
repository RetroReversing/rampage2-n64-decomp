#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x6];
    u16 unk6;
    u8 pad8[0x2];
    u16 unkA;
    u16 unkC;
    u8 padE[0x22];
    s32 unk30;
    u8 pad34[0x6];
    u16 unk3A;
} Obj;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    u8 pad14[0x58];
    u16 unk6C;
} GlobalState;

void func_8002D004(s16);
void func_8002D230(s32);
u16 func_8002D0B0(Obj *);
void func_8002D250(Obj *);
u16 func_8002DD34(s16, Obj *);
void func_8002DE00(Obj *);
void func_8002E080(void);
void func_80037DDC(void *, GlobalState *);

extern s32 D_800967AC;
extern s32 D_80096BB4;
extern s32 D_80096EC4;
extern s32 D_800A2E24;
extern s32 D_800A3124;
extern s32 D_800A3434;
extern u16 D_801203A0;
extern u16 D_80159210;
extern GlobalState * volatile D_801731C0;

void func_8002B11C(Obj *arg0) {
    if (D_801731C0->unk6C & 0x80) {
        if (D_80159210 == 0) {
            func_8002E080();
            return;
        }
        func_8002D004(D_801203A0 + 0x75);
        func_8002D230(0x36000);
        arg0->unkC = 0;
        return;
    }
    if (arg0->unkC != 2) {
        func_8002D230(0x36000);
        if (func_8002D0B0(arg0) == 1) {
            *(volatile u16 *)&arg0->unkC = 2;
            { s32 *p = &D_801731C0->unkC; *p >>= 2; }
            D_801731C0->unk10 = 0;
            arg0->unk30 = 0;
            if (arg0->unk6 == 0x11) {
                func_80037DDC(&D_800A3434, D_801731C0);
            } else {
                func_80037DDC(&D_80096EC4, D_801731C0);
            }
            return;
        }
        {
            void *a0;
            if (arg0->unk6 == 0x11) {
                a0 = (arg0->unk3A != 2) ? &D_800A2E24 : &D_800A3124;
            } else {
                a0 = (arg0->unk3A != 2) ? &D_800967AC : &D_80096BB4;
            }
            {
                GlobalState * volatile *pp = &D_801731C0;
                func_80037DDC(a0, *pp);
                if (!func_8002DD34(D_801203A0 + 0x75, arg0)) {
                    D_801731C0->unkC = 0;
                    return;
                }
                if (arg0->unk3A == 2) {
                    *(volatile u16 *)&arg0->unkC = 2;
                    { s32 *p = &D_801731C0->unkC; *p >>= 2; }
                    D_801731C0->unk10 = 0;
                    arg0->unk30 = 0;
                    arg0->unk3A = 0;
                    func_8002D250(arg0);
                    func_8002DE00(arg0);
                } else {
                    do { arg0->unk3A = 0; } while (0);
                    *(volatile u16 *)&arg0->unkC = 0;
                    D_801731C0->unk10 = 0;
                    arg0->unk30 = 0;
                    arg0->unkA++;
                    func_8002D230(0x36000);
                    if (arg0->unk6 == 0x11) {
                        func_80037DDC(&D_800A2E24, *pp);
                    } else {
                        func_80037DDC(&D_800967AC, *pp);
                    }
                }
            }
        }
    }
}

