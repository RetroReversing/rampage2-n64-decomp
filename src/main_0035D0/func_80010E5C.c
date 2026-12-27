#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80010E5C(s32 arg0, s32 arg1) {
    return arg1 + ((arg0 & 0xFFFF) * 0x54) + 0x44;
}
