#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* Partial candidate from function #1284195221513 in project #299; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_8016A9C8;
extern volatile s32 D_8016AB70;

s32 func_8005C95C(void) {
    loop_0: {
loop_1:
        if (D_8016AB70 >= 0) {
            goto loop_1;
        }
    } if ((*(s32 *)&D_8016A9C8) >= 0) { goto loop_0; }
    return 0;
}

