#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 b0;
    u8 b1;
    s8 s2;
    u8 b3;
    u8 b4;
    s8 s5;
    u8 pad6[2];
    s8 s8;
    s8 s9;
    u8 padA[2];
    u16 hC;
    u8 padE[4];
    u8 b12;
} Snd;

typedef struct {
    u8 pad0[0x14];
    s32 w14;
} Wave;

typedef struct {
    u8 pad0[3];
    u8 b3;
    u8 pad4[2];
    s16 s6;
    u8 pad8[4];
    u8 bC;
    u8 bD;
    u8 bE;
    u8 padF[0x41];
} Chn;

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 b4;
    u8 b5;
    u8 b6;
    u8 b7;
    Snd *w8;
    Wave *pC;
} Arg;

typedef struct {
    u16 priority;
    u16 fxBus;
    u8 unityPitch;
    u8 pad5[3];
} VoiceConfig;

extern u8 D_80090E6C;
extern u8 D_80090E70;
extern u8 D_80090E74;
extern void *alGlobals;
extern u8 *D_800CE820;
extern Chn *D_800D0E38;

s32 alSynAllocVoice(void *, void *, void *);
void alSynStartVoiceParams(void *, void *, void *, f32, s32, s32, s32, s32);
f32 func_8006AF00(s32);

void func_8006AF64(Arg *arg0) {
    static Chn *D_800D10BC;
    static s32 D_800D10C0;
    static s16 D_800D10C4;
    static s32 D_800D10C8;
    static VoiceConfig D_800D10CC;
    static f32 D_800D10D4;
    static s32 D_800D10D8;


    D_800D10BC = &D_800D0E38[arg0->b3];
    if (D_80090E74) {
        D_800D10C4 = (D_800D10BC->bE + arg0->w8->s2) - 0x40;
        if (D_800D10C4 >= 0x80) {
            D_800D10C4 = 0x7F;
        }
        if (D_800D10C4 < 0) {
            D_800D10C4 = 0;
        }
    } else {
        D_800D10C4 = 0x40;
    }

    if (D_800D10BC->b3 == 0) {
        D_800D10C0 = (u32)(arg0->b6 * arg0->w8->b1 * D_800D10BC->bD * D_80090E6C) >> 13;
    } else {
        D_800D10C0 = (u32)(arg0->b6 * arg0->w8->b1 * D_800D10BC->bD * D_80090E70) >> 13;
    }
    D_800D10C0 = (u32)(arg0->w8->b12 * D_800D10C0) >> 7;

    if (D_800D10BC->s6 == 0) {
        D_800D10C8 = 0;
    } else if (D_800D10BC->s6 > 0) {
        D_800D10C8 = (arg0->w8->s9 * D_800D10BC->s6) * 0.0122;
    } else {
        D_800D10C8 = (arg0->w8->s8 * D_800D10BC->s6) * 0.0122;
    }

    if (arg0->b4 >= 0 && arg0->b4 < 0x80) {
        D_800D10CC.priority = arg0->b4;
    } else {
        D_800D10CC.priority = 0x7F;
    }
    D_800D10CC.fxBus = 0;
    D_800D10CC.unityPitch = 0;

    alSynAllocVoice(alGlobals, D_800CE820 + arg0->b2 * 0x1C, &D_800D10CC);
    D_800D10D4 = func_8006AF00(arg0->pC->w14 + D_800D10C8 + (arg0->b5 - arg0->w8->b4) * 100 - arg0->w8->s5);
    D_800D10D8 = arg0->w8->hC * 1000;
    alSynStartVoiceParams(alGlobals, D_800CE820 + arg0->b2 * 0x1C, arg0->pC, D_800D10D4, D_800D10C0, D_800D10C4, D_800D10BC->bC, D_800D10D8);
}

