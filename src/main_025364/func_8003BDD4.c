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

M2C_UNK func_80023E44(void);                     /* extern */
void *func_800306EC();                              /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern M2C_UNK D_800A0F50;
extern u16 D_800DDF8C;
extern void *D_801731C0;
extern void *D_801731DC;
extern u16 D_80173EF4;

void func_8003BDD4(void) {
    u16 var_s1;
    void *temp_s0;
    void *temp_v0;

    temp_s0 = D_801731C0;
    func_8004C79C(0x33);
    temp_s0 = M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x90), M2C_UNK **, 0x68);
    if (M2C_FIELD(temp_s0, u16 *, 0x22) & 0x10) {
        var_s1 = D_800DDF8C;
    } else {
        var_s1 = D_80173EF4;
    }
    temp_v0 = func_800306EC();
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x738;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x4000;
    M2C_FIELD(temp_v0, s16 *, 0x14) = 0xED;
    M2C_FIELD(temp_v0, u16 *, 0x10) = var_s1;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x010035C2;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x28) = &D_800A0F50;
    D_801731DC = temp_v0;
    func_80023E44();
    D_801731C0 = temp_s0;
}

