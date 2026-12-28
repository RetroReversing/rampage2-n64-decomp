#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800322E0(void *arg0, void *arg1) {
    u16 expected;

    if (arg1 == NULL) {
        return 0;
    }
    switch (*(u16 *)arg1) {
    case 1:
        expected = 4;
        break;
    case 2:
        expected = 5;
        break;
    case 3:
        expected = 6;
        break;
    case 4:
        expected = 1;
        break;
    case 5:
        expected = 2;
        break;
    case 6:
        expected = 3;
        break;
    case 7:
        expected = 7;
        break;
    default:
        return 0;
    }
    if (expected == *(u16 *)((s8 *)arg0 + 6)) {
        *(s16 *)((s8 *)arg0 + 0x1A) = 0xB;
        *(s16 *)((s8 *)arg1 + 0x146) = 0x5A;
        *(s16 *)((s8 *)arg1 + 0x56) = 7;
        return 1;
    }
    return 0;
}

