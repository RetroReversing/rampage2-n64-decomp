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

extern s16 D_80120166;
extern u8 D_80173294;

void func_8002A484(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_a3;
    
    s32 var_a0;
    s32 var_a3;

    temp_a3 = M2C_FIELD(arg0, s32 *, 0x14);
    if (D_80120166 <= 0) {
        var_a3 = temp_a3 + arg2;
        if (var_a3 > 0) {
            { long long phantom_wide = arg1; }
            var_a0 = ((M2C_FIELD(arg0, s16 *, 0x32) << 0x10) - 1); temp_a3 = var_a0 - ((*(s32 *)&D_80173294) & 0x03FFFFFF);
            var_a0 = temp_a3;
            if (temp_a3 < 0) {
                var_a0 = -temp_a3;
            }
            if (var_a3 >= var_a0) {
                var_a3 += -1 - ((*(s32 *)&D_80173294) & 0x03FFFFFF);
            }
        }
    } else {
        
        if (((temp_a3 + arg1) < 0) && (((M2C_FIELD(arg0, s16 *, 0x32) << 0x10) + (temp_a3 + arg1)) <= 0)) {
            var_a3 = var_a3; var_a3 += 1 + ((*(s32 *)&D_80173294) & 0x03FFFFFF);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_a3;
}
