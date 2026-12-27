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

s32 func_80001414(M2C_UNK, M2C_UNK);                /* extern */
void *func_80023E44(s32);  /* extern */
void *func_800306EC();                              /* extern */
s16 func_8003F1F0(s16, s16);                        /* extern */
extern M2C_UNK D_8009D144;
extern struct { void * value; } D_801731C0;
extern void *D_801731DC;

s32 func_80012D48(s16 arg0, void *arg1) {
    s16 var_a0_2;
    s32 temp_a1;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_s3;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;

    temp_s1 = D_801731C0.value;
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    temp_v1 = M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x34);
    var_s3 = 0;
    temp_a1 = (M2C_FIELD(temp_v1, u16 *, 0x12) - M2C_FIELD(temp_v1, u16 *, 0x8)) - 5;
    var_a0 = temp_a1;
    if (M2C_FIELD(D_801731C0.value, u16 *, 0x10) & 0x10) {
        var_a0 = -temp_a1;
    }
 else {
        var_s3 = 1;
    }
    do {
 M2C_FIELD(temp_v0, s16 *, 0x10) = (s16) (M2C_FIELD(D_801731C0.value, u16 *, 0x14) + var_a0);
 } while (0);
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x1005;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x721;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x4F0000D8;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x28) = &D_8009D144;

    temp_v0_2 = func_80023E44(temp_a1);
    D_801731C0.value = temp_v0_2;
    if (temp_v0_2 == NULL) {
        D_801731C0.value = temp_s1;
        return 1;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v0_2;
    M2C_FIELD(arg1, s16 *, 8) = arg0;
    M2C_FIELD(arg1, s16 *, 0xA) = 1;
    M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x94) = arg1;
    M2C_FIELD(D_801731C0.value, s32 *, 0x10) = (s32) -(((func_80001414(0x7F, 1) & 3) + 0xE) << 0xF);
    temp_v0_3 = M2C_FIELD(temp_s1, M2C_UNK **, 0x68);
    if (temp_v0_3 != NULL) {
        temp_s0 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0x68);
        if (func_8003F1F0(M2C_FIELD(temp_s1, s16 *, 0x14), M2C_FIELD(temp_s0, s16 *, 0x14)) << 0x8000) {
            var_a0_2 = -func_8003F1F0(M2C_FIELD(temp_s1, s16 *, 0x14), M2C_FIELD(temp_s0, s16 *, 0x14));
        }
 else {
            var_a0_2 = func_8003F1F0(M2C_FIELD(temp_s1, s16 *, 0x14), M2C_FIELD(temp_s0, s16 *, 0x14));
        }
        var_a0_3 = ((var_a0_2 >> 5) << 0xF) + 0x4000;
    }
 else {
        var_a0_3 = ((func_80001414(0x7F, 1) & 7) + 2) << 0xF;
    }
    if (var_s3 & 0xFFFF) {
        var_a0_3 = -var_a0_3;
    }
    M2C_FIELD(D_801731C0.value, s32 *, 0xC) = var_a0_3;
    D_801731C0.value = temp_s1;
    return 0;
}
