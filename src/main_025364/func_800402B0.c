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

M2C_UNK func_8002614C(void *);                      /* extern */
M2C_UNK func_8003BB8C(M2C_UNK, void *);             /* extern */
M2C_UNK func_8003C34C(M2C_UNK, void *);             /* extern */

void func_800402B0(void *arg0) {
    M2C_UNK var_a0;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x2C);
    if (temp_s0 != NULL) {
        var_a0 = 0x5A;
        if (M2C_FIELD(temp_s0, u16 *, 0x1AC) == 0) {
            var_a0 = 0x1E;
        }
        func_8003C34C(var_a0, temp_s0);
        func_8002614C(temp_s0);
        func_8003BB8C(8, temp_s0);
        M2C_FIELD(temp_s0, s16 *, 0x5A) = 8;
    }
}

