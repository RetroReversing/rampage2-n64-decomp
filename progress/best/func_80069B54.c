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

extern u8 D_80090C9F;
extern u8 D_80090E0C;
extern s8 D_800D0DA8;
extern s8 *D_800D0DAC;

void func_80069B54(void *arg0) {
    s8 *temp_v1;
    s8 *var_v1;
    
    short temp_t1;
    s8 temp_t2;
    u8 var_v0;
    u8 temp_v0;

    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x34), u8 *, 1);
    if (temp_v0 == 0xFF) {
        do { temp_t1 = (D_80090C9F - 1) & 0xFF;
        var_v1 = M2C_FIELD(((M2C_FIELD(arg0, u8 *, 2) * 0x18) + (*(s32 *)&D_80090E0C)), s8 **, 0x10);
        (*(u8 *)&D_800D0DA8) = temp_t1;
        var_v0 = temp_t1;
        D_800D0DAC = var_v1; } while (0);
        if (D_80090C9F != 0) {
            do {
                temp_t1 = var_v0;
                temp_t2 = (var_v0 - 1) & 0xFF;
                var_v0 = temp_t2;
                *var_v1 = 0xFF;
                var_v1 += 1;
            } while (temp_t1 != 0);
            D_800D0DAC = var_v1;
            (*(u8 *)&D_800D0DA8) = temp_t2;
        }
    } else {
        do { temp_v1 = M2C_FIELD(((M2C_FIELD(arg0, u8 *, 2) * 0x18) + (*(s32 *)&D_80090E0C)), s32 *, 0x10) + temp_v0;
        *temp_v1 = 0xFF; } while (0);
        D_800D0DAC = temp_v1;
    }
}
