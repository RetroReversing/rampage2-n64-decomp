#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8013E9E0 in RAMPAGE (matched), with its names changed by decompdecomp */
/* identical to func_80051C60 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_80083E00 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_8008F5A0 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_80007670 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_80058B20 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_8010C260 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_8006D280 in BIOFREAKS (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1288490192215 in project #300; rechecked locally. */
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

M2C_UNK func_80061824(s32, s32, s32, void *);       /* extern */

s32 func_80068A20(s32 arg0, s32 arg1, void *arg2) {
    func_80061824(M2C_FIELD(arg2, s32 *, 4), arg0, arg1, arg2);
    M2C_FIELD(arg2, s32 *, 4) = (s32) (M2C_FIELD(arg2, s32 *, 4) + arg1);
    return arg1;
}

