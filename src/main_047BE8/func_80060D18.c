#include "common_local_source_1202590845228.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
float func_8006FAB0(float); /* matched callee */
extern f64 D_800C2000;
extern f64 D_800C2008;

s32 func_80060D18(s32 arg0) {
    return (s32) ((f64) func_8006FAB0((f32) ((f64) arg0 * D_800C2000)) * D_800C2008);
}
