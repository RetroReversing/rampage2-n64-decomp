#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 m0;
    s16 pad4;
    u16 m6;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
} Obj6B90;

typedef struct {
    u8 pad0[0x32];
    u16 m32;
    u8 pad34[0x3C];
    s16 m70;
} Other6B90;

s32 func_800306EC(void);
void func_80055180(s32, s32);
void func_800555F0(s32);
void func_80001DAC(s32, s32, s32, s32);
s16 func_80006A40(u8 *);
Other6B90 *func_80023E44(s32, s32, s32);
void func_800246DC(s32);
void func_80056AA4(s32, s32, s32, s32);

extern s32 D_8008119C[];
extern s16 D_800813EE;
extern u8 D_8008278C[];
extern s16 D_800D46C8;
extern s32 D_800D4720;
extern s16 D_800D4E66;
extern s16 D_801203D2;
extern s16 D_801203E2;
extern s16 D_80158BAA;
extern s16 D_80158CBE;
extern Obj6B90 *D_801731DC;

u8 *func_80006B90(u8 *arg0) {
    u8 c;

    if (D_80158BAA != 0) {
        D_80158BAA--;
        return arg0;
    }

    c = *arg0;
    if (D_800D4720 & 0x10040100) {
        c = 12;
    }

    switch (c) {
    case 0:
        return arg0;
    case 1:
        if (D_80158CBE < 0xAA) {
            func_800555F0(0x410);
            return arg0;
        }
        D_80158CBE = 0;
        break;
    case 4:
        arg0++;
        D_80158BAA = *arg0;
        if ((D_800D4720 & 0x01004010) && (D_800813EE != 6)) {
            D_80158BAA /= 3;
        }
        break;
    case 9:
        D_801203D2 = func_80006A40(arg0 + 1);
        D_800D46C8 = 0xA4;
        break;
    case 8:
        func_800246DC(0x410);
        break;
    case 3:
        D_801203D2 = func_80006A40(arg0 + 1);
        D_800D46C8 += 0xB;
        break;
    case 5:
        arg0++;
        func_80056AA4((s32)(D_8008278C + *arg0 * 0x10), 1, 0x808080, 0x520);
        func_80055180(0x520, 0);
        D_801203E2 = 2;
        break;
    case 6:
        func_80055180(0x520, 0x808080);
        D_801203E2 = 1;
        break;
    case 10:
        func_800246DC(0x520);
        break;
    case 11:
        arg0++;
        func_80056AA4((s32)(D_8008278C + *arg0 * 0x10), 1, 0x808080, 0x520);
        break;
    case 7:
        func_80001DAC(0x1E, 0x96, 0x154, 0x40);
        break;
    case 12:
        D_800D4E66 = 0x65;
        break;
    default:
        if (c != 0x20) {
            Other6B90 *other;
            s32 glyph;
            s32 x;
            s32 y;

            Obj6B90 *p = (Obj6B90 *)func_800306EC();
            s32 *gp = &D_8008119C[c];
            D_801731DC = p;
            glyph = *gp;
            p->m20 = 0x7000;
            p->m6 = 0x8101;
            x = D_801203D2 << 16;
            y = D_800D46C8 << 16;
            p->m0 = glyph;
            p->m10 = x;
            p->m14 = y;
            other = func_80023E44(x, y, glyph);
            other->m70 = 0x410;
            D_80158BAA = 3;
            D_801203D2 += other->m32;
        } else {
            D_80158BAA = 1;
            D_801203D2 += 4;
        }
        if ((D_800D4720 & 0x01004010) && (D_800813EE != 6)) {
            D_80158BAA = 0;
        }
        break;
    }

    return arg0 + 1;
}

