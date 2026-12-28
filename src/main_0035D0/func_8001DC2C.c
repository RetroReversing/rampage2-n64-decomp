#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad[8];
    u16 mode;
} Arg1;

extern s16 D_80085760[];
extern s16 D_80085780[];
extern s16 D_800857A0[];
extern s32 D_801731B0;

u16 func_8001DC2C(s32 arg0, Arg1 *arg1) {
    u16 i = 0;
    s16 *tbl;

    switch (arg1->mode) {
        case 0x300:
            tbl = D_80085760;
            break;
        case 0x200:
            tbl = D_80085780;
            break;
        default:
            tbl = D_800857A0;
            break;
    }

    while (++i < 15 && *tbl > D_801731B0) {
        tbl++;
    }
    return i;
}

