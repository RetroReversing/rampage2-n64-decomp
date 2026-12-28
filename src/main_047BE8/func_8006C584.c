#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *alGlobals;
extern u8 *D_800CE820;
extern s32 D_80090CB0;
extern u8 D_80090E6C;
extern u8 D_80090E70;

typedef struct {
    u8 pad0[0x1];
    u8 u1;
    u8 pad2[0xC];
    u16 hE;
    u8 pad10[0x3];
    u8 u13;
} Sub;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rest : 5;
    u8 pad1;
    u8 u2;
    u8 u3;
    u8 pad4[2];
    u8 u6;
    u8 pad7;
    Sub *p8;
} S;

typedef struct {
    u8 pad0[0x3];
    u8 u3;
    u8 pad4[0x9];
    u8 uD;
    u8 padE[0x42];
} Obj;

extern Obj *D_800D0E38;

void alSynSetVol(void *synth, void *voice, s32 vol, s32 t);
void func_8006C584(S *arg0) {
    static u32 D_800D115C;
    static Obj *D_800D1160;

    D_800D1160 = &D_800D0E38[arg0->u3];
    if (D_800D1160->u3 == 0) {
        D_800D115C = (u32)(arg0->u6 * arg0->p8->u1 * D_800D1160->uD * D_80090E6C) >> 13;
    } else {
        D_800D115C = (u32)(arg0->u6 * arg0->p8->u1 * D_800D1160->uD * D_80090E70) >> 13;
    }
    D_800D115C = (u32)(arg0->p8->u13 * D_800D115C) >> 7;
    if (D_80090CB0 != 0) {
        alSynSetVol(alGlobals, D_800CE820 + arg0->u2 * 0x1C, (s16)D_800D115C, arg0->p8->hE * 1000);
    }
    arg0->b5 = 0;
}

