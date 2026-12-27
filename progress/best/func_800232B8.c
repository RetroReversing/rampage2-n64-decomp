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

s16 func_8003F1F0(s32, s32);                        /* extern */
extern u16 D_800D46A8;
extern u16 D_801203E4;
extern M2C_UNK D_8015939E;
extern u16 D_80173294;

s32 func_800232B8(void) {
    M2C_UNK *var_s0;
    s16 temp_v0;
    s16 var_s2;
    s32 temp_s4;
    short temp_v0_2;
    s32 var_s3;
    s32 var_v0_2;
    u16 var_s1;
    u16 var_v0;

    var_s1 = D_801203E4;
    var_s3 = 0;
    var_s2 = 0x270F;
    if (var_s1 != 0) {
        temp_s4 = (D_80173294 & (D_800D46A8 + 0xC8)) << 0x10;
        var_s0 = D_8015939E;
        loop_0: {
            if ((u16) M2C_FIELD(var_s0, u16 *, 6) < 9U) {
                temp_v0 = func_8003F1F0((s32) (M2C_FIELD(var_s0, s16 *, -0xA) + M2C_FIELD(var_s0, s16 *, 0)) >> 1, temp_s4 >> 0x10);
                if (temp_v0 < 0) {
                    var_v0 = var_s1 - 1;
                    if (var_s2 >= -temp_v0) {
                        var_v0_2 = temp_v0 << 0x10;
                        goto block_10;
                    }
                } else {
                    var_v0_2 = temp_v0 << 0x10;
                    if (var_s2 < temp_v0) {
                        var_v0 = var_s1 - 1;
                    } else {
block_10:
                        temp_v0_2 = var_v0_2 >> 0x10;
                        var_s2 = (s16) temp_v0_2;
                        if (temp_v0_2 < 0) {
                            var_s2 = -var_s2;
                        }
                        var_s3 = temp_v0_2 < 1;
                        goto block_13;
                    }
                }
            } else {
block_13:
                var_v0 = var_s1 - 1;
            }
            var_s1 = var_v0;
        } do { var_s0 += 353; if (var_v0 & 0xFFFF) { goto loop_0; } } while (0);
    }
    return var_s3;
}
