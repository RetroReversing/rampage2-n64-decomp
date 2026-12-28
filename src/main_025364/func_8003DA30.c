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
M2C_UNK func_8003D700(void *);                      /* extern */
M2C_UNK func_8003DB04(M2C_UNK *);                   /* extern */
M2C_UNK func_8003DB44(void *);                      /* extern */
extern u16 D_801203E4;
extern M2C_UNK D_80159390;

void func_8003DA30(void) {
    M2C_UNK *var_s0;
    M2C_UNK *var_s3;
    s32 *temp_a0;
    u16 temp_s2;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 var_s1;
    u16 var_s4;
    void *var_s0_2;

    var_s4 = D_801203E4;
    if (var_s4 != 0) {
        var_s3 = &D_80159390;
        var_s0 = &D_80159390;
        do {
            do { temp_a0 = M2C_FIELD(var_s0, s32 **, 0x18);
            var_s1 = M2C_FIELD(var_s0, u16 *, 0);
            temp_s2 = M2C_FIELD(var_s0, u16 *, 0x14);
            if (temp_a0 != NULL) {
                func_80024764(*temp_a0);
            }
            func_8003DB04(var_s0);
            var_s0_2 = (s8 *) var_s0 + 0x98;
            for (;;) {
                func_8003D700(var_s0_2);
                func_8003DB44(var_s0_2);
                temp_v0_2 = var_s1 - 1;
                if ((temp_s2 & 0xFFFF) != 0x11) {
                    var_s1 = temp_v0_2;
                    do {
        var_s0_2 += 0x54;
    } while (0);
                    if (temp_v0_2 & 0xFFFF) {
                        continue;
                    }
                }
                break;
            }
            var_s3 += 353;
            temp_v0 = var_s4 - 1;
            var_s4 = temp_v0; } while (0);
            var_s0 = var_s3;
        } while (temp_v0 & 0xFFFF);
    }
}

