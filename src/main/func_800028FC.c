#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef s32 M2C_UNK;

void func_800028C8(s16, s16, u16);
extern s16 D_8008142C[];
extern u16 D_800D4AAC;
extern u16 D_800DE2F0;
extern u16 D_80158CC4;

void func_800028FC(void) {
    u16 temp_a1;
    u16 temp_a2;
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = D_80158CC4 - 1;
    D_80158CC4 = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        temp_a1 = D_800DE2F0;
        temp_v0_2 = temp_a1 + 1;
        D_800DE2F0 = temp_v0_2;
        if ((s16) temp_v0_2 >= 0xA) {
            D_800DE2F0 = 0;
        }
        temp_a2 = D_8008142C[(s16) D_800DE2F0];
        D_800D4AAC = temp_a2;
        func_800028C8(D_8008142C[(s16) temp_a1], D_8008142C[(s16) D_800DE2F0], temp_a2);
        D_80158CC4 = 4;
    }
}
