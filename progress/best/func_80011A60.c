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

extern s32 D_80096000;
extern u16 D_8011FFC8[];
extern u16 D_8012012C;
extern struct { void * value; } D_801731C0;
void func_8000B5D0(void);
void func_80011E88(void);
u16 func_80037DDC(s32 arg0, void *arg1);
void func_8004C79C(s32 arg0);
extern M2C_UNK D_800963C8;
extern M2C_UNK D_800963E8;
extern M2C_UNK D_80096418;
extern M2C_UNK D_80096448;
extern M2C_UNK D_80096418;

void func_80011A60(void *arg0) {
    M2C_UNK *var_a0;
    s16 temp_v0;
    s16 var_v1;
    s32 temp_a0;
    u16 temp_v1;
    u16 temp_v1_2;

    D_801731C0.value = M2C_FIELD(arg0, M2C_UNK **, 0);
    temp_v1 = M2C_FIELD(arg0, u16 *, 8);
    if (temp_v1 != 4) {
        if ((s32) temp_v1 < 5) {
            if (temp_v1 != 1) {
                if (temp_v1 != 3) {
                    goto block_17;
                }
                goto block_11;
            }

            goto block_15;
        }
        if (temp_v1 != 0x33) {
            if ((s32) temp_v1 < 0x34) {
                if (temp_v1 != 5) {
                    goto block_17;
                }
block_11:
                func_8004C79C(0xE);
                M2C_FIELD(D_801731C0.value, s32 *, 0x10) = 0;
                M2C_FIELD(D_801731C0.value, s32 *, 0xC) = 0;
                M2C_FIELD(D_801731C0.value, s16 *, 0x80) = 0x1300;
                M2C_FIELD(arg0, u16 *, 8) = 4U;
                M2C_FIELD(arg0, s16 *, 0x1C) = 0x12;
                func_80037DDC((s32) &D_80096000, D_801731C0.value);
                func_80011E88();
                return;
            }
            if (temp_v1 == 0x64) {
block_15:
                var_v1 = M2C_FIELD(arg0, s16 *, 0x1C);
                if (M2C_FIELD(arg0, s16 *, 0x1C) != 0) {
                    goto block_16;
                }
                goto block_29;
            }
block_17:
            temp_v1_2 = M2C_FIELD(arg0, u16 *, 0xA);
            if (temp_v1_2 != 1) {
                if ((s32) temp_v1_2 >= 2) {
                    if (temp_v1_2 != 2) {
                        if (temp_v1_2 != 3) {
                            goto block_36;
                        }
                        M2C_FIELD(D_801731C0.value, s32 *, 0x18) = (s32) (M2C_FIELD(D_801731C0.value, s32 *, 0x18) + M2C_FIELD(D_801731C0.value, s32 *, 0x10));
                        if (M2C_FIELD(arg0, s16 *, 0x18) == 0) {
                            M2C_FIELD(arg0, u16 *, 0x1C) = 1U;
                            M2C_FIELD(D_801731C0.value, s32 *, 0x18) = 0x8000;
                            var_a0 = &D_80096418;
                            goto block_41;
                        }
                    }
 else {
                        M2C_FIELD(D_801731C0.value, s32 *, 0x18) = (s32) (M2C_FIELD(D_801731C0.value, s32 *, 0x18) + M2C_FIELD(D_801731C0.value, s32 *, 0x10));
                        if ((s16) M2C_FIELD(D_801731C0.value, s32 *, 0x18) < 0xF1) {
                            M2C_FIELD(D_801731C0.value, s32 *, 0x18) = 0xF00000;
                        }
                        if (M2C_FIELD(arg0, s16 *, 0x1C) == 0) {
                            M2C_FIELD(arg0, u16 *, 0xA) = 4U;
                            M2C_FIELD(D_801731C0.value, s32 *, 0xC) = (s32) ((-(M2C_FIELD(arg0, u16 *, 0x20) != 0) & ~0x7FFF) | 0x8000);
                            M2C_FIELD(D_801731C0.value, s32 *, 0x18) = 0;
                            var_a0 = &D_800963C8;
                            goto block_41;
                        }
                    }
                }
 else if (temp_v1_2 != 0) {
block_36:
                    temp_a0 = M2C_FIELD(D_801731C0.value, s32 *, 0xC);
                    if (temp_a0 <= 0) {
                        M2C_FIELD(D_801731C0.value, s32 *, 0x14) = (s32) (M2C_FIELD(D_801731C0.value, s32 *, 0x14) + temp_a0);
                        if ((s16) M2C_FIELD(D_801731C0.value, s32 *, 0x14) < (s32) D_8012012C) {
                            goto block_40;
                        }
                    }
 else {
                        M2C_FIELD(D_801731C0.value, s32 *, 0x14) = (s32) (M2C_FIELD(D_801731C0.value, s32 *, 0x14) + temp_a0);
                        if ((s32) *D_8011FFC8 < (s16) M2C_FIELD(D_801731C0.value, s32 *, 0x14)) {
block_40:
                            M2C_FIELD(D_801731C0.value, s32 *, 0xC) = 0;
                            M2C_FIELD(D_801731C0.value, s32 *, 0x10) = 0x8000;

                            M2C_FIELD(arg0, s16 *, 0x1C) = 1;
                            var_a0 = &D_800963E8;
                            goto block_41;
                        }
                    }
                }
 else {
                    M2C_FIELD(D_801731C0.value, s32 *, 0x18) = (s32) (M2C_FIELD(D_801731C0.value, s32 *, 0x18) + M2C_FIELD(D_801731C0.value, s32 *, 0x10));
                    if ((s16) M2C_FIELD(D_801731C0.value, s32 *, 0x18) < 0xFB) {
                        M2C_FIELD(arg0, u16 *, 0xA) = 2U;

                        var_a0 = &D_80096418;
                        goto block_41;
                    }
                }
            }
 else {
                M2C_FIELD(D_801731C0.value, s32 *, 0x18) = (s32) (M2C_FIELD(D_801731C0.value, s32 *, 0x18) + M2C_FIELD(D_801731C0.value, s32 *, 0x10));
                if ((s16) M2C_FIELD(D_801731C0.value, s32 *, 0x18) >= 0x154) {
block_29:
                    M2C_FIELD(arg0, s16 *, 6) = 3;
                    M2C_FIELD(arg0, u16 *, 0xA) = 0U;
                    M2C_FIELD(arg0, u16 *, 0x20) = 0U;
                    M2C_FIELD(D_801731C0.value, s32 *, 0x14) = (s16) (D_8012012C + 0xA);
                    M2C_FIELD(D_801731C0.value, s32 *, 0x18) = 0x01540000;
                    M2C_FIELD(D_801731C0.value, s32 *, 0x10) = -0x8000;
                    M2C_FIELD(arg0, u16 *, 8) = 2U;
                    var_a0 = &D_80096448;
block_41:
                    func_80037DDC((s32) var_a0, D_801731C0.value);
                }
            }
        }
    }
 else {
        temp_v0 = M2C_FIELD(arg0, s16 *, 0x1C);
        var_v1 = temp_v0;
        if (temp_v0 == 0) {
            M2C_FIELD(arg0, s16 *, 0xA) = 0x3;
            M2C_FIELD(arg0, u16 *, 28) = 0x1U;
            M2C_FIELD(D_801731C0.value, s32 *, 0x18) = 0x02000000;
            M2C_FIELD(D_801731C0.value, s32 *, 0x14) = 0x02000000;
            func_8000B5D0();
            return;
        }
block_16:
        M2C_FIELD(arg0, s16 *, 0x1C) = (s16) (var_v1 - 1);
    }
}
