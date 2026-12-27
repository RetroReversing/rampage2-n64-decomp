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

extern s16 D_800D46A8;
extern s32 D_80173294;

s32 func_800295C8(void *arg0, void *arg1) {
    s16 temp_v0;
    
    s16 var_a0_2;
    s16 var_a2_2;
    s16 var_a3;
    s32 temp_v0_2;
    s32 var_v0;
    u16 temp_t1;
    u16 var_a0;
    u16 var_a2;
    void *temp_t0;

    temp_v0 = M2C_FIELD(arg0, s16 *, 0x14);
    temp_t0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    var_a3 = temp_v0;
    if (temp_v0 < D_800D46A8) {
        var_a3 += (s32) (D_80173294 + 1) >> 0x10;
    }
    temp_t1 = M2C_FIELD(arg0, u16 *, 0x18);
    { void *__fence_temp_t0; do { __fence_temp_t0 = temp_t0; } while (0); var_a0 = M2C_FIELD(__fence_temp_t0, u16 *, 0x22); }
    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x10) & 0x10;
    if (temp_v0_2 != 0) {
        var_a0 = (u16) -(s32) var_a0;
    }
    var_a2 = M2C_FIELD(temp_t0, u16 *, 0x14);
    var_a0_2 = var_a0 + var_a3;
    if (temp_v0_2 != 0) {
        var_a2 = (u16) -(s32) var_a2;
    }
    var_a2_2 = var_a2;
    var_a2_2 += var_a3;
    if (temp_v0_2 != 0) {
        var_a3 = var_a0_2;
        var_a0_2 = var_a2_2;
        var_a2_2 = var_a3;
    }
    if ((var_a0_2 < M2C_FIELD(arg1, s16 *, 0x11C)) & (M2C_FIELD(arg1, s16 *, 0x118) < var_a2_2)) {
        var_v0 = 0;
        var_v0 = ((s16) M2C_FIELD(arg1, u16 *, 0x11A) < (s16) (M2C_FIELD(temp_t0, u16 *, 0x16) + temp_t1)) & ((s16) (M2C_FIELD(temp_t0, u16 *, 0x12) + temp_t1) < (s16) M2C_FIELD(arg1, u16 *, 0x11E));
    }
    return var_v0;
}
