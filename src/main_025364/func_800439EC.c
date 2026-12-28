#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Sub {
    u8 p0[0x5A];
    u16 h5A;
    u8 p5C[0x70];
    u16 hCC;
    u8 pCE[0x2];
    u16 hD0;
    u8 pD2[0x2E];
    s32 w100;
    u8 p104[0x4C];
    s16 h150;
    u16 h152;
    u8 p154[0x12];
    u16 h166;
    u16 h168;
    u8 p16A[0x40];
    u16 h1AA;
} Sub;

typedef struct Top {
    u8 p0[0x10];
    s32 w10;
    u8 p14[0x30];
    s32 w44;
    s32 w48;
    u8 p4C[0x10];
    s32 *w5C;
    u8 p60[0x30];
    Sub *w90;
} Top;

extern Top *D_801731C0;

void func_800439EC(void) {
    s16 temp_v0;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    u16 temp_a0_2;
    u16 temp_v0_2;
    u16 temp_v0_3;
    Sub *s;

    s = D_801731C0->w90;
    temp_v0 = s->h150;
    if (temp_v0 != 0) {
        s->h150 = temp_v0 - 1;
    }
    temp_v0_2 = s->h5A;
    if ((temp_v0_2 != 0x20) & (temp_v0_2 != 0xF)) {
        s->h5A = 2;
    }
    temp_a0 = s->w100;
    if (s->h166 == 0) {
        temp_v0_3 = s->hCC;
        switch (temp_v0_3) {
        case 6:
        case 7:
        case 8:
            var_a0 = temp_a0 - 0x2000;
            goto block_9;
        case 5:
            break;
        case 2:
        case 3:
        case 4:
            var_a0 = temp_a0 + 0x2000;
block_9:
            if (s->h150 == 0) {
                if (s->h168 != 7) {
                    var_v0 = (s32)~var_a0 >> 0x1F;
                } else {
                    var_v0 = -(var_a0 < 1);
                }
                var_a0 &= var_v0;
            }
            if (s->h152 == 0) {
                if (s->h150 == 0) {
                    if (var_a0 > 0x14000) {
                        var_a0 = 0x14000;
                    } else if (var_a0 < -0x14000) {
                        var_a0 = -0x14000;
                    }
                } else if (var_a0 > 0x12000) {
                    var_a0 = 0x12000;
                } else if (var_a0 < -0x12000) {
                    var_a0 = -0x12000;
                }
            } else if (var_a0 > 0x8000) {
                var_a0 = 0x8000;
            } else if (var_a0 < -0x8000) {
                var_a0 = -0x8000;
            }
            s->w100 = var_a0;
            break;
        default:
            break;
        }
    }
    if (s->hD0 & 4) {
        temp_a0_2 = s->hCC;
        if (((temp_a0_2 != 1) & (temp_a0_2 != 8)) && (temp_a0_2 != 2)) {
            temp_a0_3 = D_801731C0->w10;
            if (((u32)(temp_a0_3 + 0x28000) <= 0x58000U) && (s->h1AA < 2U)) {
                s->h1AA = 2;
                if (temp_a0_3 >= 0) {
                    ((struct { Top *v; } *)&D_801731C0)->v->w10 = 0;
                }
                temp_v1 = *D_801731C0->w5C;
                D_801731C0->w48 = temp_v1;
                D_801731C0->w44 = temp_v1;
            }
        }
    }
}

