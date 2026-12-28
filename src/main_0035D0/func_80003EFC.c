#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 D_8009A018[];
extern u8 D_8009A064[];
extern u8 D_8009A098[];
extern u8 D_8009A108[];
extern u8 D_8009A180[];
extern s32 D_801731C0;
s32 func_80014DEC(void);
void func_80037DDC(void *, s32);

void func_80003EFC(void) {
    switch (func_80014DEC() & 0xFFFF) {
        case 0:
            func_80037DDC(D_8009A108, D_801731C0);
            break;
        case 1:
        case 2:
            func_80037DDC(D_8009A098 + 0x70, D_801731C0);
            break;
        case 3:
        case 4:
            func_80037DDC(D_8009A064 + 0xA4, D_801731C0);
            break;
        case 5:
        case 6:
            func_80037DDC(D_8009A018 + 0xF0, D_801731C0);
            break;
        default:
            func_80037DDC(D_8009A180 - 0x78, D_801731C0);
            break;
    }
}

