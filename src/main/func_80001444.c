#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8000138C(s32, s32);

s32 func_80001444(s32 arg0, s32 arg1) {
    s32 var_s0;
    s32 t;

    var_s0 = arg1;
    if (arg0 < var_s0) {
        t = arg0;
        arg0 = var_s0;
        var_s0 = t;
    }
    return func_8000138C(arg0 - var_s0, arg1) + var_s0;
}
