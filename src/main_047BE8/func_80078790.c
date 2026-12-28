#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8008D470 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096ED0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021950 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800292F0 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032A80 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FD600 in WWF War Zone (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FB20 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F1B90 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097B20 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DB60 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80058060 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084EF8 in Extreme G 2 (local match library) (matched), with its names changed by decompdecomp */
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

void func_80078790(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg3;
}

