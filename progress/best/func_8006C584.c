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

void alSynSetVol(void *, void *, s32, s32); /* matched callee */
extern s32 D_80090CB0;
extern u8 D_80090E6C;
extern u8 D_80090E6C;
extern s32 D_80090CB0;
extern s32 D_800D0E38;
extern void *D_800D1160;

void func_8006C584(void *arg0) {
    volatile u64 scratch;
    u32 temp_t5;
    u32 var_v1;
    void *temp_a1;
    void *var_v0;

    temp_a1 = (M2C_FIELD(arg0, u8 *, 3) * 0x50) + D_800D0E38;
    if (M2C_FIELD(temp_a1, u8 *, 3) == 0) {
        var_v0 = M2C_FIELD(arg0, M2C_UNK **, 8);
        D_800D1160 = temp_a1;
        var_v1 = (u32) (M2C_FIELD(arg0, u8 *, 6) * M2C_FIELD(var_v0, u8 *, 1) * M2C_FIELD(temp_a1, u8 *, 0xD) * D_80090E6C) >> 0xD;
    }
 else {
        var_v0 = M2C_FIELD(arg0, M2C_UNK **, 8);


    }
    temp_t5 = (u32) (M2C_FIELD(var_v0, u8 *, 0x6) * var_v1) >> 7;

    if (D_80090CB0 != 0) {
        (*(u32 *) &D_800D1160) = temp_t5;
        alSynSetVol((*(void * *) &D_80090CB0), (M2C_FIELD(arg0, u8 *, 19) * 0x1C) + D_80090CB0, (s32) (s16) temp_t5, M2C_FIELD(var_v0, u16 *, 0xE) * 0x3E8);
    }
    M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) & 0xFFDF);
}
