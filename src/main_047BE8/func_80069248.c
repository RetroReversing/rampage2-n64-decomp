#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_800691C0(u8 *, u8 *, s32); /* matched callee */
extern volatile s32 D_80090D0C;
extern s32 D_80090D10;
extern u8 *D_80090D14;
extern u8 D_800CEB60[];

void func_80069248(u8 *arg0, s32 arg1) {
    if (D_80090D10 == 0) {
        do { if (((D_800CEB60 - D_80090D14) + 0x2000) >= arg1) {
            func_800691C0(D_80090D14, arg0, arg1);
            D_80090D14 = &D_80090D14[arg1];
            return;
        }
        if (D_80090D0C > 0) {
            D_80090D0C--;
        } } while (0);
        D_80090D10 = 1;
    }
}

