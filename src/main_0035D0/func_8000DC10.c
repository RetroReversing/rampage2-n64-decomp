#include "common_local_source_1202590843255.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8000DC50();
s32 func_8000DDD8();

void func_8000DC10(s32 arg0, u16 *arg1) {
    if ((u16) *arg1 < 6U) {
        func_8000DC50();
        return;
    }
    func_8000DDD8();
}
