#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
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

s32 func_80036EF8(void *arg0) {
    u16 temp_v0;
    void *temp_a0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x1C);
    if (temp_v1 != NULL) {
        if ((u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), u16 *, 6) < 2U) {
            temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
            if ((temp_a0 == NULL) || (M2C_FIELD(temp_a0, s32 *, 0xC) == 0)) {
                temp_v0 = M2C_FIELD(temp_v1, u16 *, 0x14);
                if ((temp_v0 == 0) || (temp_v0 == 2)) {
                    return 0;
                }
            }
        }
    }
    return -1;
}

