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

void *func_80023E44(u16);                           /* extern */
void *func_800306EC();                              /* extern */
extern M2C_UNK D_8008DAE8;
extern M2C_UNK D_80169794;
extern void *D_801731C0[];
extern void *D_801731DC;

void func_80055898(s16 arg0) {
    u16 temp_a0;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x0100004E;
    M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) ((((arg0 - 1) * 0x78) + 0x91) << 0x10);
    M2C_FIELD(temp_v0, s32 *, 0x14) = 0xBE0000;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x1F8;
    temp_a0 = M2C_FIELD(temp_v0, u16 *, 6) | 0x20;
    M2C_FIELD(temp_v0, u16 *, 6) = temp_a0;
    temp_v0_2 = func_80023E44(temp_a0);
    D_801731C0[0] = temp_v0_2;
    *((M2C_UNK *)((s8 *)&D_80169794 + (arg0 * 4))) = temp_v0_2;
    M2C_FIELD(D_801731C0[0], M2C_UNK **, 0x48) = &D_8008DAE8;
    M2C_FIELD(D_801731C0[0], s8 *, 0x4D) = 0;
    M2C_FIELD(D_801731C0[0], u16 *, 0x22) = (u16) (M2C_FIELD(D_801731C0[0], u16 *, 0x22) | 0x400);
}

