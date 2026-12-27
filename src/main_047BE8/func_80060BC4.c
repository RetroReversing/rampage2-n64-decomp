#include "common_local_source_1202590845225.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
float func_80070100(float); /* matched callee */
extern f64 D_800C1FE0;
extern f64 D_800C1FE8;

s32 func_80060BC4(s32 arg0) {
    return (s32) ((f64) func_80070100((f32) ((f64) arg0 * D_800C1FE0)) * D_800C1FE8);
}
