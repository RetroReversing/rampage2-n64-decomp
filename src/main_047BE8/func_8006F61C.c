#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_800D11F4;
extern s32 D_800D11FC;
extern s32 D_800D1200;
extern s32 D_800D1208;
extern s32 D_800D1210;
extern s32 D_800D1218;
extern s32 D_800D121C;

s32 func_8006F61C(s32 arg0, u32 arg1, s32 arg2) {
    if (arg0 == 0 || arg1 < ((arg2 != 0 ? 0U : 0x10000U) + 0x5DC0U)) {
        return 1;
    }
    D_800D1210 = D_800D11F4;
    if (arg2 != 0) {
        D_800D121C = D_800D1218 = (arg0 + 7) & ~7;
    } else {
        D_800D11FC = (arg0 + 7) & ~7;
        D_800D1200 = 0;
        D_800D1208 = 1;
        D_800D121C = D_800D1218 = (D_800D11FC + 0x10007) & ~7;
    }
    return 0;
}

