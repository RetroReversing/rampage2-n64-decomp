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

s32 alSynAllocVoice(void *, void *, void *); /* matched callee */
M2C_UNK alSynStartVoiceParams(void *, s32, void *, f32, u32, s32, s32, s32); /* extern */
f32 func_8006AF00(s32);                             /* extern */
extern u8 D_80090E6C;
extern u8 D_80090E6C;
extern u8 D_80090E74;
extern f64 D_800C2080;
extern f64 D_800C2088;
extern s32 D_800CE820;
extern s32 D_800D0E38;
extern void *D_800D10C0;
extern u32 D_800D10BC;
extern s16 D_800D10C4;
extern s32 D_800D10C8;
extern s16 D_800D10CC;
extern s16 D_800D10CE;
extern f32 D_800D10D4;
extern s32 D_800D10D8;
extern void *alGlobals;

void func_8006AF64(void *arg0) {
    volatile u64 scratch;
    f32 temp_fv0;
    s16 temp_v0;
    s8 var_v0;
    s32 temp_t5;
    u32 var_t0;
    u8 temp_v0_2;
    void *temp_t1;
    void *temp_v1;
    void *var_v1;

    temp_t1 = (M2C_FIELD(arg0, u8 *, 3) * 0x50) + D_800D0E38;
    if (D_80090E74 != 0) {
        var_v1 = M2C_FIELD(arg0, M2C_UNK **, 8);
        var_v0 = (M2C_FIELD(temp_t1, u8 *, 0xE) + M2C_FIELD(var_v1, s8 *, 14)) - 0x40;
        if (var_v0 >= 0x80) {
            var_v0 = 0x7F;
        }
        D_800D10C4 = var_v0;
        if (var_v0 < 0) {
            D_800D10C4 = 0;
        }
    }
 else {

        D_800D10C4 = 0x40;
    }
    if (M2C_FIELD(temp_t1, u8 *, 3) == 0) {
        var_t0 = (u32) (M2C_FIELD(arg0, u8 *, 6) * M2C_FIELD(var_v1, u8 *, 6) * M2C_FIELD(temp_t1, u8 *, 0xD) * D_80090E6C) >> 0xD;
    }
 else {
        var_t0 = (u32) (M2C_FIELD(arg0, u8 *, 1) * M2C_FIELD(var_v1, u8 *, 13) * M2C_FIELD(temp_t1, u8 *, 0xD) * D_80090E6C) >> 0xD;
    }
    temp_v0 = M2C_FIELD(temp_t1, s16 *, 6);
    D_800D10BC = (u32) (M2C_FIELD(var_v1, u8 *, 0x6) * var_t0) >> 13;

    if (temp_v0 == 0) {
        D_800D10C8 = 0;
    }
 else if (temp_v0 > 0) {
        D_800D10C8 = (s32) ((f64) (M2C_FIELD(var_v1, s8 *, 9) * temp_v0) * D_800C2080);
    }
 else {
        D_800D10C8 = (s32) ((f64) (M2C_FIELD(var_v1, s8 *, 8) * temp_v0) * D_800C2088);
    }
    temp_v0_2 = M2C_FIELD(arg0, u8 *, 4);
    if (((s32) temp_v0_2 >= 0) && ((s32) temp_v0_2 < 0x80)) {
        D_800D10CC = (s16) temp_v0_2;
    }
 else {
        D_800D10CC = 0x7F;
    }
    D_800D10CE = 0;
    D_800D10CE = 0;
    alSynAllocVoice(alGlobals, (M2C_FIELD(arg0, u8 *, 2) * 0x1C) + D_800CE820, &D_800D10CC);
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 5);
    temp_fv0 = func_8006AF00((M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x8), s32 *, 0xC) + D_800D10C8 + ((M2C_FIELD(arg0, u8 *, 4) - M2C_FIELD(temp_v1, u8 *, 4)) * 0x64)) - M2C_FIELD(temp_v1, s8 *, 5));
    D_800D10D4 = temp_fv0;
    temp_t5 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), u16 *, 0xC) * 0x3E8;

    alSynStartVoiceParams(alGlobals, (M2C_FIELD(arg0, u8 *, 2) * 0x1C) + D_800D10C0, M2C_FIELD(arg0, M2C_UNK **, 0xC), temp_fv0, D_800D10BC, (s32) D_800D10C4, (s32) M2C_FIELD(D_800D10C0, u8 *, 0xC), temp_t5);
}
