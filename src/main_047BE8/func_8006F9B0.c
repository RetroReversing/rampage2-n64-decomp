#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80145970 in RAMPAGE (matched), with its names changed by decompdecomp */
/* identical to func_8005FAB0 in ROBOTRON-64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074210 in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK func_8006F778(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern s32 D_800D11F0;
extern s32 D_800D1204;
extern s32 D_800D120C;

void func_8006F9B0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    D_800D120C = -1;
    D_800D11F0 = arg0 + 4;
    D_800D1204 = 1;
    func_8006F778(arg1, arg2, arg3);
}

