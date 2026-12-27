#include "common_local_source_1202590844074.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8002F0F4();                                /* extern */
extern s16 D_8016A612;

void func_800304B4(void) {
    if ((func_8002F0F4() << 0x10) != 0) {
        D_8016A612 = 0x28;
    }
}
