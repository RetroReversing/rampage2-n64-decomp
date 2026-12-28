#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern f32 D_80090E80;
extern f32 D_800C2074;
extern f32 D_800C2078;

f32 func_8006AF00(s32 arg0) {
    f32 var_fv0;
    f32 var_fv1;

    var_fv1 = 1.0f;
    if (arg0 >= 0) {
        var_fv0 = D_800C2074;
    } else {
        var_fv0 = D_800C2078;
        arg0 = -arg0;
    }
    if (arg0 != 0) {
        do {
            if (arg0 & 1) {
                var_fv1 *= var_fv0;
            }
            var_fv0 *= var_fv0;
            arg0 >>= 1;
        } while (arg0 != 0);
    }
    var_fv1 *= D_80090E80;
    return var_fv1;
}

