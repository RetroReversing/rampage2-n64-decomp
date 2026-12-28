#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 findMemCardFile(void *, s32, u32, u8 *, u8 *, s32 *);
s32 func_80073F90(void *, s32, void *);
s32 osPfsFreeBlocks(void *, u32 *);
extern s32 D_80000300;
extern u8 D_8008F920;
extern u8 D_8008F930;
extern u8 D_801540E0[];

s32 func_8005D480(void) {
    u8 sp18[0x20];
    s32 sp38;
    u32 sp3C;
    u32 a2;

    a2 = 0x4E325045;
    if (D_80000300 == 0) {
        a2 = 0x4E325050;
    }
    switch (findMemCardFile(D_801540E0, 0x3544, a2, &D_8008F920, &D_8008F930, &sp38)) {
    case 0:
        return 0;
    default:
        break;
    }
    if (osPfsFreeBlocks(D_801540E0, &sp3C) != 0) {
        return 0;
    }
    if (sp3C < 0x300U) {
        return 5;
    }
    for (sp38 = 0; sp38 < 0x10; sp38++) {
        if (func_80073F90(D_801540E0, sp38, sp18) != 0) {
            return 0;
        }
    }
    return 5;
}

