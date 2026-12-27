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

M2C_UNK func_80009B80(void *, void *);              /* extern */
M2C_UNK func_8000ABD4(void *, M2C_UNK);             /* extern */
M2C_UNK func_8003C34C(M2C_UNK, void *);             /* extern */
M2C_UNK func_80060F30(void *, M2C_UNK);             /* extern */

s32 func_80009720(void *arg0, void *arg1, M2C_UNK arg2, s16 arg3) {
    volatile u64 scratch[8];
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_7;
    s16 temp_v0_8;
    s32 var_v0;
    u16 temp_s2;
    u16 temp_s3;
  s32 __repair_narrow_temp_s2;

    temp_s2 = M2C_FIELD(arg0, u16 *, 0x120);
    temp_s3 = M2C_FIELD(arg0, u16 *, 0x122);
    func_8000ABD4(arg1, arg2);
    (void)&temp_v0;
    temp_v0 = M2C_FIELD(arg1, u16 *, 0x3E);

    __repair_narrow_temp_s2 = (s16) temp_s2;
    if (((__repair_narrow_temp_s2 >= (s16) M2C_FIELD(arg1, u16 *, 0x3E)) || (__repair_narrow_temp_s2 >= temp_v0) || ((M2C_FIELD(arg0, u16 *, 0xDE) != 0) && (M2C_FIELD(arg0, u16 *, 0xEA) == 1) && ((s16) temp_s2 >= (temp_v0 - 0x19)))) && ((temp_v0_2 = M2C_FIELD(arg1, u16 *, 0x40) + 4, (((s16) M2C_FIELD(arg1, u16 *, 0x40) < (s16) temp_s2) == 0)) || (temp_v0_2 >= (s16) temp_s2) || ((M2C_FIELD(arg0, u16 *, 0xDE) != 0) && (M2C_FIELD(arg0, u16 *, 0xEA) == 2) && ((temp_v0_2 + 0x19) >= (s16) temp_s2))) && ((temp_v0_3 = M2C_FIELD(arg1, u16 *, 0x44) - 4, (((s16) temp_s3 < (s16) M2C_FIELD(arg1, u16 *, 0x44)) == 0)) || ((s16) temp_s3 >= temp_v0_3) || ((M2C_FIELD(arg0, u16 *, 0xDE) != 0) && (M2C_FIELD(arg0, u16 *, 0xEA) == 3) && ((s16) temp_s3 >= (temp_v0_3 - 0x19))))) {
        if (((s16) M2C_FIELD(arg1, u16 *, 0x42) < (s16) temp_s3)) {
            temp_v0_4 = M2C_FIELD(arg1, u16 *, 0x42);
            temp_v0_4 = temp_v0_4 + 4;
            if ((temp_v0_4 < (s16) temp_s3)) {
                if ((M2C_FIELD(arg0, u16 *, 0xDE) == 0) || (M2C_FIELD(arg0, u16 *, 0xEA) != 4) || (var_v0 = 1, (((temp_v0_4 + 0x19) < (s16) temp_s3) != 0))) {
                    goto block_20;
                }
                /* Duplicate return node #44. Try simplifying control flow for better match */
                return var_v0;
            }
        }
        func_80009B80(arg0, arg1);
        goto block_43;
    }
block_20:
    if (((s16) temp_s2 < (s16) M2C_FIELD(arg1, u16 *, 0x46))) {
        temp_v0_5 = M2C_FIELD(arg1, u16 *, 0x46);
        temp_v0_5 = temp_v0_5 - 4;
        if (((s16) temp_s2 < temp_v0_5)) {
            if (M2C_FIELD(arg0, u16 *, 0xDE) != 0) {
                var_v0 = 0;
                if (M2C_FIELD(arg0, u16 *, 0xEA) == 1) {
                    var_v0 = 0;
                    if ((s16) temp_s2 >= (temp_v0_5 - 0x19)) {
                        goto block_25;
                    }
                }
                /* Duplicate return node #44. Try simplifying control flow for better match */
                return var_v0;
            }
            goto block_40;
        }
    }
block_25:
    temp_v0_6 = M2C_FIELD(arg1, u16 *, 0x48);
    temp_v0_6 = temp_v0_6 + 4;
    if (((s16) M2C_FIELD(arg1, u16 *, 0x48) < (s16) temp_s2)) {
        if ((temp_v0_6 < (s16) temp_s2)) {
            if (M2C_FIELD(arg0, u16 *, 0xDE) != 0) {
                var_v0 = 0;
                if (M2C_FIELD(arg0, u16 *, 0xEA) == 2) {
                    var_v0 = 0;
                    if ((temp_v0_6 + 0x19) >= (s16) temp_s2) {
                        goto block_30;
                    }
                }
                /* Duplicate return node #44. Try simplifying control flow for better match */
                return var_v0;
            }
            goto block_40;
        }
    }
block_30:
    temp_v0_7 = M2C_FIELD(arg1, u16 *, 0x4C);
    temp_v0_7 = temp_v0_7 - 4;
    if (((s16) temp_s3 < (s16) M2C_FIELD(arg1, u16 *, 0x4C)) && ((s16) temp_s3 < temp_v0_7)) {
        if (M2C_FIELD(arg0, u16 *, 0xDE) != 0) {
            var_v0 = 0;
            if (M2C_FIELD(arg0, u16 *, 0xEA) == 3) {
                var_v0 = 0;
                if ((s16) temp_s3 >= (temp_v0_7 - 0x19)) {
                    goto block_35;
                }
            }
            /* Duplicate return node #44. Try simplifying control flow for better match */
            return var_v0;
        }
        goto block_40;
    }
block_35:
    temp_v0_8 = M2C_FIELD(arg1, u16 *, 0x4A);

    if (((s16) M2C_FIELD(arg1, u16 *, 0x4A) < (s16) temp_s3) && (temp_v0_8 < (s16) temp_s3)) {
        if (M2C_FIELD(arg0, u16 *, 0xDE) != 0) {
            var_v0 = 0;
            if (M2C_FIELD(arg0, u16 *, 0xEA) == 4) {
                if ((temp_v0_8 + 0x19) < (s16) temp_s3) {
                    goto block_40;
                }
                goto block_41;
            }
            /* Duplicate return node #44. Try simplifying control flow for better match */
            return var_v0;
        }
block_40:
        return 0;
    }
block_41:
    M2C_FIELD(arg0, u16 *, 0x24) = (u16) (M2C_FIELD(arg0, u16 *, 0x24) + 1);
    func_8003C34C(0x28, arg0);
    func_80060F30(arg0, 4);
    M2C_FIELD(arg1, s16 *, 8) = arg3;
block_43:
    var_v0 = 1;
    return var_v0;
}
