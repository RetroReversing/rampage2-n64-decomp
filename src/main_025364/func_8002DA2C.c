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

M2C_UNK func_8000AA30();                            /* extern */
extern void *D_801731C0;

s32 func_8002DA2C(void *arg0) {
    s16 temp_v1_2;
    void *temp_v0;
    void *temp_v1;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    if (temp_v0 == NULL) {
        goto repair_exit;
    }
    temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x68);
    if (temp_v1 == NULL) {
        func_8000AA30();
        return func_8002DA2C(arg0) & 0xFFFF;
    }
    temp_v1_2 = (M2C_FIELD(temp_v1, u16 *, 0x18) - 0x58) - M2C_FIELD(D_801731C0, u16 *, 0x18);
    if (temp_v1_2 >= 0) {
        if (temp_v1_2 < 0xB) goto block_11;
        goto block_12;
    }
    if (-temp_v1_2 < 0xB) {
block_11:
        M2C_FIELD(D_801731C0, s32 *, 0x10) = 0;
        return 1;
    }
block_12:
    M2C_FIELD(D_801731C0, s32 *, 0x10) = (s32) (temp_v1_2 >= 0 ? 0x18000 : -0x18000);
    return 0;
repair_exit:
    M2C_FIELD(D_801731C0, s32 *, 0x10) = 0x18000;
        return 0;
}

