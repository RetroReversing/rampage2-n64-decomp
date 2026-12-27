#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 D_800D4E66;
extern s16 D_80120090;
extern s16 D_8016983A;

void func_8003DA08(void) {
    if (D_8016983A == 0) {
        D_800D4E66 = 0;
        D_80120090 = 0x160;
    }
}
