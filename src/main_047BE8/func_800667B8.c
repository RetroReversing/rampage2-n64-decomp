#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80109FF8 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80033368 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80055168 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
s32 func_80064B50(s32, s32, s32);
s32 func_80066380(s32);
s32 func_800663E0(s32, s32);
s32 func_8006779C(s32, s32);

void func_800667B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp1C;
    s32 temp_v0;

    if (func_800629A8() != 0) {
        func_8006885C();
        temp_v0 = func_80066380(arg0);
        if (temp_v0 != 0) {
            sp1C = temp_v0;
            temp_v0 = func_800663E0(arg0, arg1);
            if (temp_v0 != 0) {
                arg0 = temp_v0;
                func_80064B50(temp_v0, sp1C | 0, sp1C);
                func_8006779C(arg0, arg2);
            }
        }
        func_8006889C();
    }
}
