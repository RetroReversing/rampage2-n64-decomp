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

M2C_UNK func_8000E258();             /* extern */
M2C_UNK func_8000F93C(s32, void *);                 /* extern */
M2C_UNK func_800107A8(s32);                         /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */

void func_8000DFBC(s32 arg0, void *arg1) {
    s32 var_s1;
    void *temp_a0;

    if (M2C_FIELD(arg1, u16 *, 6) == 0) {
        var_s1 = 0;
        if ((u16) M2C_FIELD(arg1, u16 *, 0x12) < 5U) {
            func_8000E258(1);
            var_s1 = 1;
        }
        if ((u16) M2C_FIELD(arg1, u16 *, 0x2A) < 5U) {
            func_8000E258(2, arg1);
            var_s1 += 1;
        }
        if (M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), u16 *, 2) != 2) {
            if ((u16) M2C_FIELD(arg1, u16 *, 0x42) < 5U) {
                func_8000E258(3, arg1);
                var_s1 += 1;
            }
        }
        if ((var_s1 & 0xFFFF) != 0) {
            func_8000F93C(arg0, arg1);
            func_8004C79C(0x56);
        }
    }
    do { temp_a0 = M2C_FIELD(arg1, M2C_UNK **, 8);
    if (M2C_FIELD(temp_a0, u16 *, 0x8A) == M2C_FIELD(arg1, u16 *, 4)) {
        func_800107A8(M2C_FIELD(temp_a0, s32 *, 0x18));
    } } while (0);
}

