/* its saved C fitted to the target by autopilot */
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

s32 func_8004D758(u16 *, void *); /* matched callee */
extern u8 D_80153F94[];
extern s32 D_801731B8;

s32 func_8004D4EC(u16 *arg0_in, void *arg1) {
  u16 * arg0;
    s16 temp_v1_3;
    s32 temp_v0_2;
    s32 var_a2;
    s32 var_a3 = 7;
    s32 var_t0;
    s32 var_t1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_4_w1;
    s32 var_v0_5;
    u32 temp_v1;
    u16 temp_v1_4;
    u16 var_a2_2;
    u16 var_v1;
    u32 temp_v0_3;
    u32 temp_v1_5;
    u32 temp_v1_6;
    u32 temp_v1_7;
    void *temp_v0;
    void *temp_v1_2;
  do {
 arg0 = arg0_in;
 } while (0);

    var_t0 = 0;
    temp_v0 = M2C_FIELD(arg1, M2C_UNK **, 0x64);
    var_t1 = 0;
    var_a2 = 0;
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, u16 *, 0xCC);
        if ((s32) temp_v1 >= 3) {
            if (temp_v1 == 8) {
                goto block_8;
            }
            goto block_10;
            goto block_26;
        }
        if (temp_v1 == 0) {
            if (temp_v1 != 0) {
block_10:
                var_t0 = 1;
                if ((u16) M2C_FIELD(arg1, u16 *, 0x2C) < 25U) {
                    var_t0 = 0;
                    var_t1 = 1;
                }
                goto block_26;
            }
            return func_8004D758(arg0, arg1) & 0xFFFF;
        }
block_8:
        var_a2 = 1;
        if (M2C_FIELD(arg1, u16 *, 0x2C) == 3) {
            var_a2 = 0;
            var_t1 = 1;
        }
        goto block_26;
    }
    var_v0 = 7 & 0xFFFF;
    do {
        do {
 temp_v1_2 = (void *)((var_v0 * 0x21C));
 temp_v1_2 = (void *)((char *)temp_v1_2 + (s32)(D_80153F94));
        var_a3 = var_a3 - 1;
        if (M2C_FIELD(temp_v1_2, u16 *, 0x58) & 1) {
            var_a3 = var_a3 - 1;
            if (M2C_FIELD(temp_v1_2, u16 *, 0x5A) != 0x1F) {
                if (M2C_FIELD(temp_v1_2, u16 *, 0x1B0) == 0) {
                    var_a2 += 1;
                }
 else {
                    temp_v1_3 = M2C_FIELD(M2C_FIELD(temp_v1_2, M2C_UNK **, 0x68), s16 *, 0x18);
                    if (temp_v1_3 >= 0xD1) {
                        var_a2 += 1;
                    }
 else if (temp_v1_3 >= 0x71) {
                        var_t1 += 1;
                    }
 else {
                        var_t0 += 1;
                    }
                }
                var_a3 = var_a3 - 1;
            }
        }
 } while (0);

        var_v0 = var_a3 & 0xFFFF;
    } while (var_v0_2 & 0xFFFF);
block_26:
    temp_v0_2 = (var_t0 | (var_a2 | var_t1)) & 0xFFFF;
    D_801731B8 = temp_v0_2;
    *arg0 = (u16) temp_v0_2;
    if (temp_v0_2 == 0) {
        return 0;
    }
    temp_v1_4 = M2C_FIELD(arg1, u16 *, 0x2C);
    if (temp_v1_4 != 1) {
        temp_v0_3 = var_a2 & 0xFFFF;
        if (temp_v1_4 != 2) {
            temp_v1_5 = var_t1 & 0xFFFF;
            if (temp_v1_5 < temp_v0_3) {
                var_v0_3 = var_a2 & 0xFFFF;
                goto block_56;
            }
            if (temp_v1_5 != 0) {
                goto block_48;
            }
            if (M2C_FIELD(arg1, u16 *, 4) != 0) {
                var_v0_3 = var_a2 & 0xFFFF;
                goto block_56;
            }
            return func_8004D758(arg0, arg1) & 0xFFFF;
        }
        temp_v1_6 = var_t0 & 0xFFFF;
        if (temp_v1_6 <= temp_v0_3) {
            var_v0_3 = var_a2 & 0xFFFF;
block_56:
            var_a2_2 = (-(var_v0_3 == 0) & 3) | 1;
            if (M2C_FIELD(arg1, M2C_UNK **, 0x64) != NULL) {
                var_a2_2 = 3;
            }
            var_v1 = 3;
            goto block_59;
        }
        var_v0_4 = var_t0 & 0xFFFF;

            if (M2C_FIELD(arg1, u16 *, 4) != 0) {
                goto block_40;
            }
            return func_8004D758(arg0, arg1) & 0xFFFF;
        
        var_a2_2 = (-(var_v0_4 == 0) & 3) | 1;
        if (M2C_FIELD(arg1, M2C_UNK **, 0x64) != NULL) {
            var_a2_2 = 3;
        }
        var_v1 = 2;
        goto block_59;
    }
    temp_v1_7 = var_t1 & 0xFFFF;
    if (temp_v1_7 >= (u32) (var_t0 & 0xFFFF)) {
        var_v0_5 = var_t1 & 0xFFFF;
        if (temp_v1_7 == 0) {
            if (M2C_FIELD(arg1, u16 *, 4) == 0) {
                return func_8004D758(arg0, arg1) & 0xFFFF;
            }
block_48:
            var_v0_5 = var_t1 & 0xFFFF;
            goto block_49;
        }
block_49:
        var_a2_2 = (-(var_v0_5 == 0) & 3) | 1;
        if (M2C_FIELD(arg1, M2C_UNK **, 0x64) != NULL) {
            var_a2_2 = 3;
        }
        var_v1 = 2;
        goto block_59;
    }
block_40:
    var_v0_4_w1 = var_t0 & 0xFFFF;
    var_a2_2 = (-(var_v0_4_w1 == 0) & 3) | 1;

    var_v1 = 1;
block_59:
    M2C_FIELD(arg1, u16 *, 4) = var_a2_2;
    *arg0 = var_v1;
    return 1;
}
