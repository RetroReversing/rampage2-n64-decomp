#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8003E760 (matched), with its names changed by decompdecomp */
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

s32 func_8003B780(s16, s16, s32, s32, void *);      /* extern */
extern void *D_800D4AB0;
extern u16 D_801203A6;

s32 func_8003E88C(void *arg0) {
    s16 temp_a0;
    s16 temp_a1;
    u16 temp_v0;
    unsigned short var_s3;
    void **var_s0;
    void **var_s1;
    void *temp_a3;

    var_s1 = &D_800D4AB0;
    var_s3 = D_801203A6;
    if (var_s3 != 0) {
        void *__repair_hdr_arg0;
        int one = 1;
        do { do { __repair_hdr_arg0 = arg0; } while (0); } while (0);
        var_s0 = (void **)((u8 *)&D_800D4AB0 + 0x2C);
loop_2:
        if (M2C_FIELD(var_s0, s16 *, -0x26) == 0xE) {
            temp_a3 = *var_s1;
            if (!(M2C_FIELD(temp_a3, u16 *, 0x6C) & 0x80)) {
                temp_a0 = (M2C_FIELD(temp_a3, u16 *, 0x14) - M2C_FIELD(temp_a3, u16 *, 0x1E)) + ((s32) (M2C_FIELD(temp_a3, u16 *, 0x32) << 0x10) >> 0x11);
                temp_a1 = (M2C_FIELD(temp_a3, u16 *, 0x18) - M2C_FIELD(temp_a3, u16 *, 0x1C)) + ((s32) (M2C_FIELD(temp_a3, u16 *, 0x30) << 0x10) >> 0x11);
                M2C_FIELD(var_s0, s16 *, 0xE) = temp_a0;
                M2C_FIELD(var_s0, s16 *, 0x10) = temp_a1;
                if ((func_8003B780(temp_a0, temp_a1, (s32) (M2C_FIELD(temp_a3, u16 *, 0x32) << 0x10) >> 0x11, (s32) (M2C_FIELD(temp_a3, u16 *, 0x30) << 0x10) >> 0x11, arg0) << 0x10) != 0) {
                    do { M2C_FIELD(var_s0, s16 *, -4) = one;
                    M2C_FIELD(var_s0, M2C_UNK **, 0) = arg0;
                    M2C_FIELD(arg0, s16 *, 0x18A) = one; } while (0);
                    return 1;
                }
            }
        }
        var_s0 += 16;
        temp_v0 = var_s3 - 1;
        var_s3 = temp_v0;
        do {
        var_s1 += 16;
    } while (0);
        if (!(temp_v0 & 0xFFFF)) {
            goto block_7;
        }
        goto loop_2;
    }
block_7:
    return 0;
}

