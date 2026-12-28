#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001F310(s32);
extern u16 D_800D4E50;
extern u16 D_800D4E54;
extern u16 D_800DDF80;
extern u16 D_80120090;
extern u16 D_8012011E;
extern u16 D_8012015A;
extern u16 D_801201A4;
extern u16 D_80158BF4;
extern u16 D_80173EFC;
extern u16 D_8018CF02;

typedef struct {
    u16 f0;
    u8 pad[0x21A];
} S;

extern S D_80153F94[];

void func_80000560(void) {
    u16 op1;
    u16 op2;
    u16 temp_v0_2;
    S *p;

    op1 = D_800D4E54;
    op2 = D_800DDF80 + op1;
    D_800DDF80 = op2;
    if ((s16)op2 > 0) {
        D_800DDF80 = 0;
    }
    {
        u16 *held = &D_8012015A;
        if (*held != 0) {
            *held -= 1;
        }
    }
    temp_v0_2 = D_801201A4 + D_800D4E50;
    D_801201A4 = temp_v0_2;
    if ((s16)temp_v0_2 >= 0x3C) {
        D_801201A4 = 0;
        if ((D_8012011E == 0) && (D_80120090 == 0x150)) {
            p = D_80153F94;
            if (D_80153F94[func_8001F310(1)].f0 != 0) {
                D_8018CF02 += 1;
            }
            if (p[func_8001F310(2)].f0 != 0) {
                D_80158BF4 += 1;
            }
            if (p[func_8001F310(3)].f0 != 0) {
                D_80173EFC += 1;
            }
        }
    }
}

