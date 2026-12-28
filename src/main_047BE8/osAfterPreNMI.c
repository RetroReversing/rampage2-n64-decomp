#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80053880 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to osAfterPreNMI in OFFROAD (matched), with its names changed by decompdecomp */
/* identical to func_80208778_code_801EA478 in NBA SHOWTIME (matched), with its names changed by decompdecomp */
/* identical to func_80058D50_program_80000400 in Madden NFL 2002 (matched), with its names changed by decompdecomp */
/* identical to func_80099970 in World Cup 98 (matched), with its names changed by decompdecomp */
/* identical to func_8013E844 in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to func_800672D8 in extremeg (matched), with its names changed by decompdecomp */
/* identical to func_80051268_program_80000400 in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8005A1B8_program_80000400 in Madden NFL 2001 (matched), with its names changed by decompdecomp */
/* identical to func_80071154 in W.G. 3DHOCKEY98 (matched), with its names changed by decompdecomp */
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

M2C_UNK func_8004C898(M2C_UNK);                     /* extern */

void osAfterPreNMI(void) {
    func_8004C898(0);
}

