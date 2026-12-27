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

void func_80015268();
s32 func_8001123C();
s16 func_8003F1F0();
extern char D_80153F94[];
extern void *D_801731C0;

void func_80011034(void *arg0) {
    s32 var_a0;
    s16 temp_a1;
    s16 temp_a3;
    s16 temp_v0;
    s32 temp_a0_2;
    s32 temp_v1_2;
    s32 var_s3;
  s32 var_s3_web;
    s32 var_v0;
    u16 var_v1;
    u16 temp_a0;
    u16 temp_v1;
    u16 var_a2;
    void *temp_s0;
    void *temp_s1;

    var_s3 = 7;
    var_v1 = 7;
    loop_0: {
        temp_s0 = (var_v1 * 0x21C) + D_80153F94;
        var_v0 = var_s3 - 1;
        if (M2C_FIELD(temp_s0, u16 *, 0x58) & 1) {
            var_v0 = var_s3 - 1;
            if ((M2C_FIELD(temp_s0, u16 *, 0xDC) != 0) && ((temp_s1 = M2C_FIELD(temp_s0, s32 **, 0x68), (M2C_FIELD(arg0, u16 *, 0xA) == 1)) || (var_v0 = var_s3 - 1, (M2C_FIELD(temp_s0, u16 *, 0x1B0) == 0)))) {
                temp_v0 = func_8003F1F0(arg0, M2C_FIELD(temp_s1, s16 *, 0x14), M2C_FIELD(D_801731C0, s16 *, 0x14));
                if (0 <= temp_v0) {
                    var_v0 = var_s3 - 1;
                    if (temp_v0 >= 0x31) {

                    } else {
block_11:
                        temp_a0 = M2C_FIELD(D_801731C0, u16 *, 0x18);
                        temp_v1 = M2C_FIELD(temp_s1, u16 *, 0x30);
                        temp_a3 = temp_a0 - ((s32) (M2C_FIELD(D_801731C0, u16 *, 0x30) << 0x10) >> 0x11);
                        var_a2 = M2C_FIELD(temp_s1, u16 *, 0x18);
                        temp_a1 = var_a2 - ((s32) (temp_v1 << 0x10) >> 0x11);
                        if ((s16) temp_a0 >= (s16) var_a2) {
                            temp_a0_2 = temp_a1 - temp_a3;
                            temp_v1_2 = (s16) temp_v1 - 4;
                            if (temp_a0_2 >= 0) {
                                var_v0 = var_s3 - 1;
                                if (temp_v1_2 < temp_a0_2) {

                                } else {
                                    goto block_16;
                                }
                            } else {
                                var_v0 = var_s3 - 1;
                                if (temp_v1_2 >= (temp_a3 - temp_a1)) {
                                    goto block_16;
                                }
                            }
                        } else {
block_16:
                            var_a2 = M2C_FIELD(arg0, u16 *, 0xA);
                            if (var_a2 == 1) {
                                var_a0 = 0xF;
                                var_a2 = 1;
                              func_8001123C(var_a0, temp_s0, var_a2);
                            } else if ((s16) M2C_FIELD(temp_s1, u16 *, 0x18) != 0xE1) {
                                func_80015268(temp_s0);
                                var_a2 = M2C_FIELD(arg0, u16 *, 0xA);
                                var_a0 = 0;
                              func_8001123C(var_a0, temp_s0, var_a2);
                            } else if (!(M2C_FIELD(temp_s1, u16 *, 0x22) & 0x10)) {
                                var_a0 = 0x22;
                                if ((s16) temp_v0 < 0) {
                                    var_a0 = 0xA;
                                }
                              func_8001123C(var_a0, temp_s0, var_a2);
                            } else {
                                var_a0 = 0xA;
                                if ((temp_v0 << 0x10) <= 0) {
                                    var_a0 = 0x22;
                                }
                              func_8001123C(var_a0, temp_s0, var_a2);
                            }
                            var_v0 = var_s3 - 1;
                        }
                    }
                } else {
                    var_v0 = var_s3 - 1;
                    if (-temp_v0 < 0x31) {
                        goto block_11;
                    }
                }
            }
        }
        var_s3_web = var_v0;
        var_v1 = var_s3_web;
    } if (var_v0 & 0xFFFF) { goto loop_0; }
}
