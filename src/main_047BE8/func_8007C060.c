#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80092B30 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
extern u8 *D_80091090[];
extern u8 D_800C2658[];
extern u8 D_800C265C[];
void func_80076600();

s32 func_8007C060(u8 *arg0, s32 arg1, s32 *arg2) {
    u8 *temp_a0;
    u8 *temp_v1;
    s32 idx;

    if (arg2 == NULL) {
        func_80076600(D_800C2658, D_800C265C, 0x2B);
    }
    while (*(volatile s32 *)0xA4600010 & 3) {
    }
    idx = arg0[9];
    temp_a0 = D_80091090[idx];
    if (temp_a0[4] != arg0[4]) {
        temp_v1 = temp_a0;
        if (idx == 0) {
            if (temp_v1[5] != arg0[5]) {
                *(volatile s32 *)0xA4600014 = arg0[5];
            }
            if (temp_v1[6] != arg0[6]) {
                *(volatile s32 *)0xA460001C = arg0[6];
            }
            if (temp_v1[7] != arg0[7]) {
                *(volatile s32 *)0xA4600020 = arg0[7];
            }
            if (temp_v1[8] != arg0[8]) {
                *(volatile s32 *)0xA4600018 = arg0[8];
            }
        } else {
            if (temp_v1[5] != arg0[5]) {
                *(volatile s32 *)0xA4600024 = arg0[5];
            }
            if (temp_v1[6] != arg0[6]) {
                *(volatile s32 *)0xA460002C = arg0[6];
            }
            if (temp_v1[7] != arg0[7]) {
                *(volatile s32 *)0xA4600030 = arg0[7];
            }
            if (temp_v1[8] != arg0[8]) {
                *(volatile s32 *)0xA4600028 = arg0[8];
            }
        }
        temp_v1[4] = arg0[4];
        temp_v1[5] = arg0[5];
        temp_v1[6] = arg0[6];
        temp_v1[7] = arg0[7];
        temp_v1[8] = arg0[8];
    }
    *arg2 = *(s32 *)(*(u32 *)(arg0 + 0xC) | arg1 | 0xA0000000);
    return 0;
}

