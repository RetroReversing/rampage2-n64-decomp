#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001F310(s32);
extern s32 D_800857E0;
extern s32 D_800857E4;
extern s32 D_80120540[];
extern char D_80153F94[];
extern u16 D_80159210;

void func_80027240(void) {
    s32 i;
    u8 *p;
    s32 *base;
    s32 *flags;

    flags = &D_800857E0;
    *flags |= 0x80;
    base = D_80120540;
    D_800857E4 = base[0];
    for (i = 0; i < (s32) D_80159210; i++) {
        p = (u8 *) D_80153F94 + func_8001F310(base[i]) * 0x21C;
        if (*(u16 *) (p + 0x58) & 1) {
            *(s16 *) (p + 0x1B0) = 3;
            *(s16 *) (p + 0x1B2) = 1;
            *(s16 *) (*(u8 **) (p + 0x68) + 0x14) = 0x82 - i * 0x28;
        }
    }
}

