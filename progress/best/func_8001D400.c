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
extern s32 D_801731B0;
extern s16 D_80173294;

s32 func_8001D400(s32 arg0, void *arg1) {
    u8 __repair_frame[8];
    int temp_v0 ;
    int var_a2 ;
    int var_t0 ;
    

    do { { long long phantom_wide = arg0; } } while (0);
    temp_v0 = M2C_FIELD(arg1, s16 *, 0xE);
    var_a2 = temp_v0;
    var_t0 = arg0;
    if (temp_v0 < D_800D46A8) {
        var_a2 = (1 + D_80173294) + (var_a2);
    }
    if (arg0 < D_800D46A8) {
        var_t0 = arg0 + (1 + D_80173294);
    }
    temp_v0 = 0;
    if ((u32) (((var_a2 - var_t0) + 0x12) & 0xFFFF) < 0x2DU) {
        { long long phantom_wide2 = arg0; }
        temp_v0 = 0;
        if (M2C_FIELD(arg1, u16 *, 0x28) == 0) {
            D_801731B0 = 0xE0;
            temp_v0 = 1;
        }
    }
    return temp_v0;
}
