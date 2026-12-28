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

void func_8000F5B0(void *); /* matched callee */
void func_80010B88(s32, u32); /* matched callee */
M2C_UNK func_8000F6D8(s32, void *);                 /* extern */
M2C_UNK func_8000F8A8(void **, void *);             /* extern */
M2C_UNK func_800107A8(void *);                      /* extern */
M2C_UNK func_80023E44();                            /* extern */
M2C_UNK func_80024764(void *);                      /* extern */
void *func_800306EC();                              /* extern */
M2C_UNK func_800324EC(void **);                     /* extern */
M2C_UNK func_8003DB44(void **);                     /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern s32 D_800A4224;
extern s32 D_800A425C;
extern struct { void * value; } D_801731C0;
extern void *D_801731DC;

void func_8000F708(u32 arg0, void **arg1, void *arg2) {
    s32 *var_s0;
    s32 var_s4;
    u16 temp_v1;
    void **temp_s0;
    void *temp_a0;
    void *temp_s3;
    void *temp_s5;
    void *temp_v0;

    { long long phantom_wide = arg0; }
    temp_s5 = D_801731C0.value;
    if ((u16) M2C_FIELD(arg1, u16 *, 4) >= 2U) {
        func_8000F5B0(arg1);
        temp_v1 = M2C_FIELD(arg2, u16 *, 2);
        if (temp_v1 == 2) {
            var_s0 = &D_800A4224;
            var_s4 = 0x28;
            goto block_6;
        }
        var_s4 = 0x3C;
        if (temp_v1 != 3) {
            D_801731C0.value = temp_s5;
            return;
        }
        var_s0 = &D_800A425C;
block_6:
        temp_v0 = func_800306EC();
        temp_s3 = M2C_FIELD(arg1, M2C_UNK **, 0);
        D_801731C0.value = temp_s3;
        M2C_FIELD(temp_v0, s32 **, 0x28) = var_s0;
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) *var_s0;
        M2C_FIELD(temp_v0, u16 *, 0x14) = (u16) M2C_FIELD(temp_s3, u16 *, 0x18);
        M2C_FIELD(temp_v0, s16 *, 0x10) = (s16) (M2C_FIELD(temp_s3, u16 *, 0x14) + var_s4);
        M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_s3, u16 *, 0x80) + 0x80);
        D_801731DC = temp_v0;
        func_80023E44();
        func_8004C79C(0xE);
        temp_a0 = M2C_FIELD(arg2, M2C_UNK **, 0x18);
        if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u16 *, 0xA) == M2C_FIELD(arg1, u16 *, 4))) {
            func_800107A8(temp_a0);
        }
        func_8000F6D8(M2C_FIELD(arg2, s32 *, 0x8C), temp_s3);
        func_80010B88(2, arg0);
        func_800324EC(arg1);
        M2C_FIELD(arg2, u16 *, 0) = (u16) (M2C_FIELD(arg2, u16 *, 0) - 1);
        func_8000F8A8(arg1, arg2);
        temp_s0 = M2C_FIELD(arg2, void ***, 0x70);
        func_80024764(*temp_s0);
        func_8003DB44(temp_s0);
        M2C_FIELD(arg2, void ***, 0x70) = arg1;
        M2C_FIELD(arg2, s16 *, 0x74) = (s16) (M2C_FIELD(temp_s3, u16 *, 0x18) + 0xC);
        M2C_FIELD(arg1, s16 *, 6) = 3;
        goto block_10;
    }
block_10:
    D_801731C0.value = temp_s5;
}

