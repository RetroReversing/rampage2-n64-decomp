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

s32 func_8001F310(s32, void *);                     /* extern */
extern s32 D_80120540[];
extern u8 D_80153F94[][540];
extern u16 D_80159210;

void func_8000F008(u16 arg0, void *arg1) {
    s16 var_s0;
    s16 var_v0_2;
    void *var_a1;

    var_s0 = 0; if (D_80159210 != 0) {
        var_a1 = arg1;
        do {
            var_a1 = (u8 *) &D_80153F94[func_8001F310(D_80120540[var_s0], var_a1)];
            if ((M2C_FIELD(var_a1, u16 *, 0x5A) != 0x37) & (M2C_FIELD(var_a1, u16 *, 0x5A) != 0x3B)) {
                if ((arg0 & 0xFFFF) != 0x62 || (var_v0_2 = var_s0 + 1, M2C_FIELD(var_a1, u16 *, 0x5A) == 0)) {
                    M2C_FIELD(var_a1, u16 *, 0x5A) = arg0;
                    var_v0_2 = var_s0 + 1;
                }
                var_s0 = var_v0_2;
            } else {
                var_v0_2 = var_s0 + 1;
                var_s0 = var_v0_2;
            }
        } while (var_v0_2 < (s32) D_80159210);
    }
}

