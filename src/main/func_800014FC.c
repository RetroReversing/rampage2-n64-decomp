#include "common_local_source_1202590842926.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_800029D0(void); /* matched callee */
void func_800029F0(void); /* matched callee */
extern s32 D_800D46B0;

void func_800014FC(void) {
    s32 temp_s0;

    temp_s0 = D_800D46B0;
    D_800D46B0 = 0;
    func_800029D0();
    func_800029F0();
    func_800029D0();
    func_800029F0();
    func_800029D0();
    func_800029F0();
    D_800D46B0 = temp_s0;
}
