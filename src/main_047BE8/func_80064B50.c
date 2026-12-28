#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_801086E0 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_80031700 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80053500 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct { unsigned int f0:1; unsigned int f1:1; unsigned int f2:1; unsigned int f3:1; unsigned int rest:28; } BF;
void func_80064B50(BF *arg0, u8 *arg1) {
    if (arg0->f3) {
        arg0->f1 = 0;
        arg0->f3 = 0;
        arg1[5]++;
        if (arg1[5] != 0) {
            arg1[1] = 1;
        }
    }
}
