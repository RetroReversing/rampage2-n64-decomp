#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_800697D0 (100% similar) by autopilot */
/* Partial candidate from function #1288490192243 in project #300; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s16 D_800D1100;

typedef struct {
    char pad0[4];
    s16 m6;
    char pad8[0x2C];
    void *m34;
} Rec_func_8006E030_arg0;
typedef struct {
    char pad0[0x1];
    u8 m1;
    u8 m2;
} Rec_func_8006E030_temp_v1;

void func_8006B8F8(void *arg0) {
    s16 temp_t0;
    void *temp_v1;

    
    temp_t0 = (((Rec_func_8006E030_temp_v1 *) ((((Rec_func_8006E030_arg0 *) arg0)->m34)))->m1) | ((((Rec_func_8006E030_temp_v1 *) ((((Rec_func_8006E030_arg0 *) arg0)->m34)))->m2) << 8);
    (((Rec_func_8006E030_arg0 *) arg0)->m6) = temp_t0;
    D_800D1100 = temp_t0;
}

