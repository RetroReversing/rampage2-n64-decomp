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

M2C_UNK func_8000F16C();                            /* extern */
M2C_UNK func_8000F648(s32, void *);                 /* extern */
M2C_UNK func_80010890(M2C_UNK, void *);             /* extern */
M2C_UNK func_80032EE0(void *);                      /* extern */

void func_8000DD58(s32 arg0, void *arg1) {
    s32 temp_s3;
    void *var_s1;

    temp_s3 = M2C_FIELD(arg1, s32 *, 0x70);
    func_8000F16C();
    func_80032EE0(arg1);
    var_s1 = arg1 + 0x98;
    func_8000F648(arg0, var_s1);
    do {
        var_s1 += 0x54;
        func_80010890(0, var_s1);
    } while (temp_s3 != var_s1);
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(arg1, u16 *, 0);
}

