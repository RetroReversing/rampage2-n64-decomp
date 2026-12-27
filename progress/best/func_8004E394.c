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

M2C_UNK func_80037DDC(M2C_UNK *, void *, s32, s32); /* extern */
void *func_8004E1E4(s32);                           /* extern */
s32 func_8004E2DC(s32, M2C_UNK, M2C_UNK, s32);      /* extern */
extern M2C_UNK D_800A13D0;
extern void *D_801731C0;
extern s32 D_80173294;

void func_8004E394(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    u16 temp_v1;
    void *temp_v0;

    temp_s1 = M2C_FIELD(D_801731C0, s32 *, 0x14);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x1C) - 1;
    M2C_FIELD(arg0, u16 *, 0x1C) = temp_v1;
    if (((s16) temp_v1 == -1) && (temp_v0 = func_8004E1E4(temp_s1), (temp_v0 != NULL))) {
        temp_a0 = M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x68), s32 *, 0x14);
        
        if ((temp_s1 - temp_a0) < 0) {
            var_a1 = temp_a0 - temp_s1;
        }
        temp_a3 = temp_s1 < temp_a0;
        temp_a2 = (s32) (D_80173294 + 1) / 2;
        do { temp_v1_2 = var_a1 < temp_a2; } while (0);
        if ((!(temp_v1_2 & temp_a3) || !(M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) && ((temp_a0_2 = temp_a0 < temp_s1, temp_v1_3 = temp_a2 < var_a1, ((temp_v1_2 & temp_a0_2) == 0)) || (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10))) {
            if (temp_a0_2 & temp_v1_3) {
                if (!(M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) {
                    goto block_11;
                }
                goto block_14;
            }
block_11:
            if ((temp_v1_3 & temp_a3) != 0) {
                if (!(M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) {
                    goto block_14;
                }
                goto block_16;
            }
block_16:
            if (func_8004E2DC(temp_s1, 0, 0, temp_a3) == 0) {
                M2C_FIELD(arg0, s16 *, 8) = 0xF;
                return;
            }
            M2C_FIELD(arg0, s16 *, 8) = 0x11;
            M2C_FIELD(arg0, u16 *, 0x1C) = 0U;
        } else {
block_14:
            M2C_FIELD(arg0, u16 *, 0x1C) = 0x3CU;
            func_80037DDC(&D_800A13D0, D_801731C0, temp_a2, temp_a3);
            M2C_FIELD(arg0, s16 *, 0x24) = 0;
        }
    }
}
