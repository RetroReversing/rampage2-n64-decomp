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

M2C_UNK func_8001041C(s16, void *);                 /* extern */

void func_800104B0(s16 arg0, void *arg1) {
    void *temp_a0;
    void *temp_v1;
    void *temp_v1_2;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 0);
    if (temp_v1 != NULL) {
        M2C_FIELD(temp_v1, u16 *, 0x14) = (u16) (M2C_FIELD(temp_v1, u16 *, 0x14) + arg0);
        func_8001041C(arg0, arg1 + 0xC);
        func_8001041C(arg0, arg1 + 0x24);
        func_8001041C(arg0, arg1 + 0x3C);
        temp_a0 = M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), M2C_UNK **, 0x18);
        if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u16 *, 0xA) == M2C_FIELD(arg1, u16 *, 4))) {
            temp_v1_2 = M2C_FIELD(temp_a0, M2C_UNK **, 0);
            if (temp_v1_2 != NULL) {
                M2C_FIELD(temp_v1_2, u16 *, 0x14) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x14) + arg0);
            }
        }
    }
}

