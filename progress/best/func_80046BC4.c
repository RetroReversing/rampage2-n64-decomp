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

s32 func_8003C518(s16, s16, void *);                /* extern */
M2C_UNK func_80041F70(void *, void *, void *, void *); /* extern */
extern u8 D_80153F94[];
extern void *D_801731C0;

void func_80046BC4(void) {
    s32 temp_v1;
    s32 var_s3;
    s32 var_v0;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;

    temp_s1 = M2C_FIELD(D_801731C0, M2C_UNK **, 0x90);
    if ((M2C_FIELD(D_801731C0, s16 *, 0x18) == 0xE1) && (M2C_FIELD(temp_s1, u16 *, 0x1B0) == 0) && (var_s3 = 7, (M2C_FIELD(temp_s1, u16 *, 0x18E) == 0))) {
loop_3:
        temp_v1 = var_s3 & 0xFFFF;
        if (temp_v1 != M2C_FIELD(temp_s1, u16 *, 0)) {
            temp_s0 = (temp_v1 * 0x21C) + D_80153F94;
            var_v0 = var_s3 - 1;
            if (M2C_FIELD(temp_s0, u16 *, 0) != 0) {
                var_v0 = var_s3 - 1;
                if (M2C_FIELD(temp_s0, u16 *, 0x58) & 1) {
                    var_v0 = var_s3 - 1;
                    if (M2C_FIELD(((temp_v1 * 0x21C) + D_80153F94), u16 *, 0x1B0) == 0) {
                        var_v0 = var_s3 - 1;
                        if (M2C_FIELD(temp_s0, u16 *, 0x18E) == 0) {
                            temp_s2 = M2C_FIELD(temp_s0, M2C_UNK **, 0x68);
                            if (temp_s2 != NULL) {
                                var_v0 = var_s3 - 1;
                                if (!(M2C_FIELD(temp_s2, u16 *, 0x6C) & 0x80)) {
                                    if (M2C_FIELD(temp_s0, u16 *, 0xDC) != 0) {
                                        var_v0 = var_s3 - 1;
                                        if (M2C_FIELD(temp_s0, u16 *, 0x5A) == 3) {
                                            var_v0 = var_s3 - 1;
                                            if (M2C_FIELD(temp_s2, s16 *, 0x18) == 0xE1) {
                                                var_v0 = var_s3 - 1;
                                                if ((M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) != (M2C_FIELD(temp_s2, u16 *, 0x22) & 0x10)) {
                                                    if (func_8003C518(M2C_FIELD(temp_s1, s16 *, 0x120), M2C_FIELD(temp_s1, s16 *, 0x122), temp_s0) & 0xFFFF) {
                                                        M2C_FIELD(temp_s1, s16 *, 0x18A) = 1;
                                                        M2C_FIELD(temp_s0, u16 *, 0xE4) = (u16) M2C_FIELD(temp_s1, u16 *, 0);
                                                        M2C_FIELD(temp_s0, u16 *, 0x5A) = 0x41U;
                                                        M2C_FIELD(temp_s1, s16 *, 0x5A) = 0x42;
                                                        M2C_FIELD(temp_s0, s16 *, 0x18C) = 0;
                                                        M2C_FIELD(temp_s1, s16 *, 0x18C) = 0;
                                                        M2C_FIELD(temp_s0, u16 *, 0x12A) = (u16) M2C_FIELD(temp_s1, u16 *, 0);
                                                        M2C_FIELD(temp_s1, u16 *, 0x12A) = (u16) M2C_FIELD(temp_s0, u16 *, 0);
                                                        func_80041F70(temp_s2, temp_s1, temp_s0, D_801731C0);
                                                        return;
                                                    }
                                                    var_v0 = var_s3 - 1;
                                                    goto block_17;
                                                }
                                            }
                                        }
                                        goto block_17;
                                    }
                                    var_v0 = var_s3 - 1;
                                    goto block_17;
                                }
                            }
                        }
                    }
                }
            }
            goto block_17;
        }
block_16:
        var_v0 = var_s3 - 1;
block_17:
        var_s3 = var_v0;
        if (!(var_v0 & 0xFFFF)) {

        } else {
            goto loop_3;
        }
    }
}
