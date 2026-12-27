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

s32 func_8003BA80();
s32 func_80060F30();
extern s16 D_800813E6;
extern char D_80153F94[];
extern u16 D_80158AFE;
extern void *D_801731C0;

void func_8003C1FC(u16 *arg0) {
    s32 staged_field_global0;
    s16 temp_a1;
    s16 temp_v1_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a3;
    s32 var_v0;
    void *temp_a2;
    void *temp_s0;

    if ((D_80158AFE != 0) && (var_a3 = 7, ((M2C_FIELD(D_801731C0, s32 *, 0x10) > 0x580000) != 0))) {
loop_2:
        temp_v1 = var_a3 & 0xFFFF;
        if (*arg0 != temp_v1) {
            temp_s0 = (temp_v1 * 0x21C) + D_80153F94;
            var_v0 = var_a3 - 1;
            if (M2C_FIELD(temp_s0, u16 *, 0x58) & 1) {
                if (M2C_FIELD(temp_s0, u16 *, 0xDC) != 0) {
                    var_v0 = var_a3 - 1;
                    if (M2C_FIELD(temp_s0, u16 *, 0x5A) != 0x37) {
                        var_v0 = var_a3 - 1;
                        if (M2C_FIELD(temp_s0, u16 *, 0x1B0) == 0) {
                            temp_a2 = M2C_FIELD(temp_s0, s32 **, 0x68);
                            temp_a1 = M2C_FIELD(temp_a2, s16 *, 0x14);
                            temp_v1_2 = M2C_FIELD(D_801731C0, s16 *, 0x14);
                            temp_v0 = temp_a1 - temp_v1_2;
                            if (temp_v0 >= 0) {
                                var_v0 = var_a3 - 1;
                                if (temp_v0 < 0x13) {
                                goto block_11;
                            }
                                else {
                                    goto block_16;
                                }}
                            var_v0 = var_a3 - 1;
                            if ((temp_v1_2 - temp_a1) < 0x13) {
block_11:
                                var_v0 = var_a3 - 1;
                                if (M2C_FIELD(temp_a2, s16 *, 0x18) == 0xE1) {
                                    staged_field_global0 = D_800813E6;
                                    M2C_FIELD(temp_s0, u16 **, 0x180) = arg0;
                                    if (staged_field_global0 != 0) {
                                        func_8003BA80(arg0, temp_s0);
                                    }
                                    func_80060F30(temp_s0, 5);
                                    M2C_FIELD(temp_s0, u16 *, 0x5A) = 0xEU;
                                    M2C_FIELD(D_801731C0, s32 *, 0x10) = -0x50000;
                                    return;
                                }
                                goto block_16;
                            }
                            goto block_16;
                        }
                    }
                    goto block_16;
                }
                goto block_15;
            }
            goto block_16;
        }
block_15:
        var_a3 = var_a3 - 1;
block_16:
        if (!(var_a3 & 0xFFFF)) {

        } else {
            goto loop_2;
        }
    }
}
