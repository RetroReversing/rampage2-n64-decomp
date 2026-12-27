/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK D_80090D20;
extern s32 D_80090E08[];
extern s32 D_80090E0C;
extern void *D_80090E10;
extern s16 D_800D0DCC;
extern s16 D_800D0DCE;
extern s32 D_800D0DD0;
extern u8 D_800D0DD4;
extern u8 *D_800D0DD8;
extern void *D_800D0DDC;
extern void *D_800D0DE0;

void func_80069EC8(void *arg0) {
    M2C_UNK *__base_D_80090D20;
    s16 temp_a3;
    s16 temp_t7;
    s16 temp_v1;
    s16 var_v1;
    s32 temp_a3_2;
    u8 *var_a2;
    u8 temp_t9;
    u8 temp_v0_3;
    u8 var_a1;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    temp_a3_2 = (M2C_FIELD(temp_v0, u8 *, 2) << 8);
 D_800D0DCC = M2C_FIELD(temp_v0, u8 *, 1) | temp_a3_2;
    if ((D_800D0DCC >= 0) && (D_800D0DCC < M2C_FIELD(arg0, s16 *, 0x18)) && (temp_v0_2 = (M2C_FIELD(arg0, u8 *, 2) * 0x18) - D_80090E0C, temp_v1 = *(u8 *)(M2C_FIELD(M2C_FIELD(D_80090E10, M2C_UNK **, 0xC), s32 *, 0xC) + (M2C_FIELD(temp_v0_2, s16 *, 2) * 0x10)), var_a1 = M2C_FIELD(temp_v0_2, u8 *, 4), var_a2 = M2C_FIELD(temp_v0_2, u8 **, 0x20), D_800D0DE0 = temp_v0_2, var_v1 = temp_v1 - 1, D_800D0DCE = var_v1, D_800D0DD4 = var_a1, D_800D0DD8 = var_a2, (temp_v1 != 0))) {
        for (;;) {
            temp_v0_3 = *var_a2;
            temp_a3 = var_v1;
            if (temp_v0_3 != 0xFF) {
                do {
 temp_a3_2 = (temp_v0_3 * 0x50);
 } while (0);
 temp_a0 = temp_a3_2 + D_80090E08[0];
                __base_D_80090D20 = &D_80090D20;
                *M2C_FIELD(temp_a0, s32 **, 0x40) = M2C_FIELD(__base_D_80090D20, u8 *, 0x1A) + M2C_FIELD(temp_a0, s32 *, 0x34);
                M2C_FIELD(temp_a0, s32 **, 0x40) = (s32 *) (M2C_FIELD(temp_a0, s8 **, 0x40) + 4);
                do {
 temp_a3_2 = *(s32 *)(M2C_FIELD(temp_a0, s32 *, 0x38) + (D_800D0DCC * 4)) + M2C_FIELD(temp_a0, s32 *, 0x30);
 } while (0);

                M2C_FIELD(temp_a0, s32 *, 8) = 0;
                M2C_FIELD(temp_a0, u8 *, 0) = (u8) (M2C_FIELD(temp_a0, u8 *, 0) | 2);
                D_800D0DDC = temp_a0;
                temp_t9 = (var_a1 - 1) & 0xFF;
                var_a1 = temp_t9;
                D_800D0DD0 = temp_a3_2;
                do {
 if (temp_t9 == 0) {
                    D_800D0DD8 = var_a2;
                    D_800D0DD4 = temp_t9;
                    D_800D0DCE = var_v1;
                    return;
                }
 } while (0);
                goto block_8;
            }
block_8:
            temp_t7 = var_v1 - 1;
            var_v1 = temp_t7;
            var_a2 += 1;
            if (temp_a3 == 0) {
                D_800D0DD8 = var_a2;
                D_800D0DD4 = var_a1;
                D_800D0DCE = temp_t7;
            }
 else {
                continue;
            }
            break;
        }
    }
}
