#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 D_80090CA3;
extern s32 D_80090E0C;

void func_80069C20(u8 *arg0) {
    static u8 D_800D0DB0;
    static u8 *D_800D0DB4;
    if ((*(u8 **)(arg0 + 0x34))[1] == 0xFF) {
        D_800D0DB0 = D_80090CA3;
        D_800D0DB4 = *(u8 **)(arg0[2] * 0x18 + D_80090E0C + 0x14);
        while (D_800D0DB0--) {
            *D_800D0DB4++ = 0xFF;
        }
    } else {
        D_800D0DB4 = (*(u8 **)(arg0 + 0x34))[1] + *(u8 **)(arg0[2] * 0x18 + D_80090E0C + 0x14);
        *D_800D0DB4 = 0xFF;
    }
}

