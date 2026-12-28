#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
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

s32 func_8003DC34(M2C_UNK);                         /* extern */
extern s16 D_800D4716;
extern s16 D_800D4718;
extern s16 D_800D471A;
extern s16 D_800DE29A;
extern u16 D_80120128;
extern u16 D_80120538;
extern s16 D_8016A614;
extern s32 D_8018CF84;

s32 func_8003C900(s32 arg0) {
    s32 var_s0;
    u16 var_v0;
    u16 var_v0_w1;

    var_s0 = arg0;
    if (D_80120538 == 0) {
        if ((func_8003DC34(0) & 0xFFFF) == 1) {
            var_s0 = 0x200;
            goto block_11;
        }
        if ((D_800D4716 != 0) && (D_800D4718 != 0) && (D_800D471A != 0) && (D_800DE29A < 0x4B)) {
            do { D_80120128 = 0x4B;
            D_800DE29A = 0x4B; } while (0);
            return var_s0 & 0xFFFF;
        }
        var_v0 = D_80120128 + 1;
        D_80120128 = var_v0;
        D_800DE29A = (u16) D_800DE29A + 1;
        goto block_11;
    }
    D_8018CF84 = 0;
    D_80120538 = 0;
    D_8016A614 = 0;
    var_v0_w1 = D_80120128 + 1;
    D_80120128 = var_v0_w1;
    D_800DE29A = (u16) D_800DE29A + 1;
block_11:
    return var_s0 & 0xFFFF;
}

