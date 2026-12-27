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
extern struct { void *value; } D_801731DC;
s32 func_800306EC(void);
s16 func_8003F1F0(s16 arg0, s16 arg1);
void *func_80023E44(M2C_UNK, s32, s32, void *);     /* extern */
extern M2C_UNK D_8009D144;

s32 func_80013610(s16 arg0, void *arg1) {
    s16 temp_s2;
    s16 temp_s3;
    s16 var_v1;
    s32 temp_a2;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_v1_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_s1 = D_801731C0.value;
    temp_v0 = func_800306EC();
    D_801731DC.value = temp_v0;
    temp_v0_2 = M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x34);
    temp_v1 = (M2C_FIELD(temp_v0_2, u16 *, 0x10) - M2C_FIELD(temp_v0_2, u16 *, 0xA)) - 5;
    var_a1 = temp_v1;
    temp_a2 = (M2C_FIELD(temp_v0_2, u16 *, 0x12) - M2C_FIELD(temp_v0_2, u16 *, 18)) - 5;
    if (M2C_FIELD(D_801731C0.value, u16 *, 0x12) & 0x10) {
        var_a1 = -temp_v1;
*(short *) ((char *) temp_v0 + 0x10) = (*(unsigned short *) ((char *) temp_s1 + 0x14)) + var_a1;
    }
    M2C_FIELD(temp_v0, s16 *, 0x14) = (s16) (M2C_FIELD(D_801731C0.value, u16 *, 0x18) + var_a1);
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x1005;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x721;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x4F0000D8;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x28) = &D_8009D144;

    temp_v0_3 = func_80023E44(0x4F0000D8, var_a1, temp_a2, temp_v0);
    D_801731C0.value = temp_v0_3;
    if (temp_v0_3 == NULL) {
        D_801731C0.value = temp_s1;
        return 1;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v0_3;
    M2C_FIELD(arg1, s16 *, 4294967295) = arg0;
    M2C_FIELD(arg1, s16 *, 0xA) = 1;
    M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x94) = arg1;
    temp_v0_4 = M2C_FIELD(temp_s1, M2C_UNK **, 0x68);
    if (temp_v0_4 != NULL) {
        temp_s0 = M2C_FIELD(temp_v0_4, M2C_UNK **, 0x68);
        if (temp_s0 != NULL) {
            var_a0 = 0xFFF70000;
            if ((s16) M2C_FIELD(D_801731C0.value, u16 *, 0x18) < M2C_FIELD(temp_s0, s16 *, 0x18)) {
                var_a0 = 0xFFF90000;
            }
            M2C_FIELD(D_801731C0.value, s32 *, 0x10) = var_a0;
            temp_s2 = M2C_FIELD(temp_s0, s16 *, 0x14);
            temp_s3 = (s16) M2C_FIELD(D_801731C0.value, u16 *, 0x14);
            if (func_8003F1F0(M2C_FIELD(temp_s1, s16 *, 0x14), temp_s2) << 0x8000) {
                var_v1 = -func_8003F1F0(M2C_FIELD(temp_s1, s16 *, 0x14), M2C_FIELD(temp_s0, s16 *, 0x14));
            }
 else {
                var_v1 = func_8003F1F0(M2C_FIELD(temp_s1, s16 *, 0x14), M2C_FIELD(temp_s0, s16 *, 0x14));
            }
            var_v1_2 = ((var_v1 >> 5) << 0xF) + 0x4000;
            if (temp_s2 < temp_s3) {
                var_v1_2 = -var_v1_2;
            }
            M2C_FIELD(D_801731C0.value, s32 *, 0xC) = var_v1_2;
        }
    }
    D_801731C0.value = temp_s1;
    return 0;
}
