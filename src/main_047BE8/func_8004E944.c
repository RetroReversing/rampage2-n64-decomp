#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -g, tried by autopilot */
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

extern s32 D_80096000;
extern struct { void * value; } D_801731C0;
void func_80022888(s16 arg0, u16 arg1);
s32 func_800306EC(void);
u16 func_80037DDC(s32 arg0, void *arg1);
void func_8004C79C(s32 arg0);
M2C_UNK func_80023E44();                            /* extern */
extern s32 D_8009604C;
extern s32 D_8009609C;
extern M2C_UNK D_800A1458;
extern s32 D_801731DC;

void func_8004E944(void *arg0, s32 arg1) {
    s32 *var_s1;
    s32 temp_v0;
    u16 temp_v1;
    void *temp_s2;

    temp_s2 = D_801731C0.value;
    if ((s32) M2C_FIELD(arg0, u16 *, 0x1A) >= arg1) {
        func_8004C79C(0xE);
        func_80022888(6, 8U);
        temp_v1 = M2C_FIELD(arg0, u16 *, 6);
        if (temp_v1 == 0x14) {
            var_s1 = &D_8009604C;
        } else {
            var_s1 = &D_80096000;
            if (temp_v1 == 0x15) {
                var_s1 = &D_8009609C;
            }
        }
        temp_v0 = func_800306EC();
        D_801731DC = temp_v0;
        M2C_FIELD(temp_v0, u16 *, 0x10) = (u16) M2C_FIELD(D_801731C0.value, u16 *, 0x14);
        M2C_FIELD(temp_v0, s16 *, 0x14) = (s16) (M2C_FIELD(D_801731C0.value, u16 *, 0x18) - 0x19);
        M2C_FIELD(temp_v0, s32 **, 0x28) = var_s1;
        M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) (M2C_FIELD(D_801731C0.value, u16 *, 0x80) + 1);
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) *var_s1;
        func_80023E44();
        M2C_FIELD(arg0, s16 *, 0x1C) = 3;
        M2C_FIELD(arg0, s16 *, 8) = 4;
    } else {
        func_8004C79C(0x71);
        M2C_FIELD(arg0, s16 *, 8) = 0xC;
        M2C_FIELD(arg0, s16 *, 0x1C) = 6;
        M2C_FIELD(arg0, u16 *, 0x1A) = (u16) (M2C_FIELD(arg0, u16 *, 0x1A) + 1);
        func_80037DDC((s32) &D_800A1458, D_801731C0.value);
        if (M2C_FIELD(D_801731C0.value, u16 *, 0x22) & 0x10) {
            M2C_FIELD(arg0, s32 *, 0x34) = 0x70000;
        } else {
            M2C_FIELD(arg0, s32 *, 0x34) = 0xFFF90000;
        }
        M2C_FIELD(D_801731C0.value, s32 *, 0xC) = 0;
    }
    D_801731C0.value = temp_s2;
}

