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

M2C_UNK func_80024764(s32);                         /* extern */
M2C_UNK func_8002AE04(void *);                      /* extern */
M2C_UNK func_80037DDC(M2C_UNK *, void *);           /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern M2C_UNK D_80097350;
extern M2C_UNK D_800A38A4;
extern void *volatile D_801731C0;

void func_8002AD3C(void *arg0) {
    M2C_UNK *var_a0;
    s32 temp_a0;

    func_8004C79C(0xE);
    M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
    M2C_FIELD(D_801731C0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x2A) = 0;
    M2C_FIELD(D_801731C0, s16 *, 0x80) = 0x4000;
    M2C_FIELD(arg0, s16 *, 8) = 4;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0xF;
    if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
        var_a0 = &D_800A38A4;
    
    func_80037DDC(var_a0, D_801731C0);} else {
        var_a0 = &D_80097350;
    
    func_80037DDC(var_a0, D_801731C0);}
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_a0 != 0) {
        func_80024764(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    func_8002AE04(arg0);
}

