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

s32 func_8001076C(void *);                          /* extern */
void *func_8001B7D0(u16);                           /* extern */
M2C_UNK func_8003BA80(M2C_UNK, void *);             /* extern */
extern void *D_801731C0;

void func_800414B8(void) {
    s16 temp_v1;
    u16 temp_a0;
    u16 temp_v0;
    void *temp_a0_2;
    void *temp_s0;
    void *temp_v0_2;

    temp_s0 = M2C_FIELD(D_801731C0, M2C_UNK **, 0x90);
    if ((u32) (M2C_FIELD(temp_s0, u16 *, 0xEA) - 1) >= 2U) {
        temp_v0 = M2C_FIELD(temp_s0, u16 *, 0x1B0);
        if (((temp_v0 == 0) | (temp_v0 == 3)) == 0) {
            temp_a0 = M2C_FIELD(temp_s0, u16 *, 0x1B2);
            if (temp_a0 != 0) {
                temp_v0_2 = func_8001B7D0(temp_a0);
                if (temp_v0_2 != NULL) {
                    temp_a0_2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18);
                    if ((temp_a0_2 != NULL) && (M2C_FIELD(temp_a0_2, s16 *, 0x1C) == M2C_FIELD(temp_s0, u16 *, 0x1B0))) {
                        temp_v1 = M2C_FIELD(temp_s0, s16 *, 0x122);
                        if (((M2C_FIELD(temp_a0_2, s16 *, 0x1E) + 0xE) >= temp_v1) && (temp_v1 >= (M2C_FIELD(temp_a0_2, s16 *, 0xE) - 0xE))) {
                            M2C_FIELD(temp_s0, s16 *, 0x18A) = 1;
                            if ((func_8001076C(temp_a0_2) & 0xFFFF) == 1) {
                                func_8003BA80(0x50000, temp_s0);
                                M2C_FIELD(temp_s0, s16 *, 0x5A) = 0x2A;
                            }
                        }
                    }
                }
            }
        }
    }
}

