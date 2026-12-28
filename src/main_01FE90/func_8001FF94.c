#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001F310();
extern char D_80153F94[];
extern s16 D_80173EFA;

#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

void func_8001FF94(void) {
    u8 *s4;
    u16 s1;
    u16 s3;
    u16 s5;
    u8 *s2;
    u8 *a0;
    u8 *p;

    s1 = 0xE1;
    s5 = 0xE1;
    s3 = 0xE1;
    s4 = D_80153F94 + func_8001F310(1) * 0x21C;
    s2 = D_80153F94 + func_8001F310(2) * 0x21C;
    a0 = D_80153F94 + func_8001F310(3) * 0x21C;
    if (FLD(s4, u16, 0) != 0) {
        p = FLD(s4, u8 *, 0x68);
        if (p != 0) {
            s3 = FLD(p, u16, 0x18);
        }
    }
    if (FLD(s2, u16, 0) != 0) {
        p = FLD(s2, u8 *, 0x68);
        if (p != 0) {
            s5 = FLD(p, u16, 0x18);
        }
    }
    if (FLD(a0, u16, 0) != 0) {
        p = FLD(a0, u8 *, 0x68);
        if (p != 0) {
            s1 = FLD(p, u16, 0x18);
        }
    }
    if ((s16)s3 > (s16)s5) {
        if ((s16)s1 >= (s16)s5) {
            D_80173EFA = (s16)s5;
            return;
        }
        D_80173EFA = (s16)s1;
        return;
    } else {
        if ((s16)s1 < (s16)s3) {
            D_80173EFA = (s16)s1;
            return;
        }
    }
    D_80173EFA = (s16)s3;
}

