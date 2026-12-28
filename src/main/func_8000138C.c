#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80094A14 in NBA SHOWTIME (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 func_800012DC();                                /* extern */

u32 func_8000138C(u32 arg0) {
    if (arg0 == 0) {
        return 0U;
    }
    return func_800012DC() % arg0;
}

