#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80080D40 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_800045B0 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_8004EBA0 in Quake (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013B920 in RAMPAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055A60 in ROBOTRON-64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032510 in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801094F0 in Cruis'n USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A1C0 in BIOFREAKS (matched), with its names changed by decompdecomp */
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

M2C_UNK func_8006885C();                            /* extern */
M2C_UNK func_8006889C();                            /* extern */
M2C_UNK func_800691F0(M2C_UNK);                     /* extern */
M2C_UNK func_80069248(s32 *, M2C_UNK);              /* extern */

void func_80065960(s32 arg0, s32 *arg1) {
    func_8006885C();
    func_800691F0(0xB);
    func_80069248(&arg0, 4);
    func_80069248(arg1, 0x14);
    func_8006889C();
}

