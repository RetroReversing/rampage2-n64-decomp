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

extern M2C_UNK D_80085C70;
extern M2C_UNK D_80085C74;

void func_80024964(void *arg0, s32 arg1) {
    u32 var_v1;

    var_v1 = 0;
loop_1:
    if (*((M2C_UNK *)((s8 *)&D_80085C70 + var_v1)) == arg1) {
    int temp;
    temp = (*((s16 *)((s8 *)&D_80085C74 + var_v1)) << 8) | 0x400;
    M2C_FIELD(arg0, u16 *, 0x22) = (u16) (M2C_FIELD(arg0, u16 *, 0x22) | temp);
}
    else {
        var_v1 += 8;
        if (var_v1 >= 0x230U) {
            return;
        }
        goto loop_1;
    }}

