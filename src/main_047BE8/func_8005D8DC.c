#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8005C30C(s32);
s32 func_8005C3C0(s32, void *);
extern s32 D_8008F934;
extern u8 D_800D56A0[];
extern u8 D_801540E0[];

s32 func_8005D8DC(void) {
    u32 s0;

retry:
    D_8008F934 = 0;
    s0 = func_8005C30C((s32) D_801540E0);
    if (s0 == 0xA) {
        if (func_8005C3C0(0, D_800D56A0) == 0) {
            return 1;
        }
    }
    switch (s0) {
    case 0:
        D_8008F934 = 1;
        return 0;
    case 2:
        goto retry;
    case 3:
    case 4:
        return 4;
    case 10:
        return 3;
    default:
        return 1;
    }
}
