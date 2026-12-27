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

s32 func_8001E3B8(s32, void *); /* matched callee */
extern u8 D_80153F94[];
extern void *D_801731C0;

s32 func_8001EAA4(void *arg0, void *arg1, s32 arg2) {
    u8 *__base_D_80153F94;
    s16 temp_a3_2;
    s32 temp_v1_2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s16 var_t1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_a3;
    u16 temp_v0;
    u16 temp_v1;
    void *temp_t0;

    var_t1 = 7;
    var_v1 = 7 & 0xFFFF;
    for (;;) {
        if (var_v1 != M2C_FIELD(arg0, u16 *, 0)) {
                __base_D_80153F94 = D_80153F94;
                temp_t0 = (var_v1 * 0x21C) + __base_D_80153F94;
                var_v0_2 = var_t1 - 1;
                if ((M2C_FIELD(temp_t0, u16 *, 0x58) & 1) && (temp_v0 = M2C_FIELD(temp_t0, u16 *, 0x1B0), var_v0_2 = var_t1 - 1, (((temp_v0 != 0) & (temp_v0 == 1)) != 0)) && (var_v0_2 = var_t1 - 1, (M2C_FIELD(temp_t0, u16 *, 0x1B2) == (arg2 & 0xFFFF)))) {
                    temp_a3 = M2C_FIELD(temp_t0, u16 *, 0x1B4);
                    temp_v1 = M2C_FIELD(arg0, u16 *, 0x1B4);
                    temp_v0_2 = temp_a3 - temp_v1;
                    if (temp_v0_2 >= 0) {
                        var_v0_2 = var_t1 - 1;
                        if (temp_v0_2 < 2) {
                        goto block_9;
                    }
                        else {
                            goto block_15;
                        }}
                    var_v0_2 = var_t1 - 1;
                    if ((temp_v1 - temp_a3) < 2) {
        void *__repair_cached_pointer = D_801731C0;

block_9:
                        temp_a3_2 = M2C_FIELD(__repair_cached_pointer, s16 *, 0x18);
                        temp_v1_2 = (s16) M2C_FIELD(M2C_FIELD(temp_t0, M2C_UNK **, 0x68), s16 *, 0x18);
                        var_v0_2 = var_t1 - 1;
                        if (temp_a3_2 >= temp_v1_2) {
                            temp_v0_3 = temp_a3_2 - temp_v1_2;
                            if (temp_v0_3 >= 0) {
                                var_v0 = 1;
                                if (temp_v0_3 >= 0x14) {
                                    var_v0_2 = var_t1 - 1;
                                    goto block_15;
                                }
                            } else {
                                var_v0 = 1;
                                if ((temp_v1_2 - temp_a3_2) >= 0x14) {
                                    goto block_14;
                                }
                            }
                        } else {
                            goto block_15;
                        }
                    } else {
                        goto block_15;
                    }
                } else {
                    goto block_15;
                }
            } else {
block_14:
                var_v0_2 = var_t1 - 1;
block_15:
                var_v0 = var_v0_2;
                var_v1 = var_v0 & 0xFFFF;
                if (!(var_v0_2 & 0xFFFF)) {
                    var_v0 = func_8001E3B8((s32) arg0, arg1) & 0xFFFF;
                } else {
                    continue;
                }
            }
        break;
    }
    return var_v0;
}
