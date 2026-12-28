#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8011108C in Cruis'n USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A40C in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_8005C20C in OFFROAD (matched), with its names changed by decompdecomp */
/* its saved C fitted to the target by autopilot */
s32 func_8006D510(s32 arg0);
extern s32 D_800D11E0;

s32 func_8006D85C(s32 arg0, s32 arg1) {
    s32 pad[1];
    s32 ret;
    s32 p;
    ret = 0;
    if (D_800D11E0 != 0) {
        p = arg0;
        if (arg1 == 0) {
            return 0;
        }
        while (arg1--) {
            ret = 1;
            func_8006D510(p);
            p++;
        }
    }
    return ret;
}

