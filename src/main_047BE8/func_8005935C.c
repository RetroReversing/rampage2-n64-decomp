#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800D571C;

s32 func_8005935C(void) {
    s32 once_0;
    char *var_a0;
    s32 var_v1;

    /*__repair_loop_weight*/do {do {do { var_v1 = 0; } while (0);} while (0);} while (0);
    var_a0 = &D_800D571C;
loop_1:
    if (*(s32 *)var_a0 == 0) {
        var_v1 += 1;
        var_a0 += 4;
        if (var_v1 >= 6) {
            return -1;
        }
join_0:
        goto loop_1;
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
    }
    return var_v1;
}

