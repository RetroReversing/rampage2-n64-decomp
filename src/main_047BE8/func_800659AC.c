#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80080D8C in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_8010953C in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_8003255C in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800045FC in NBA HANGTIME (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C860 in MortalKombatTrilogy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004EBEC in Quake (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013B96C in RAMPAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055AAC in ROBOTRON-64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A20C in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK func_800659E8(s32, s32 *);                  /* extern */
M2C_UNK func_800692F4(s32 *, M2C_UNK);              /* extern */

void func_800659AC(void) {
    s32 sp2C;
    u8 sp18[0x14];

    func_800692F4(&sp2C, 4);
    func_800692F4(sp18, 0x14);
    func_800659E8(sp2C, sp18);
}

