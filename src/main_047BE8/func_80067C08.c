#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80050E48 in Quake (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8010B448 in Cruis'n USA (matched), with its names changed by decompdecomp */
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

M2C_UNK func_80067C68(s32, s32, u8, u8);            /* extern */
M2C_UNK func_800692F4(s32 *, M2C_UNK);              /* extern */

void func_80067C08(void) {
    s32 sp24;
    s32 sp20;
    u8 sp1F;
    u8 sp1E;

    func_800692F4(&sp24, 4);
    func_800692F4(&sp20, 4);
    func_800692F4((s32 *) &sp1F, 1);
    func_800692F4((s32 *) &sp1E, 1);
    func_80067C68(sp24, sp20, sp1F, sp1E);
}

