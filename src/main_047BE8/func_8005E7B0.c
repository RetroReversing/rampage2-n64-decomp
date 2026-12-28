#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80060D70();
extern s32 D_80154048;
extern char D_80155580[];
extern char D_BCD0A0[];

void func_8005E7B0(void) {
    char *var_v0;
    s32 var_v1;

    var_v1 = 0x6AE;
    var_v0 = &D_80154048;
    do {
        *(s32 *)var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 4;
    } while (var_v1 >= 0);
    func_80060D70(D_BCD0A0, 0x3578, D_80155580);
}

