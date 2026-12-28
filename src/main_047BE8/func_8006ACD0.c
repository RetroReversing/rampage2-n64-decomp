#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80059680 in OFFROAD (matched), with its names changed by decompdecomp */
/* identical to func_80091110 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_80140C90 in RAMPAGE (matched), with its names changed by decompdecomp */
/* identical to func_80009920 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1202590845477 in project #280; rechecked locally. */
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

s32 func_8006C6F8();
extern s32 D_800D0EB0;

void func_8006ACD0(s16 arg0, u8 arg1, s32 arg2) {
    char *var_s0;
    s32 temp_a1;
    s32 var_s1;

    var_s1 = 0;
    if (D_800D0EB0 > 0) {
        do {
            if (((arg1) == M2C_FIELD(((char *) (&D_800D0EB0) + var_s1 * 0x10), s16 *, 0xA)) && (arg0 == M2C_FIELD(((char *) (&D_800D0EB0) + var_s1 * 0x10), s16 *, 8))) {
                temp_a1 = M2C_FIELD(((char *) (&D_800D0EB0) + var_s1 * 0x10), s32 *, 0x10);
                if (temp_a1 != 0) {
                    func_8006C6F8(arg2, temp_a1, M2C_FIELD(((char *) (&D_800D0EB0) + var_s1 * 0x10), s32 *, 0x14), M2C_FIELD(((char *) (&D_800D0EB0) + var_s1 * 0x10), u8 *, 0xC), (s32) M2C_FIELD(((char *) (&D_800D0EB0) + var_s1 * 0x10), u8 *, 0xD));
                    M2C_FIELD(((char *) (&D_800D0EB0) + var_s1 * 0x10), s32 *, 0x10) = 0;
                }
            }
            var_s1 += 1;
        } while (var_s1 < D_800D0EB0);
    }
}

