#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80109D18 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80033088 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80054E88 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629A8(void);
u8 *func_80066380(s32);

s32 func_800664D8(s32 arg0) {
    u8 *p;
    s32 result;

    if (func_800629A8() == 0) {
        return 0;
    }
    result = 0;
    p = func_80066380(arg0);
    if (p != NULL) {
        if (p[1] == 0) {
            result = 1;
        } else if (p[1] == 1) {
            result = 2;
        }
    }
    return result;
}
