#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_8018CF84;

s32 func_80027338(void) {
    switch (D_8018CF84) {
    case 1:
    case 2:
    case 4:
        return 0;
    case 8:
    case 0x10:
    case 0x20:
        return 1;
    case 0x40:
    case 0x80:
    case 0x100:
        return 2;
    case 0x200:
    case 0x400:
    case 0x800:
        return 3;
    case 0x1000:
    case 0x2000:
    case 0x4000:
        return 4;
    default:
        return -1;
    }
}

