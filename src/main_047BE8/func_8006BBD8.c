#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 b0;
    u8 b1;
} Snd;

typedef struct {
    u32 active : 1;
    u32 flag : 1;
    u32 pad : 14;
    u32 b2 : 8;
    u32 b3 : 8;
    u8 b4;
    u8 b5;
    u8 b6;
    u8 b7;
    Snd *w8;
    s32 wC;
    s32 w10;
} Ent;

typedef struct {
    u8 b0;
    u8 b1;
} Sub;

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 pad4[9];
    u8 bD;
    u8 padE[3];
    u8 b11;
    u8 pad12[0x22];
    Sub *p34;
} Arg;

extern u8 D_80090E6C;
extern u8 D_80090E70;
extern void *alGlobals;
extern u8 *D_800CE820;
extern Ent *D_800D0E3C;
extern s32 D_800D0E40;
void alSynSetVol(void *, void *, s32, s32);

void func_8006BBD8(Arg *arg0) {
    static s32 D_800D111C;
    static s32 D_800D1120;
    static u32 D_800D1124;
    static Ent *D_800D1128;
    static u8 D_800D112C;

    D_800D112C = arg0->p34->b1;
    if (arg0->bD == D_800D112C) {
        return;
    }
    arg0->bD = D_800D112C;
    if ((D_800D111C = arg0->b11) == 0) {
        return;
    }
    D_800D1120 = D_800D0E40;
    D_800D1128 = D_800D0E3C;
    while (D_800D1120--) {
        if (D_800D1128->active && D_800D1128->b3 == arg0->b1) {
            if (arg0->b3 == 0) {
                D_800D1124 = (u32)(D_800D1128->b6 * D_800D1128->w8->b1 * arg0->bD * D_80090E6C) >> 13;
            } else {
                D_800D1124 = (u32)(D_800D1128->b6 * D_800D1128->w8->b1 * arg0->bD * D_80090E70) >> 13;
            }
            alSynSetVol(alGlobals, D_800CE820 + D_800D1128->b2 * 0x1C, (s16)D_800D1124, 0x3E8);
            if (--D_800D111C == 0) {
                return;
            }
        }
        D_800D1128++;
    }
}

