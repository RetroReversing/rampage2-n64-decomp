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

extern s32 D_80090E08;
extern s32 D_80090E0C;
extern void *D_80090E10;
extern s16 D_800D0DFC;
extern u8 D_800D0DFE;
extern u8 *D_800D0E00;
extern void *D_800D0E04;
extern void *D_800D0E08;

void func_8006A210(void *arg0) {
    s16 temp_a3;
    s16 temp_t7;
    s16 temp_v1;
    s16 var_v1;
    s16 *temp_t6;
    u8 *var_a2;
    u8 temp_t4;
    s8 temp_v0_2;
    u8 var_a1;
    void *temp_a0;
    void *temp_v0;

    temp_v0 = (M2C_FIELD(arg0, u8 *, 2) * 0x18) + D_80090E0C;
    temp_v1 = *(s32 *)(M2C_FIELD(M2C_FIELD(D_80090E10, M2C_UNK **, 0xC), s32 *, 0x20) + (M2C_FIELD(temp_v0, s16 *, 2) * 0x10));
M2C_FIELD(temp_a0, s32 *, 0x34) = (s32) *temp_t6;
    var_a1 = M2C_FIELD(temp_v0, u8 *, 4);
    var_a2 = M2C_FIELD(temp_v0, u8 **, 0xC);
    D_800D0E08 = temp_v0;
    var_v1 = temp_v1 - 1;
    D_800D0DFC = var_v1;
    D_800D0DFE = var_a1;
    D_800D0E00 = var_a2;
    if (temp_v1 != 0) {
loop_2:
        temp_v0_2 = *var_a2;
        temp_a3 = var_v1;
        if (temp_v0_2 != 0xFF) {
            temp_a0 = (temp_v0_2 * 0x50) + D_80090E08;
            temp_t6 = M2C_FIELD(temp_a0, s32 **, 0x40) - 4;
            M2C_FIELD(temp_a0, s32 **, 0x34) = temp_t6;
            M2C_FIELD(temp_a0, s32 *, 64) = 0;
            M2C_FIELD(temp_a0, u8 *, 0) = (u8) (M2C_FIELD(temp_a0, u8 *, 0) | 2);
            temp_t4 = (var_a1 - 1) & 0xFF;

            D_800D0E04 = temp_a0;
            var_a1 = temp_t4;
            if (temp_t4 == 0) {
                D_800D0E00 = var_a2;
                D_800D0DFE = temp_t4;
                D_800D0DFC = var_v1;
                return;
            }
        }
        temp_t7 = var_v1 - 1;

        var_a2 += 1;
        if (temp_a3 == 0) {
            D_800D0E00 = var_a2;
            D_800D0DFE = var_a1;
            D_800D0DFC = temp_t7;
        }
 else {
            goto loop_2;
        }
    }
}
