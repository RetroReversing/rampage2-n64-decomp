#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8004BE34 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_8007DFD4 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_80106784 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80052CF4 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80067454 in BIOFREAKS (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80062BA4();                            /* extern */
M2C_UNK func_80064168();                            /* extern */
M2C_UNK func_80068840();                            /* extern */
extern s32 D_80090C08;
extern void *D_80090C50;
extern void *D_80090C54;
extern s32 D_800CE90C;

void func_80062BF4(void) {
    if (D_80090C08 != 0) {
        func_80064168();
        func_80068840();
        M2C_FIELD(D_80090C50, M2C_UNK (**)(s32), 4)(D_800CE90C);
        M2C_FIELD(D_80090C54, M2C_UNK (**)(s32), 4)(D_800CE90C);
        func_80062BA4();
        D_80090C08 = 0;
    }
}

