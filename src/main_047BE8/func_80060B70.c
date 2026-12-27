#include "common_local_source_1202590845224.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
float func_80070100(float); /* matched callee */
extern f64 D_800C1FD0;
extern f64 D_800C1FD8;

s32 func_80060B70(s32 arg0) {
    return (s32) ((f64) func_80070100((f32) ((f64) arg0 * D_800C1FD0)) * D_800C1FD8);
}
