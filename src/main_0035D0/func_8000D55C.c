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

M2C_UNK func_8000D8CC();      /* extern */
M2C_UNK func_8000DAB8(u16, M2C_UNK, s32, s32);      /* extern */
M2C_UNK func_8000F5D8(s32, s32);                    /* extern */
M2C_UNK func_800103D8(s32, s32);                    /* extern */
extern s32 D_801731C0;

void func_8000D55C(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_s6;
    u16 temp_a1;
    u16 temp_a3;
    u16 temp_a3_2;
    u16 temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 var_a0;
    u16 var_s1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 6);
    temp_s6 = D_801731C0;
    var_s1 = 0;
    if (temp_v1 == 0) {
        func_8000D8CC(M2C_FIELD(arg0, u16 *, 4), 2, arg2, arg4);
        var_s1 = M2C_FIELD(arg0, u16 *, 6);
    } else {
        if (temp_v1 != 6) {
            func_8000DAB8(M2C_FIELD(arg0, u16 *, 4), 6, arg2, arg4);
            var_s1 = M2C_FIELD(arg0, u16 *, 6);
        }
        if (arg3 != NULL) {
            temp_v1_2 = M2C_FIELD(arg3, u16 *, 6);
            if (temp_v1_2 == 0) {
                func_8000D8CC(M2C_FIELD(arg3, u16 *, 4), 4, arg2, arg4);
                temp_a3 = M2C_FIELD(arg3, u16 *, 6);
                if (var_s1 < temp_a3) {
                    var_s1 = temp_a3;
                }
            } else {
                if (temp_v1_2 != 5) {
                    func_8000DAB8(M2C_FIELD(arg3, u16 *, 4), 5, arg2, arg4);
                    temp_a3_2 = M2C_FIELD(arg3, u16 *, 6);
                    if (var_s1 < temp_a3_2) {
                        var_s1 = temp_a3_2;
                    }
                }
                goto block_13;
            }
        } else {
block_13:
            temp_v0 = M2C_FIELD(arg1, u16 *, 6);
            if (temp_v0 == 0) {
                func_8000D8CC(M2C_FIELD(arg1, u16 *, 4), 3, arg2, arg4);
                goto block_17;
            }
            if (temp_v0 < 5U) {
                func_8000DAB8(M2C_FIELD(arg1, u16 *, 4), 5, arg2, arg4);
block_17:
                temp_a1 = M2C_FIELD(arg1, u16 *, 6);
                if (var_s1 < temp_a1) {
                    var_s1 = temp_a1;
                }
            }
        }
        func_8000F5D8(arg2, arg4);
    }
    var_a0 = var_s1;
    if (var_s1 == 0) {
        var_a0 = 0xFFFF;
    }
    func_800103D8(var_a0 & 0xFFFF, arg2);
    D_801731C0 = temp_s6;
}

