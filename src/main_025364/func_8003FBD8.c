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

void *func_80023E44(void *);                        /* extern */
void *func_800306EC();                              /* extern */
extern s32 D_800A0FF0;
extern void *D_801731C0;
extern void *D_801731DC;

void func_8003FBD8(void *arg0) {
    void **__base_D_801731C0;
    s32 *__base_D_800A0FF0;
    void *temp_a0;
    void *temp_s2;
    void *temp_v0;

    __base_D_801731C0 = &D_801731C0;
    temp_s2 = (*__base_D_801731C0);
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    __base_D_800A0FF0 = &D_800A0FF0;
    M2C_FIELD(temp_v0, s32 **, 0x28) = __base_D_800A0FF0;
    M2C_FIELD(temp_v0, s32 *, 0) = (s32) (*__base_D_800A0FF0);
    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x68);
    M2C_FIELD(temp_v0, u16 *, 0x10) = (u16) M2C_FIELD(temp_a0, u16 *, 0x14);
    M2C_FIELD(temp_v0, s16 *, 0x14) = (s16) (M2C_FIELD(temp_a0, u16 *, 0x18) | 0xC000);
    M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_a0, u16 *, 0x80) - 1);
    (*__base_D_801731C0) = func_80023E44(temp_a0);
    M2C_FIELD(D_801731C0, M2C_UNK **, 0x90) = arg0;
    (*__base_D_801731C0) = temp_s2;
}

