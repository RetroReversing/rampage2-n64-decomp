#include "common_local_source_1202590843960.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8005E368();
extern s32 D_800D46B0;
extern s16 D_80120158;

void func_8002A240(s32 arg0, s32 arg1) {
    D_80120158 = 0;
    func_8005E368(1);
    D_800D46B0 = arg1 & 0xFFFF;
}
