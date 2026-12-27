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

void *func_80032B14();
s32 func_8003B830();
extern char D_80153F94[];
extern void *D_801731C0;

void *func_800329F4(void *arg0) {
    s32 kc_;
    s32 var_s2;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 temp_a0;
    u16 temp_v1;
    void *temp_s0;
    void *var_v0;

    var_s2 = 7;
    var_v0_2 = 7 & 0xFFFF;
    for (;;) {
        var_v0_3 = (var_v0_2 * 0x21C);
 temp_s0 = var_v0_3 + D_80153F94;
        var_v0_3 = 0 - 1;
        if ((M2C_FIELD(temp_s0, u16 *, 0x58) & 1) && (var_v0_3 = 0 - 1, (M2C_FIELD(temp_s0, u16 *, 0x1B0) != 0)) && (temp_a0 = M2C_FIELD(func_80032B14(M2C_FIELD(arg0, s32 *, 0x10)), u16 *, 0x1E), var_v0_3 = var_s2 - 1, (temp_a0 == M2C_FIELD(temp_s0, u16 *, 0x1B2))) && (((M2C_FIELD(arg0, u16 *, 4) == 0xC) && (temp_a0 == (kc_ = 3))) || ((temp_v1 = M2C_FIELD(arg0, u16 *, 0x1E), (temp_v1 == 1)) && (temp_a0 == temp_v1)) || ((var_v0_3 = var_s2 - 1, (temp_v1 == 2)) && (temp_a0 == temp_v1)))) {
            var_v0 = temp_s0;
            if (!(func_8003B830(M2C_FIELD(D_801731C0, s16 *, 0x14), M2C_FIELD(D_801731C0, s16 *, 0x18), 0xA, 0xF, temp_s0) & 0xFFFF)) {
                var_v0_3 = var_s2 - 1;
                goto block_12;
            }
        }
 else {
block_12:
            var_v0_2 = (u16)(var_v0_3);
            if (!(var_v0_3 & 0xFFFF)) {
                var_v0 = NULL;
            }
 else {
                continue;
            }
        }
        break;
    }
    return var_v0;
}
