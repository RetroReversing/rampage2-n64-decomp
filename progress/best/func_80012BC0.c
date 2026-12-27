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

extern struct { void * value; } D_801731C0;
s32 func_800306EC(void);
void *func_80023E44(M2C_UNK, s32, s32, s32);        /* extern */
extern M2C_UNK D_800850C8;
extern M2C_UNK D_800850CC;
extern M2C_UNK D_800981E0;
extern s32 D_801731DC;

s32 func_80012BC0(s32 arg0, s16 arg1, void *arg2) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_v1;
    u16 var_v0;
    void *temp_s1;
    void *temp_v0_2;
    void *temp_v1;

    temp_s1 = D_801731C0.value;
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    temp_v1 = M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x34);
    temp_a2 = M2C_FIELD(temp_v1, u16 *, 0x20) - M2C_FIELD(temp_v1, u16 *, 10);
    temp_a1 = M2C_FIELD(temp_v1, u16 *, 0x22) - M2C_FIELD(temp_v1, u16 *, 0x8);
    var_a0 = temp_a1;
    if (M2C_FIELD(D_801731C0.value, u16 *, 0x22) & 0x10) {
        var_a0 = -temp_a1;
        var_v0 = M2C_FIELD(temp_v0, u16 *, 4) | 0x10;
    }
 else {
        var_v0 = M2C_FIELD(temp_v0, u16 *, 4) & 0xFFEF;
    }
    M2C_FIELD(temp_v0, u16 *, 4) = var_v0;
    M2C_FIELD(temp_v0, s16 *, 0x10) = (s16) (M2C_FIELD(D_801731C0.value, u16 *, 0x14) + var_a0);
*(short *) ((char *) temp_v0 + 0x14) = (*(unsigned short *) ((char *) temp_s1 + 0x18)) + var_a0;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x1005;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x28) = &D_800981E0;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x4F0000D6;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x720;

    temp_v0_2 = func_80023E44(0x4F0000D6, temp_a1, temp_a2, temp_v0);
    D_801731C0.value = temp_v0_2;
    if (temp_v0_2 == NULL) {
        D_801731C0.value = temp_s1;
        return 1;
    }
    M2C_FIELD(arg2, M2C_UNK **, 0) = temp_v0_2;
    M2C_FIELD(arg2, s16 *, 8) = arg1;
    M2C_FIELD(arg2, s16 *, 0xA) = 1;
    temp_v1_2 = (arg0 & 0xFFFF) * 8;
    M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x94) = arg2;
    M2C_FIELD(D_801731C0.value, s32 *, 0x10) = (s32) *(M2C_UNK *)((s8 *)&D_800850CC + temp_v1_2);
    var_v1 = *(M2C_UNK *)((s8 *)&D_800850C8 + temp_v1_2);
    if (M2C_FIELD(D_801731C0.value, u16 *, 0x22) & 0x10) {
        var_v1 = -var_v1;
    }
    M2C_FIELD(D_801731C0.value, s32 *, 0xC) = var_v1;
    D_801731C0.value = temp_s1;
    return 0;
}
