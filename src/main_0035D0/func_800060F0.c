#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800D4720;
extern s32 D_80152588;

s32 func_800060F0(void) {
    return (D_800D4720 ^ D_80152588) & D_800D4720;
}
