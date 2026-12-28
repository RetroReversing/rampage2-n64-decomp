#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800161B4 in Rayman 2 (matched), with its names changed by decompdecomp */
/* identical to memmove in MORTAL KOMBAT 4 (matched), with its names changed by decompdecomp */
/* identical to func_80089494 in monopoly (matched), with its names changed by decompdecomp */
/* identical to memmove in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* Partial candidate from function #309237645565 in project #72; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

u8 * memcpy(u8 *, u8 *, s32); /* matched callee */
M2C_UNK _memmover(u32);                         /* extern */

u32 memmove(u32 arg0, u32 arg1, s32 arg2) {
    u32 ret;
    if (arg1 >= arg0) {
        memcpy((u8 *) arg0, (u8 *) arg1, arg2);
        ret = arg0;
    } else {
        _memmover(arg0);
        ret = arg0;
    }
    return ret;
}

