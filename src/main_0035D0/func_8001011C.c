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

s32 func_80001414(s32, s16);                        /* extern */
M2C_UNK func_80023E44();                            /* extern */
void *func_800306EC();                              /* extern */
extern s32 D_801731C0;
extern void *D_801731DC;
extern u16 D_80173294;

void func_8001011C(s32 *arg0, s16 arg1, void *arg2, void *arg3) {
    s32 temp_a0;
    s32 temp_s5;
    s32 var_a0;
    void *temp_v0;

    temp_s5 = D_801731C0;
    temp_v0 = func_800306EC();
    M2C_FIELD(temp_v0, s16 *, 0x14) = arg1;
    M2C_FIELD(temp_v0, s32 **, 0x28) = arg0;
    M2C_FIELD(temp_v0, s32 *, 0) = (s32) *arg0;
    temp_a0 = (s16) M2C_FIELD(arg3, s16 *, 4);
    if (M2C_FIELD(arg3, u16 *, 2) == 2) {
        var_a0 = temp_a0; var_a0 += 0x4F;
    } else {
        var_a0 = temp_a0; var_a0 += 0x77;
    }
    M2C_FIELD(temp_v0, s16 *, 0x10) = (s16) (D_80173294 & func_80001414(var_a0, M2C_FIELD(arg3, s16 *, 4)));
    M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) (M2C_FIELD(arg2, u16 *, 0x80) + 1);
    D_801731DC = temp_v0;
    func_80023E44();
    D_801731C0 = temp_s5;
}

