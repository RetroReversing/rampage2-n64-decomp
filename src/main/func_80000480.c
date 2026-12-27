#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 D_8012013A;
extern s16 D_8016A612;

s32 func_80000480(void) {
    D_8016A612 = 1;
    D_8012013A = 1;
    return 1;
}
