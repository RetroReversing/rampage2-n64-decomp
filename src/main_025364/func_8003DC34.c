#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s16 func_80027338(void);
extern s16 D_800D4E66;
extern s16 D_800DE29A;
extern u16 D_80120538;
extern s16 D_80152560;
extern u16 D_80159210;
extern u32 D_8018CF84;

s32 func_8003DC34(void) {
    u16 shift;
    switch (D_800DE29A % 25) {
    case 4:
        D_8018CF84 |= 1 << (D_80159210 - 1);
        break;
    case 9:
        D_8018CF84 |= 1 << (D_80159210 + 2);
        break;
    case 14:
        D_8018CF84 |= 1 << (D_80159210 + 8);
        break;
    case 19:
        shift = D_80159210;
        if (shift >= 2) {
            shift += 5;
        } else {
            shift -= 1;
        }
        D_8018CF84 |= 1 << shift;
        break;
    case 23:
        shift = D_80159210;
        if (shift >= 2) {
            shift += 11;
        } else {
            shift += 8;
        }
        D_8018CF84 |= 1 << shift;
        break;
    }
    if (D_8018CF84 != 0) {
        D_80120538 = D_80159210;
        D_80152560 = func_80027338();
        D_800D4E66 = 0x63;
        return 1;
    }
    return 0;
}

