#include "common_local_source_1202590844466.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8007DEC0();
extern char D_80159390[];

void func_8003DB44(u32 arg0) {
    if ((arg0 >= (u32) &D_80159390) && ((u32) (D_80159390 + 0x47B4) >= arg0)) {
        func_8007DEC0(arg0, 0, 0x54);
    }
}
