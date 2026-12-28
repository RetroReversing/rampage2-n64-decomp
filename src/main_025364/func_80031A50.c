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

M2C_UNK func_8007DEC0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s16 D_8012039C;
extern s16 D_801553D6;
extern s16 D_80155570;
extern M2C_UNK D_80158CD0;

void func_80031A50(void) {
    M2C_UNK *var_s0;
    s32 temp_v0;
    s32 var_s1;

    var_s0 = &D_80158CD0;
    var_s1 = 0x1C;
    loop_1: { do {
        do { func_8007DEC0(var_s0, 0, 0x30); } while (0);
        temp_v0 = var_s1 - 1;
        var_s1 = temp_v0;
        var_s0 += 12;
    } while (0); } if (temp_v0 & 0xFFFF) goto loop_1;
    D_801553D6 = 0;
    D_80155570 = 0;
    D_8012039C = 0;
}

