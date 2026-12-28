#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8005D9F0(s32 *);
extern void func_8007DEC0(s32 *, s32, s32);

void func_8005DA28(s32 *arg0) {
    s32 var_v1;
    s32 *var_v0;
    s32 one;

    func_8007DEC0(arg0, 0, 0x300);
    one = 1;
    var_v1 = 5;
    var_v0 = (s32 *)((s8 *)arg0 + 0x14);
    *arg0 = 0;
    do {
        *(s32 *)((s8 *)var_v0 + 4) = one;
        var_v1 -= 1;
        var_v0 -= 1;
    } while (var_v1 >= 0);
    *(s32 *)((s8 *)arg0 + 0x3C) = 0x70;
    *(s32 *)((s8 *)arg0 + 0x38) = func_8005D9F0(arg0);
}
