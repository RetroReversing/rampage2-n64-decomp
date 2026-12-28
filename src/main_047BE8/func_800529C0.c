#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8004C79C(s32);
extern u16 D_800813E2;
extern u16 D_800813E4;
extern u16 D_800813EA;
extern u16 D_8008D584;
extern u16 D_8008D586;
extern s32 D_800D4720;
extern s16 D_801698D2;
extern s16 D_8018CF9A;

void func_800529C0(void) {
    volatile u64 scratch;
    s16 idx;
    u16 a;
    u16 b;

    if ((D_800D4720 & 0x401004) && (D_801698D2 == 0)) {
        D_8018CF9A = 0x708;
        D_800813EA = D_800813EA - 1;
        if ((s16)D_800813EA < 0) {
            D_800813EA = 2;
        }
        goto block_8;
    }
    if ((D_800D4720 & 0x802008) && (D_801698D2 == 0)) {
        D_8018CF9A = 0x708;
        D_800813EA = D_800813EA + 1;
        if ((s16)D_800813EA >= 3) {
            D_800813EA = 0;
        }
block_8:
        func_8004C79C(0x28);
    }
    idx = (s16)D_800813EA;
    a = *(u16 *)((u8 *)&D_8008D584 + idx * 4);
    b = *(u16 *)((u8 *)&D_8008D586 + idx * 4);
    D_800813E4 = a;
    D_800813E2 = b;
}

