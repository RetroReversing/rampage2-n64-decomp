#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80110FDC in Cruis'n USA (100% similar) by autopilot */
/* identical to func_8003A35C in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_8005C15C in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_8006CC48(void);
void func_8006CCB8(void);
s32 func_8006D484(s32, s32);
extern s32 D_800D11E0;

s32 func_8006D7AC(s32 arg0, u32 arg1, s32 arg2) {
    s32 total = 0;
    s32 p;
    if (D_800D11E0 != 0) {
        if (func_8006CC48() == 0) {
            return 0;
        }
        p = arg0;
        if (arg1 == 0) {
            return 0;
        }
        while (arg1--) {
            total += func_8006D484(p, arg2 + total);
            p++;
        }
        func_8006CCB8();
    }
    return total;
}
