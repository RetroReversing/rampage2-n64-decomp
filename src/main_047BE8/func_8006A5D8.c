#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800859B8 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_80090A18 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_80058F88 in OFFROAD (matched), with its names changed by decompdecomp */
/* identical to func_80140598 in RAMPAGE (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1288490192264 in project #300; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s16 func_800688DC();                                /* extern */
s32 func_800688E4(s16, s16, s16, void *);           /* extern */

typedef struct {
    char pad0[0x14];
    s16 m14;
    s16 m16;
    char pad18[0x4];
    s32 m1C;
    char pad20[0x14];
    void *m34;
} Rec_func_80090A18_arg0;
typedef struct {
    char pad0[0x1];
    u8 m1;
    u8 m2;
} Rec_func_80090A18_temp_v0;

void func_8006A5D8(void *arg0) {
    void *temp_v0;

    temp_v0 = (((Rec_func_80090A18_arg0 *) arg0)->m34);
    (((Rec_func_80090A18_arg0 *) arg0)->m16) = (s16) ((((Rec_func_80090A18_temp_v0 *) temp_v0)->m1) | ((((Rec_func_80090A18_temp_v0 *) temp_v0)->m2) << 8));
    (((Rec_func_80090A18_arg0 *) arg0)->m1C) = func_800688E4(func_800688DC(), (((Rec_func_80090A18_arg0 *) arg0)->m14), (((Rec_func_80090A18_arg0 *) arg0)->m16), arg0);
}

