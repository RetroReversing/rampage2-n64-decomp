#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8013B668 in RAMPAGE (matched), with its names changed by decompdecomp */
/* identical to func_8004E8E8 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_80080A88 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_8008C568 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_800042F8 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_800557A8 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_80109238 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80069F08 in BIOFREAKS (matched), with its names changed by decompdecomp */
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

M2C_UNK func_8006386C(s32, s32, s32, M2C_UNK, s32); /* extern */
extern void *D_800CE90C;

void func_800656A8(s32 arg0, s32 arg1, s32 arg2) {
    func_8006386C(M2C_FIELD(M2C_FIELD(D_800CE90C, void **, 0xC), s32 *, 0x20) + (arg0 * 0x10), arg0, arg1, 0, arg2);
}

