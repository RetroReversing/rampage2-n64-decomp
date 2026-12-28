#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_80090E0C;
typedef struct {
    unsigned pad : 6;
    unsigned b1 : 1;
    unsigned b0 : 1;
} Flags;

void func_80069988(u8 *arg0) {
    static s16 D_800D0D90;
    static u8 *D_800D0D94;
    static u8 *D_800D0D98;

    D_800D0D98 = (*(u8 **)(arg0 + 0x34))[1] + *(u8 **)(arg0[2] * 0x18 + D_80090E0C + 0x10);
    if (*D_800D0D98 != 0) {
        if (*D_800D0D98 == 0xFF) {
            *D_800D0D98 = (*(u8 **)(arg0 + 0x34))[2];
        }
        D_800D0D90 = ((*(u8 **)(arg0 + 0x34))[4] << 8) | (*(u8 **)(arg0 + 0x34))[3];
        if (D_800D0D90 >= 0) {
            if (D_800D0D90 < *(s16 *)(arg0 + 0x18)) {
                D_800D0D94 = *(u8 **)(*(s32 *)(arg0 + 0x38) + D_800D0D90 * 4);
                D_800D0D94 += *(s32 *)(arg0 + 0x30);
                *(u8 **)(arg0 + 0x34) = D_800D0D94;
                *(s32 *)(arg0 + 8) = 0;
                ((Flags *)arg0)->b1 = 1;
            }
        }
    }
}

