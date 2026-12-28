#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    unsigned pad : 6;
    unsigned b1 : 1;
    unsigned b0 : 1;
} Flags;

extern s32 D_80090E0C;

void func_80069A68(u8 *arg0) {
    static s16 D_800D0D9C;
    static u8 *D_800D0DA0;
    static u8 *D_800D0DA4;

    D_800D0DA4 = (*(u8 **)(arg0 + 0x34))[1] + *(u8 **)((arg0[2] * 0x18) + D_80090E0C + 0x14);
    if (*D_800D0DA4 != 0) {
        if (*D_800D0DA4 == 0xFF) {
            *D_800D0DA4 = (*(u8 **)(arg0 + 0x34))[2];
        } else {
            *D_800D0DA4 = *D_800D0DA4 - 1;
        }
        D_800D0D9C = ((*(u8 **)(arg0 + 0x34))[4] << 8) | (*(u8 **)(arg0 + 0x34))[3];
        if (D_800D0D9C >= 0 && D_800D0D9C < *(s16 *)(arg0 + 0x18)) {
            D_800D0DA0 = *(u8 **)(*(s32 *)(arg0 + 0x38) + D_800D0D9C * 4);
            D_800D0DA0 += *(s32 *)(arg0 + 0x30);
            *(u8 **)(arg0 + 0x34) = D_800D0DA0;
            *(s32 *)(arg0 + 8) = 0;
            ((Flags *)arg0)->b1 = 1;
        }
    }
}

