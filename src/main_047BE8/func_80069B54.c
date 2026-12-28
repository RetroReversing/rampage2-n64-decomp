#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 D_80090C9F;
extern s32 D_80090E0C;

void func_80069B54(u8 *arg0) {
    static u8 D_800D0DA8;
    static u8 *D_800D0DAC;
    if ((*(u8 **)(arg0 + 0x34))[1] == 0xFF) {
        D_800D0DA8 = D_80090C9F;
        D_800D0DAC = *(u8 **)(arg0[2] * 0x18 + D_80090E0C + 0x10);
        while (D_800D0DA8--) {
            *D_800D0DAC++ = 0xFF;
        }
    } else {
        D_800D0DAC = (*(u8 **)(arg0 + 0x34))[1] + *(u8 **)(arg0[2] * 0x18 + D_80090E0C + 0x10);
        *D_800D0DAC = 0xFF;
    }
}

