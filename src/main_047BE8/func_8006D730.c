#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80110F60 in Cruis'n USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A2E0 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_8005C0E0 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_8006D3C8(s32);
extern s32 D_800D11E0;

s32 func_8006D730(s32 arg0, s32 arg1) {
    s32 sum = 0;
    s32 p;
    if (D_800D11E0 != 0) {
        p = arg0;
        if (arg1 == 0) {
            return 0;
        }
        while (arg1--) {
            sum += func_8006D3C8(p);
            p++;
        }
    }
    return sum;
}

