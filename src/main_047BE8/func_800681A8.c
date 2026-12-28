#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800513E8 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_80083588 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_8008ECF0 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_80006DF8 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_800582A8 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_8010B9E8 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_8006CA08 in BIOFREAKS (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1288490192188 in project #300; rechecked locally. */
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

s32 func_800629A8(void); /* matched callee */
s32 func_800663E0(s32, s32);                        /* extern */
M2C_UNK func_80067758(s32, s32, s32);               /* extern */
M2C_UNK func_8006885C();                            /* extern */
M2C_UNK func_8006889C();                            /* extern */

void func_800681A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    if (func_800629A8() != 0) {
        func_8006885C();
        temp_v0 = func_800663E0(arg0, arg1);
        if (temp_v0 != 0) {
            func_80067758(temp_v0, arg2, arg3);
        }
        func_8006889C();
    }
}

