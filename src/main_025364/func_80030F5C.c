#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80169710;
extern s16 D_80173218;

s32 func_80030F5C(void) {
    if (D_80169710 == 0) {
        goto repair_exit;
    }
    D_80173218 = 1;
    return 1;
repair_exit:
    D_80173218 = 0;
        return 0;
}
