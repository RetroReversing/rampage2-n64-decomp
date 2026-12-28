#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 b4;
    s8 b5;
    u8 b6;
    u8 b7;
    s8 b8;
    s8 b9;
} Snd;

typedef struct {
    u8 pad0[0x14];
    s32 w14;
} Wave;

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
    Wave *wC;
    s32 w10;
} Ent;

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
} Sub;

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 pad4[2];
    s16 h6;
    u8 pad8[9];
    u8 b11;
    u8 pad12[0x22];
    Sub *p34;
} Arg;

extern f32 D_80090E80;
extern f32 D_800C2074;
extern f32 D_800C2078;
extern void *alGlobals;
extern u8 *D_800CE820;
extern Ent *D_800D0E3C;
extern s32 D_800D0E40;
void alSynSetPitch(void *, void *, f32);

f32 func_8006AF00(s32 arg0) {
    f32 var_fv0;
    f32 var_fv1;

    var_fv1 = 1.0f;
    if (arg0 >= 0) {
        var_fv0 = D_800C2074;
    } else {
        var_fv0 = D_800C2078;
        arg0 = -arg0;
    }
    if (arg0 != 0) {
        do {
            if (arg0 & 1) {
                var_fv1 *= var_fv0;
            }
            var_fv0 *= var_fv0;
            arg0 >>= 1;
        } while (arg0 != 0);
    }
    var_fv1 *= D_80090E80;
    return var_fv1;
}

void func_8006B924(Arg *arg0) {
    static s32 D_800D1104;
    static s32 D_800D1108;
    static Ent *D_800D110C;
    static s16 D_800D1110;
    static f32 D_800D1114;
    static s32 D_800D1118;

    D_800D1110 = arg0->p34->b1 | (arg0->p34->b2 << 8);
    if (arg0->h6 == D_800D1110) {
        return;
    }
    arg0->h6 = D_800D1110;
    if ((D_800D1104 = arg0->b11) == 0) {
        return;
    }
    D_800D1108 = D_800D0E40;
    D_800D110C = D_800D0E3C;
    while (D_800D1108--) {
        if (D_800D110C->active && D_800D110C->b3 == arg0->b1) {
            if (arg0->h6 == 0) {
                D_800D1118 = 0;
            } else if (arg0->h6 > 0) {
                D_800D1118 = (s32)((f64)(D_800D110C->w8->b9 * arg0->h6) * 0.0122);
            } else {
                D_800D1118 = (s32)((f64)(D_800D110C->w8->b8 * arg0->h6) * 0.0122);
            }
            D_800D1114 = func_8006AF00(D_800D110C->wC->w14 + D_800D1118 + ((D_800D110C->b5 - D_800D110C->w8->b4) * 100) - D_800D110C->w8->b5);
            alSynSetPitch(alGlobals, D_800CE820 + D_800D110C->b2 * 0x1C, D_800D1114);
            if (--D_800D1104 == 0) {
                return;
            }
        }
        D_800D110C++;
    }
}

