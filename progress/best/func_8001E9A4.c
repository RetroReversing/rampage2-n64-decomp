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

s32 func_8001E560();
extern char D_80153F94[];

s32 func_8001E9A4(s32 arg0, u16 *arg1, void *arg2, s32 arg3) {
    s32 temp_a0;
    s32 temp_v0_2;
s32 __repair_phase_temp_v0_2;
    s16 var_t1;
    s32 var_v0;
    
    s32 var_v1;
    u16 temp_v0;
    u16 temp_v1;
    void *temp_t0;

    var_t1 = 7;
    temp_a0 = arg0;
    var_v1 = 7 & 0xFFFF;
    for (;;) {
        if (var_v1 != *arg1) {
            temp_v0_2 = var_t1 - 1;
            if ((M2C_FIELD((temp_t0 = (var_v1 * 0x21C) + D_80153F94), u16 *, 0x58) & 1) && (temp_v0 = M2C_FIELD(temp_t0, u16 *, 0x1B0), temp_v0_2 = var_t1 - 1, (((temp_v0 != 0) & (temp_v0 == 1)) != 0)) && (temp_v0_2 = var_t1 - 1, (M2C_FIELD(temp_t0, u16 *, 0x1B2) == (arg3 & 0xFFFF)))) {
                temp_v1 = M2C_FIELD(temp_t0, u16 *, 0x1B4);
                __repair_phase_temp_v0_2 = temp_v1 - temp_a0;
                if (__repair_phase_temp_v0_2 >= 0) {
                    var_v0 = 1;
                    if (__repair_phase_temp_v0_2 >= 2) {
                        temp_v0_2 = var_t1 - 1;
                        goto block_10;
                    }
                } else {
                    var_v0 = 1;
                    if ((temp_a0 - temp_v1) >= 2) {
                        goto block_9;
                    }
                }
            } else {
                goto block_10;
            }
        } else {
block_9:
            var_v0 = var_t1 - 1;
block_10:
            var_v1 = var_v0 & 0xFFFF;
            if (!(var_v0 & 0xFFFF)) {
                var_v0 = func_8001E560((s32) arg1, arg2) & 0xFFFF;
            } else {
                { long long phantom_wide = arg0; }
                continue;
            }
        }
        break;
    }
    return var_v0;
}
