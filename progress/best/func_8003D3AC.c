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

void *func_80023E44(s16, s32);            /* extern */
void *func_800306EC();                              /* extern */
extern void *D_801731DC;
extern void *D_8018CF9C;

void func_8003D3AC(void *arg0) {
    s16 temp_a0;
    s16 temp_a2;
    s16 temp_v0_2;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 var_a3;
    s32 *temp_v0_4;
    s32 var_a2;
    s32 var_v0;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_5;

    if (M2C_FIELD(arg0, M2C_UNK **, 0x18) != NULL) {
        temp_s0 = D_8018CF9C;
        temp_v0 = func_800306EC();
        M2C_FIELD(temp_v0, s32 *, 0xC) = 0x719;
        M2C_FIELD(temp_v0, s32 *, 0x20) = 0x300;
        M2C_FIELD(temp_s0, s16 *, 0x1C) = 2;
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xE) + 1;
        M2C_FIELD(temp_v0, s16 *, 0x10) = temp_v0_2;
        M2C_FIELD(temp_s0, s16 *, 0xC) = temp_v0_2;
        temp_v1 = M2C_FIELD(arg0, s16 *, 0x8A);
        temp_v0_3 = *M2C_FIELD(arg0, void ***, 0x70);
        var_a3 = temp_v1;
        temp_a0 = M2C_FIELD(arg0, u16 *, 0) - 1;
        var_a2 = M2C_FIELD(temp_v0_3, u16 *, 0x30) + M2C_FIELD(temp_v0_3, u16 *, 0x0);
        if (temp_v1 < 2) {
            var_a3 = 2;
        }
        if (temp_a0 < var_a3) {
            var_a3 = temp_a0;
        }
        M2C_FIELD(temp_s0, s16 *, 0xA) = var_a3;
        var_v0 = temp_a0 - var_a3;
loop_7:
        if ((var_v0 << 0x10) == 0) {
        temp_a2 = var_a2 + 0xC;
        M2C_FIELD(temp_v0, s16 *, 0x14) = temp_a2;
        temp_v0_4 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s32 **, 0);
        M2C_FIELD(temp_v0, s32 **, 0x28) = temp_v0_4;
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) *temp_v0_4;
        M2C_FIELD(temp_s0, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s32 *, 4);
        M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, u16 *, 8);
        D_801731DC = temp_v0;
        temp_v0_5 = func_80023E44(temp_a0, var_v0);
        temp_v1_2 = M2C_FIELD(temp_v0_5, u16 *, 0x18) - M2C_FIELD(temp_v0_5, u16 *, 0x1C);
        M2C_FIELD(temp_s0, s16 *, 0xE) = temp_v1_2;
        {
          __typeof__(((s16) (temp_v1_2 + M2C_FIELD(temp_v0_5, u16 *, 0x30))) + 0) callArg = (s16) (temp_v1_2 + M2C_FIELD(temp_v0_5, u16 *, 0x30));
          M2C_FIELD(temp_s0, M2C_UNK **, 0) = temp_v0_5;
          M2C_FIELD(temp_s0, s16 *, 0x1E) = callArg;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x18) = temp_s0;
        M2C_FIELD(temp_v0_5, M2C_UNK **, 0x94) = temp_s0;
        M2C_FIELD(temp_v0_5, M2C_UNK **, 0x90) = arg0;
        D_8018CF9C = temp_s0 + 0x20;
    }
        else {
            var_a2 += 0x18;
            var_v0 -= 1;
            goto loop_7;
        }
}
}
