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

void func_8003AA30(s32); /* matched callee */
s32 func_8000B8E8(void *);                          /* extern */
M2C_UNK func_8003BA80(M2C_UNK, void *);             /* extern */
extern void *D_801731C0;
extern s32 D_801731C4;

void func_8003A7D8(void *arg0) {
    s32 var_v1;
    u16 temp_a0;

    func_8003BA80(0x700, arg0);
    M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
    D_801731C4 = (s32) M2C_FIELD(arg0, u16 *, 0xCC);
    temp_a0 = M2C_FIELD(arg0, u16 *, 0xCC);
    do { var_v1 = 0; } while (0);
    if ((temp_a0 >= 2U)) {
        if ((temp_a0 != 5)) {
            int temp;
            temp = (temp_a0 >= 5U) * -0x20000;
            temp |= 0x20000;
            var_v1 = temp;
        }
    }
    do { do { M2C_FIELD(arg0, s32 *, 0x100) = var_v1; } while (0); } while (0);
    if (!(func_8000B8E8(arg0) & 0xFFFF)) {
        M2C_FIELD(arg0, s16 *, 0x5A) = 0x36;
        func_8003AA30((s32) arg0);
    }
}

