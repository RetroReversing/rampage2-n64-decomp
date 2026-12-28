#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x6];
    u16 unk6;
    u8 pad8[0x2];
    s16 unkA;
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

void func_8002D230(s32);
u16 func_8002D0B0(Obj *);
u16 func_8002DA2C(Obj *);
void func_8002E080(void);
void func_8002E40C(Obj *);
void func_80037DDC(void *, GlobalState *);

extern s32 D_800967AC;
extern s32 D_80096890;
extern s32 D_80096BB4;
extern s32 D_80096BE8;
extern s32 D_80096EC4;
extern s32 D_800A2E24;
extern s32 D_800A2EC0;
extern s32 D_800A3124;
extern s32 D_800A3158;
extern s32 D_800A3434;
extern u16 D_80159210;
extern GlobalState * volatile D_801731C0;

void func_8002C29C(Obj *arg0) {
    if (D_801731C0->unk6C & 0x80) {
        if (D_80159210 == 0) {
            func_8002E080();
            return;
        }
        func_8002E40C(arg0);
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
        if (arg0->unk3A == 2) {
            if (arg0->unk6 == 0x11) {
                func_80037DDC(&D_800A3124, D_801731C0);
            } else {
                func_80037DDC(&D_80096BB4, D_801731C0);
            }
        } else {
            if (arg0->unk6 == 0x11) {
                func_80037DDC(&D_800A2EC0, D_801731C0);
            } else {
                func_80037DDC(&D_80096890, D_801731C0);
            }
        }
        if (func_8002DA2C(arg0) == 1) {
            if (arg0->unk3A == 2) {
                *(volatile u16 *)&arg0->unkC = 2;
                { s32 *p = &D_801731C0->unkC; *p >>= 2; }
                D_801731C0->unk10 = 0;
                arg0->unk30 = 0;
                arg0->unk3A = 0;
                if (arg0->unk6 == 0x11) {
                    func_80037DDC(&D_800A3158, D_801731C0);
                } else {
                    func_80037DDC(&D_80096BE8, D_801731C0);
                }
            } else {
                do { arg0->unk3A = 0; } while (0);
                *(volatile u16 *)&arg0->unkC = 0;
                D_801731C0->unk10 = 0;
                arg0->unk30 = 0;
                arg0->unkA = 1;
                func_8002D230(0x36000);
                if (arg0->unk6 == 0x11) {
                    func_80037DDC(&D_800A2E24, D_801731C0);
                } else {
                    func_80037DDC(&D_800967AC, D_801731C0);
                }
            }
        } else {
            D_801731C0->unkC = 0;
            if (arg0->unk6 == 0x11) {
                func_80037DDC(&D_800A2EC0, D_801731C0);
            } else {
                func_80037DDC(&D_80096890, D_801731C0);
            }
        }
    }
}

