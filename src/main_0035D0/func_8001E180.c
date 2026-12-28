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

M2C_UNK func_8001E138();                            /* extern */
extern s32 D_801731A8;
extern s32 D_801731B4;

void func_8001E180(void *arg0, void *arg1) {
    u16 temp_v1;

    if (M2C_FIELD(arg1, u16 *, 0x14) == 4) {
        if (M2C_FIELD(arg1, u16 *, 0x82) != 0) {
            return;
        }
        goto block_6;
    }
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x1B0);
    D_801731A8 = (s32) temp_v1;
    if (temp_v1 == 3) {
        D_801731B4 = 0x2C;
        M2C_FIELD(arg0, s16 *, 0x5A) = 0x2C;
        return;
    }
    if ((u16) M2C_FIELD(arg1, u16 *, 0x14) >= 0xBU) {
block_6:
        func_8001E138();
    }
}

