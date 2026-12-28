#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80051388 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_80083528 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_8008EC90 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_80006D98 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_80058248 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_8010B988 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_8006C9A8 in BIOFREAKS (matched), with its names changed by decompdecomp */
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

M2C_UNK func_800681A8(s32, s32, s32, s32);          /* extern */
M2C_UNK func_800692F4(s32 *, M2C_UNK);              /* extern */

void func_80068148(void) {
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;

    func_800692F4(&sp24, 4);
    func_800692F4(&sp20, 4);
    func_800692F4(&sp1C, 4);
    func_800692F4(&sp18, 4);
    func_800681A8(sp24, sp20, sp1C, sp18);
}

