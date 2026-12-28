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

s32 func_800012DC();                                /* extern */
M2C_UNK func_80023E44(u16);                         /* extern */
void *func_800306EC();                              /* extern */
M2C_UNK func_8004C79C(s32);                         /* extern */
extern M2C_UNK D_800A0F28;
extern s32 D_801731C0[];
extern void *D_801731DC;

void func_8003C0A0(void *arg0) {
    s32 temp_s2;
    u32 temp_a0;
    void *temp_v0;

    temp_s2 = D_801731C0[0];
    func_8004C79C((func_800012DC() & 3) + 0x21);
    func_8004C79C((func_800012DC() & 1) + 0x1F);
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x741;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x4000;
    M2C_FIELD(temp_v0, u16 *, 0x10) = (u16) M2C_FIELD(arg0, u16 *, 0x120);
    temp_a0 = M2C_FIELD(arg0, u16 *, 0x122);
    M2C_FIELD(temp_v0, s32 *, 0) = 0x4F000066;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x28) = &D_800A0F28;
    M2C_FIELD(temp_v0, u16 *, 0x14) = temp_a0;
    func_80023E44(temp_a0);
    D_801731C0[0] = temp_s2;
}

