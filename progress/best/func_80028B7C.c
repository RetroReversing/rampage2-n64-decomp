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

extern s8 D_800857E0;
extern void *D_80120120;

void func_80028B7C(s32 arg0, u32 arg1, s32 arg2) {
    s32 *__g_D_80120120 = &D_80120120;
    u32 temp_v0;
    void *var_v1;

    var_v1 = (*__g_D_80120120);
    if (var_v1 != __g_D_80120120) {
        do {
            if (M2C_FIELD(var_v1, u16 *, 0x70) == arg0) {
                if (arg2 & 1) {
                    M2C_FIELD(var_v1, u32 *, 0x78) = arg1;
                    if (arg1 != 0x808080) {
                        M2C_FIELD(var_v1, u16 *, 0x22) = (u16) (M2C_FIELD(var_v1, u16 *, 0x22) | 0x500);
                    } else {
                        M2C_FIELD(var_v1, u16 *, 0x22) = (u16) (M2C_FIELD(var_v1, u16 *, 0x22) & 0xFAFF);
                    }
                } else if (arg2 & 4) {
                    M2C_FIELD(var_v1, u32 *, 0x78) = arg1;
                    if (arg1 != 0x808080) {
                        M2C_FIELD(var_v1, u16 *, 0x22) = (u16) (M2C_FIELD(var_v1, u16 *, 0x22) | 0x40C);
                    } else {
                        M2C_FIELD(var_v1, u16 *, 0x22) = (u16) (M2C_FIELD(var_v1, u16 *, 0x22) & 0xFBF3);
                    }
                } else {
                    temp_v0 = M2C_FIELD(var_v1, u32 *, 0x78) + arg1;
                    M2C_FIELD(var_v1, u32 *, 0x78) = temp_v0;
                    if (temp_v0 > 0x808080U) {
                        M2C_FIELD(var_v1, u32 *, 0x78) = 0x808080U;
                        M2C_FIELD(var_v1, u16 *, 0x22) = (u16) (M2C_FIELD(var_v1, u16 *, 0x22) & 0xFAFF);
                        if (arg0 != 0x7E1) {
                            if (arg0 < 0x7E2) {
                                if (arg0 != 0x7E0) {

                                } else {
                                    s32 var_v0 = D_800857E0 & 0xFFFDFFFF;
                                    goto block_21;
                                }
                            } else if (arg0 != 0x7E2) {

                            } else {
                                s32 var_v0 = D_800857E0 & 0xFFF7FFFF;
                                goto block_21;
                            }
                        } else {
                            s32 var_v0 = D_800857E0 & 0xFFFBFFFF;
block_21:
                            D_800857E0 = var_v0;
                        }
                    }
                }
            }
            var_v1 = M2C_FIELD(var_v1, M2C_UNK **, 0);
        } while (var_v1 != (&D_80120120));
    }
}
