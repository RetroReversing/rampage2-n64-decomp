#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8000D834(u16 arg0, u16 arg1, u8 *arg2) {
    s32 var_v0;
    u16 temp_v0;
    u8 *var_v1;

    switch (arg0) {
    case 1:
        var_v1 = arg2 + 0xC;
        break;
    case 2:
        var_v1 = arg2 + 0x24;
        break;
    case 3:
        var_v1 = arg2 + 0x3C;
        break;
    default:
        return 1;
    }

    if (*(u16 *)(arg2 + 6) == 0) {
        if (arg1 == 0) {
            return (*(s32 *)(var_v1 + 0x10) == 0) ? 3 : 1;
        }
        temp_v0 = *(u16 *)(var_v1 + 6);
        if (temp_v0 != 0) {
            if ((temp_v0 == arg1) || (var_v0 = 2, (temp_v0 >= 5U))) {
                return 1;
            }
            return var_v0;
        }
        return 3;
    }
    return 1;
}

