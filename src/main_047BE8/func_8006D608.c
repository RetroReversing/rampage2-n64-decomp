#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80110E38 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_8003A1B8 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_8005BFB8 in OFFROAD (matched), with its names changed by decompdecomp */
/* its saved C fitted to the target by autopilot */
s32 func_8006CC48();
s32 func_8006CCB8();
s32 func_8006D484();
extern s32 D_800D11E0;

s32 func_8006D608(s16 *arg0, s32 arg1) {
    s16 *var_s0;
    s32 var_s2;
    s32 temp_v0;
    var_s2 = 0;
    if (D_800D11E0 != 0) {
        if (func_8006CC48() == 0) return 0;
        if (*arg0 != -1) {
            var_s0 = arg0;
            do {
                temp_v0 = func_8006D484(*var_s0, arg1 + var_s2);
                var_s2 += temp_v0;
                var_s0++;
            } while (*var_s0 != -1);
        }
        func_8006CCB8();
    }
    return var_s2;
}

