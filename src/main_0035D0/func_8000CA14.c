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

M2C_UNK func_80023E44(s32 *, void *);               /* extern */
void *func_800306EC();                              /* extern */
extern s32 D_800A419C;
extern s32 D_800A41A4;
extern struct { s32 value; } D_801731C0;
extern void *D_801731DC;

void func_8000CA14(void *arg0) {
    s32 *var_a0;
    s32 temp_s2;
    void *temp_s1;
    void *temp_v0;

    { temp_s2 = D_801731C0.value;
    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x98);
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    var_a0 = &D_800A41A4;
    if (M2C_FIELD(arg0, u16 *, 0x58) != 3) {
        var_a0 = &D_800A419C;
    }
    M2C_FIELD(temp_v0, s32 **, 0x28) = var_a0;
    M2C_FIELD(temp_v0, s32 *, 0) = (s32) *var_a0;
    M2C_FIELD(temp_v0, u16 *, 0x10) = (u16) M2C_FIELD(temp_s1, u16 *, 0x14);
    M2C_FIELD(temp_v0, u16 *, 0x14) = (u16) M2C_FIELD(temp_s1, u16 *, 0x18);
    M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_s1, u16 *, 0x80) + 5);
    func_80023E44(var_a0, temp_v0); }
    D_801731C0.value = temp_s2;
}

