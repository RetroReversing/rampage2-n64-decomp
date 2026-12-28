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

void *func_80023E44();
void *func_800306EC();
void *func_8003F9E4();
s32 func_8005E750();
extern char D_8008A9C8[];
extern u16 D_801203A6;
extern void *volatile D_801731C0;
extern void *D_801731DC;

void func_8003F8AC(u16 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *temp_v1;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    u16 temp_copy;

    temp_v0 = func_8003F9E4();
    if (temp_v0 != NULL) {
        temp_v0_2 = func_800306EC();
        D_801731DC = temp_v0_2;
        M2C_FIELD(temp_v0, s16 *, 4) = arg0;
        temp_s0 = (arg0 * 0x14) + D_8008A9C8;
        temp_v1 = M2C_FIELD(temp_s0, s32 **, 0);
        M2C_FIELD(temp_v0_2, s32 **, 0x28) = temp_v1;
        M2C_FIELD(temp_v0_2, s32 *, 0) = (s32) *temp_v1;
        M2C_FIELD(temp_v0, s16 *, 8) = 0;
        M2C_FIELD(temp_v0, u16 *, 6) = (u16) M2C_FIELD(temp_s0, u16 *, 4);
        M2C_FIELD(temp_v0_2, s32 *, 0x20) = (s32) M2C_FIELD(temp_s0, u16 *, 6);
        temp_v0_3 = func_80023E44();
        D_801731C0 = temp_v0_3;
        M2C_FIELD(temp_v0, s32 **, 0) = temp_v0_3;
        M2C_FIELD(D_801731C0, s32 **, 0x90) = temp_v0;
        func_8005E750(D_801731C0);
        M2C_FIELD(D_801731C0, s32 *, 0x14) = arg1;
        M2C_FIELD(D_801731C0, s32 *, 0x18) = arg2;
        M2C_FIELD(D_801731C0, s32 *, 0xC) = arg3;
        M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) M2C_FIELD(temp_s0, s32 *, 8);
        M2C_FIELD(temp_v0, s32 *, 0x24) = (s32) M2C_FIELD(temp_s0, s32 *, 0xC);
        M2C_FIELD(temp_v0, u16 *, 0x3E) = (u16) M2C_FIELD(temp_s0, u16 *, 0x10);
        temp_copy = (u16) M2C_FIELD(temp_s0, u16 *, 0x12);
        D_801203A6 += 1;
        M2C_FIELD(temp_v0, u16 *, 0x14) = temp_copy;
    }
}

