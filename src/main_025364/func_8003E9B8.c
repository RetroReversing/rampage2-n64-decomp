#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8003E9B8(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    s32 ret;

    if (((arg0 >= arg2) | (arg1 >= arg3)) == 0) {
        if (((arg2 >= arg4) | (arg3 >= arg5)) != 0) {
            return 0;
        }
        ret = 1;
    } else {
        ret = 0;
    }
    return ret;
}

