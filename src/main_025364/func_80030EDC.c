#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80001A30();
s32 func_80024AB0();
s32 func_8003055C();
s32 func_8003075C();
extern u16 D_80086AF0;
extern s32 D_800DE29C;
extern s32 D_80158B04;
extern s32 D_8018EFE8;

void func_80030EDC(void) {
    char *var_v0;
    s32 var_v1;

    func_8003075C();
    D_80086AF0 |= 1;
    func_8003055C();
    D_80158B04 = 0;
    D_800DE29C = 0;
    func_80024AB0();
    func_80001A30();
    var_v1 = 6;
    var_v0 = &D_8018EFE8;
    do {
        *(s32 *)var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 4;
    } while (var_v1 >= 0);
}

