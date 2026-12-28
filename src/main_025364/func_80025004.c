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

void *func_80001564(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
void *func_80023E44();                              /* extern */
s32 *func_800306EC();                               /* extern */
extern s32 D_801731C0;
extern M2C_UNK D_8018EFCC;

void func_80025004(void *arg0) {
    s16 __repair_narrow_0;
    s32 *__base_D_801731C0;
    s32 temp_s3;
    s32 temp_s0;
    s32 temp_s5;
    void *temp_v0;

    __base_D_801731C0 = &D_801731C0;
    temp_s5 = (*__base_D_801731C0);
    temp_s0 = (*((M2C_UNK *)((s8 *)&D_8018EFCC + (M2C_FIELD(arg0, u16 *, 0) * 4))) - 2) * 0x78;
    temp_v0 = func_80001564(0, 0, 0x44, 4, 0xFF00);
    temp_s3 = temp_s0 + 0xA6;
    M2C_FIELD(temp_v0, s16 *, 0x14) = temp_s3;
    M2C_FIELD(temp_v0, s16 *, 0x18) = 0x18;
    M2C_FIELD(temp_v0, s16 *, 0x80) = 0x501;
    M2C_FIELD(temp_v0, s16 *, 0x70) = (s16) (M2C_FIELD(arg0, u16 *, 0) + 0x790);
    M2C_FIELD(arg0, M2C_UNK **, 0x70) = temp_v0;
    temp_v0 = func_80001564(0, 0, 0, 2, 0xFF00FF);
    M2C_FIELD(temp_v0, s16 *, 0x14) = temp_s3;
    M2C_FIELD(temp_v0, s16 *, 0x18) = 0x22;
    M2C_FIELD(temp_v0, s16 *, 0x80) = 0x501;
    M2C_FIELD(temp_v0, s16 *, 0x70) = (s16) (M2C_FIELD(arg0, u16 *, 0) + 0x790);
    M2C_FIELD(arg0, M2C_UNK **, 0x6C) = temp_v0;
    *func_800306EC() = 0x4F000992;
    temp_v0 = func_80023E44();
    M2C_FIELD(temp_v0, s16 *, 0x18) = 0x1D;
    __repair_narrow_0 = (s16) (temp_s0 + 0x96);
    M2C_FIELD(temp_v0, s16 *, 0x14) = __repair_narrow_0;
    M2C_FIELD(temp_v0, s16 *, 0x80) = 0x500;
    M2C_FIELD(temp_v0, u16 *, 0x6C) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x6C) | 0x20);
    M2C_FIELD(temp_v0, s16 *, 0x70) = (s16) (M2C_FIELD(arg0, u16 *, 0) + 0x790);
    (*__base_D_801731C0) = temp_s5;
}

