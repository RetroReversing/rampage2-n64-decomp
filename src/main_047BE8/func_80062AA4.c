#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8004BCE4 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_8007DE84 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_80089984 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_800016F4 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_80052BA4 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_80106634 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80067304 in BIOFREAKS (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1288490192075 in project #300; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_80068840(void); /* matched callee */
M2C_UNK func_80062A64();                            /* extern */
M2C_UNK func_8006881C();                            /* extern */
extern s32 D_80090C04;
extern s32 D_80090CB4;

s32 func_80062AA4(void) {
    s32 var_v1;

    var_v1 = 0;
    if (D_80090C04 == 0) {
        func_80068840();
        if (D_80090CB4 == 0) {
            func_80062A64();
        }
        func_8006881C();
        D_80090C04 = 1;
        var_v1 = 1;
    }
    return var_v1;
}

