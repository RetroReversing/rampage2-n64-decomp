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

M2C_UNK func_8000DEF0(s32, void *);                 /* extern */
M2C_UNK func_80032494(void *);                      /* extern */
M2C_UNK func_80032EE0(void *);                      /* extern */
M2C_UNK func_8003D7A8(void *);                      /* extern */
M2C_UNK func_8003DB44(void *);                      /* extern */
extern s32 D_801731B8;

void func_8000E8A8(void *arg0) {
    s32 temp_v0;
    s32 var_s1;
    void *var_s0;

    func_8000DEF0(D_801731B8, arg0);
    func_80032494(arg0);
    func_80032EE0(arg0);
    var_s0 = arg0 + 0xEC;
    var_s1 = M2C_FIELD(arg0, u16 *, 0) - 1;
    loop_1: { do {
        func_8003D7A8(var_s0);
        func_8003DB44(var_s0);
        temp_v0 = var_s1 - 1;
        var_s1 = temp_v0;
        var_s0 += 0x54;
    } while (0); } if (temp_v0 & 0xFFFF) goto loop_1;
    M2C_FIELD(arg0, s16 *, 0x14) = 0x10;
}

