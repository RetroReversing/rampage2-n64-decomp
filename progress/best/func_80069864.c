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

extern u8 D_80090CA7;
extern void *D_80090E10;
extern s8 D_800D0D8A;
extern volatile u8 D_800D0D8B;
extern void *D_800D0D8C;

void func_80069864(void *arg0) {
    s8 temp_t8;
    s8 temp_t8_2;
    s8 temp_v0;
    s8 var_a3;
    u8 temp_a0;
    u8 temp_t6;
    void *temp_v0_2;
    void *var_v1;

    D_800D0D8B = M2C_FIELD(D_80090E10, u8 *, 9);
    if ((D_800D0D8B != 0) && (var_v1 = M2C_FIELD(D_80090E10, M2C_UNK **, 0x10), D_800D0D8C = var_v1, temp_t8 = (D_80090CA7 - 1) & 0xFF, var_a3 = temp_t8, D_800D0D8A = temp_t8, (D_80090CA7 != 0))) {
loop_2:
        temp_v0 = var_a3;
        var_a3 = temp_v0;
        if (M2C_FIELD(var_v1, u8 *, 0) != 0) {
            do {
 temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
 } while (0);
            temp_a0 = M2C_FIELD(var_v1, u8 *, 1);
            if (M2C_FIELD(temp_v0_2, u8 *, 1) == temp_a0) {
                D_800D0D8A = var_a3;
                M2C_FIELD(var_v1, s16 *, 2) = (s16) (M2C_FIELD(temp_v0_2, u8 *, 2) | (M2C_FIELD(temp_v0_2, u8 *, 3) << 8));
                D_800D0D8C = var_v1;
                M2C_FIELD(var_v1, M2C_UNK (**)(void), 4)();
                return;
            }
            temp_t6 = D_800D0D8B - 1;

            if (!(temp_t6 & 0xFF)) {
                D_800D0D8A = var_a3;
                goto block_10;
            }
            goto block_8;
        }
block_8:
        temp_t8_2 = (var_a3 - 1) & 0xFF;

        var_v1 += 8;
        if (temp_v0 == 0) {
            D_800D0D8A = temp_t8_2;
block_10:
            D_800D0D8C = var_v1;
        }
 else {
            goto loop_2;
        }
    }
}
