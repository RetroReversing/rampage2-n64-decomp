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

M2C_UNK func_8002A484(void *, M2C_UNK, M2C_UNK);    /* extern */
extern s16 D_80120166;
extern void *D_80158B9C;

void func_8002A524(void) {
    void **__base_D_80158B9C;
    M2C_UNK var_a1;
    M2C_UNK var_a2;
    s32 temp_v1;
    void *var_s0;

    if (D_80120166 != 0) {
        __base_D_80158B9C = &D_80158B9C;
        var_s0 = (*__base_D_80158B9C);
        if (var_s0 != __base_D_80158B9C) {
            do {
                temp_v1 = M2C_FIELD(var_s0, u16 *, 0x70);
                switch (temp_v1) {
                    case 0x520:
                        var_a1 = -0x4000;
                        var_a2 = 0x4000;
                        func_8002A484(var_s0, var_a1, var_a2);
                        break;
                    case 0x500:
                        var_a1 = 0xFFFF0000;
                        var_a2 = 0x10000;
                        func_8002A484(var_s0, var_a1, var_a2);
                        break;
                    case 0x510:
                        var_a1 = -0x8000;
                        var_a2 = 0x8000;
                        func_8002A484(var_s0, var_a1, var_a2);
                        break;
                }
                var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0);
            } while (var_s0 != __base_D_80158B9C);
        }
    }
}

