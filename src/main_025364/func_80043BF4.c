#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Sub {
    u8 p0[0x5A];
    u16 h5A;
    u8 p5C[0x6C];
    u16 hC8;
    u8 pCA[0xE0];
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

void func_80043BF4(void) {
    s32 a0;
    s32 v;
    Sub *s;

    s = D_801731C0->w90;
    if (s->h5A != 0x20) {
        s->h5A = 2;
    }
    if ((s->hC8 & 4) && (a0 = D_801731C0->w10, ((a0 >= (s32) 0xFFFD4000) | (a0 <= 0x30000))) && (s->h1AA < 2)) {
        s->h1AA = 2;
        if (a0 >= 0) {
            ((struct { __typeof__(D_801731C0) v; } *) &D_801731C0)->v->w10 = 0;
        }
    } else {
        v = *D_801731C0->w5C;
        D_801731C0->w48 = v;
        D_801731C0->w44 = v;
    }
}
