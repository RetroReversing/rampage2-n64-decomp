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

s32 func_8000E93C();
s16 func_80001414();
s32 func_8000D8CC();
s32 func_8000F110();
s32 func_800103D8();
s32 func_80041DB4();
extern s16 D_801203E4;
extern char D_80159390[];
extern s32 D_8018CF84;

void func_80048C18(void *arg0, s16 arg1, s16 arg2) {
    s32 *var_s0;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_a0;
    s16 var_s3;
    s16 var_s4;
    s32 temp_s0;
    void *temp_s1;

    if (D_8018CF84 == 0) {
        var_s3 = 0;
        var_a0 = -1;
        var_s4 = 0;
        do {
            var_s0 = D_80159390;
            if (D_801203E4 >= 2) {
                do {
                    temp_v0_2 = func_80001414(D_801203E4, 0) - 1;
                    var_s3 = temp_v0_2;
                } while (temp_v0_2 == var_a0);
                var_s0 = (temp_v0_2 * 0x584) + D_80159390;
            }
            if ((M2C_FIELD(var_s0, u16 *, 0x58) == 0) && ((func_80041DB4(var_s0) & 0xFFFF) == 1) && ((u16) M2C_FIELD(var_s0, u16 *, 0x14) < 4U)) {
                temp_s1 = (s8 *)var_s0 + ((func_80001414(M2C_FIELD(var_s0, u16 *, 0) - 2, 0) * 0x54) + 0x98);
                temp_s0 = func_8000F110(var_s0) & 0xFFFF;
                if ((u16) M2C_FIELD(func_8000E93C(temp_s0, (s32) temp_s1), u16 *, 6) < 5U) {
                    func_8000D8CC(temp_s0, 6, arg0, temp_s1);
                    func_800103D8(5, arg0);
                    M2C_FIELD(arg0, u16 *, 0x188) += 1;
                }
            }{ s16 __repair_value; __repair_value = var_s4 + 1; temp_v0 = __repair_value; }
var_a0 = var_s3; var_s4 = temp_v0;
        } while (((s32) M2C_FIELD(arg0, u16 *, 0x188) < arg1) & (temp_v0 < arg2));
    }
}

