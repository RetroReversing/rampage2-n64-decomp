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

M2C_UNK func_800202AC(void *);                      /* extern */
s32 func_80020314(void *);                          /* extern */
s32 func_80020358(void *);                          /* extern */
s32 func_800208A8();                                /* extern */

void func_80020200(void *arg0) {
    u16 var_v0;

    if ((M2C_FIELD(arg0, u16 *, 0xD0) & 2) && !(func_800208A8() & 0xFFFF) && !(func_80020314(arg0) & 0xFFFF)) {
        if (M2C_FIELD(arg0, u16 *, 0x18E) == 0) {
            var_v0 = M2C_FIELD(arg0, u16 *, 0x3C);
            if (var_v0 != 0) {
                if (!(func_80020358(arg0) & 0xFFFF)) {
                    var_v0 = 0;
                    goto block_7;
                }
            } else {
block_7:
                M2C_FIELD(arg0, u16 *, 0x3E) = var_v0;
                M2C_FIELD(arg0, u16 *, 0x3C) = var_v0;
            }
            M2C_FIELD(arg0, s16 *, 0x18A) = 0;
            func_800202AC(arg0);
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x5A) = 0x40;
    }
}

