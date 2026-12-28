#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8013F2B4 in RAMPAGE (matched), with its names changed by decompdecomp */
/* identical to func_80052534 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_800846D4 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_8008F738 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_80007F44 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_800593F4 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_8010CB34 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_8006DB54 in BIOFREAKS (matched), with its names changed by decompdecomp */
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

s32 func_800691C0();
extern s32 D_800D0D60;

void func_800692F4(s32 arg0, s32 arg1) {
    func_800691C0(arg0, D_800D0D60, arg1);
    D_800D0D60 += arg1;
}

