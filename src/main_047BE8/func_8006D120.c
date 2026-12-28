#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80110950 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_80039CD0 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_8005BAD0 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_80068A20(void *, s32, s32);
s32 func_80068A74(s32, s32, s32);
void func_8006CBC0(s32);
s32 func_8006CC48(void);
void func_8006CCB8(void);
extern s32 D_800D11A0;
extern s32 D_800D11B8;
extern s32 D_800D11C0;
extern s32 D_800D11C4;
extern s32 D_800D11D8;

s32 func_8006D120(s32 arg0, s32 arg1) {
    s32 ret = 0;

    D_800D11C4 = arg1;
    if ((D_800D11C0 = arg0) != 0) {
        if (func_8006CC48() == 0) {
            func_8006CBC0(1);
            return 0;
        }
        if (func_80068A74(D_800D11D8, 0, 0) != 0) {
            func_8006CBC0(3);
            return 0;
        }
        if (func_80068A20(&D_800D11A0, 0x20, D_800D11D8) != 0x20) {
            func_8006CBC0(2);
            return 0;
        }
        ret = D_800D11B8;
        func_8006CCB8();
    }
    return ret;
}

