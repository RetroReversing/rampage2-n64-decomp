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

extern char D_80153F94[];
extern struct { void * value; } D_801731C0;
extern s32 D_80173294;
u16 func_80037DDC(s32 arg0, void *arg1);
void func_8003AD80(void *arg0);
s32 func_8003B4A4(s16 arg0, s16 arg1, void *arg2);
void func_8003BA80(s32 arg0, void *arg1);
void func_80046B74(void);
extern M2C_UNK D_800A1A9C;
extern M2C_UNK D_800A1B08;
extern s16 D_80120166;

void func_8004DAC4(void *arg0) {
    s32 temp_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    u16 temp_a1;
    u16 temp_v1;
    void *temp_s0;
    void *temp_s1;
    void *temp_s4;
    void *temp_v0;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_s4 = D_801731C0.value;
    if (((temp_v1 == 0x10) | (temp_v1 == 1)) != 0) {
        temp_a0 = M2C_FIELD(D_801731C0.value, s32 *, 0x98);
        if (temp_a0 == 2) {
            M2C_FIELD(arg0, u16 *, 0xA) = 0x10U;
            func_80037DDC((s32) &D_800A1B08, D_801731C0.value);
        }
 else if (temp_a0 == 1) {
            M2C_FIELD(arg0, u16 *, 0xA) = 0x10U;
            func_80037DDC((s32) &D_800A1A9C, D_801731C0.value);
        }
 else {
            var_a1 = M2C_FIELD(D_801731C0.value, s32 *, 0xC);
            if (var_a1 <= 0) {
                if (D_80120166 < 0) {
                    var_a1 += D_80120166;
                }
            }
 else if (D_80120166 > 0) {
                var_a1 += D_80120166;
            }
            M2C_FIELD(D_801731C0.value, s32 *, 0x14) = (s32) ((M2C_FIELD(D_801731C0.value, s32 *, 0x14) + var_a1) & D_80173294);
            var_a1_2 = M2C_FIELD(D_801731C0.value, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0xC);
            if (var_a1_2 > 0x90000) {
                var_a1_2 = 0x90000;
            }
            M2C_FIELD(D_801731C0.value, s32 *, 0x10) = var_a1_2;
            M2C_FIELD(D_801731C0.value, s32 *, 0x18) = (s32) (M2C_FIELD(D_801731C0.value, s32 *, 0x18) + var_a1_2);
            var_s2 = 7;
            if ((s16) M2C_FIELD(D_801731C0.value, s32 *, 0x18) < 0xD9) {

loop_14:
                temp_s0 = (var_v1 * 0x21C) + D_80153F94;
                var_v0 = var_s2 - 1;
                if ((M2C_FIELD(temp_s0, u16 *, 0x58) & 1) && (temp_s1 = M2C_FIELD(temp_s0, M2C_UNK **, 0x68), var_v0 = var_s2 - 1, ((M2C_FIELD(temp_s1, u16 *, 0x6C) & 0x80) == 0))) {
                    if (func_8003B4A4((s16) M2C_FIELD(D_801731C0.value, s32 *, 0x14), (s16) M2C_FIELD(D_801731C0.value, s32 *, 0x18), temp_s0) & 0xFFFF) {
                        func_8003BA80(0x54000, temp_s0);
                        func_80046B74();
                        M2C_FIELD(arg0, u16 *, 0xA) = 0x10U;
                        M2C_FIELD(D_801731C0.value, s32 *, 0x98) = 1;
                        if (M2C_FIELD(temp_s1, s16 *, 0x18) >= 0xE1) {
                            if ((M2C_FIELD(D_801731C0.value, u16 *, 0x22) & 0x10) != (M2C_FIELD(temp_s1, u16 *, 0x22) & 0x10)) {
                                M2C_FIELD(temp_s0, s16 *, 0x5A) = 0xA;
                                func_8003AD80(temp_s0);
                            }
 else {
                                M2C_FIELD(temp_s0, s16 *, 0x5A) = 0xFFFFFFFF;
                            }
                        }
 else {
                            M2C_FIELD(temp_s0, s16 *, 0x5A) = 0xF;
                        }
                    }
 else {
                        var_v0 = var_s2 - 1;
                        goto block_21;
                    }
                }
 else {
block_21:
                    var_s2 = var_v0;
                    var_v1 = var_s2 & 0xFFFF;
                    if (!(var_v0 & 0xFFFF)) {
                        temp_v0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0x90);
                        if ((temp_v0 != NULL) && ((M2C_FIELD(temp_v0, s32 *, 0x64) == 0) || (M2C_FIELD(D_801731C0.value, s32 *, 0x10) > 0xFFF90000)) && (M2C_FIELD(D_801731C0.value, s32 *, 0x10) >= 0)) {
                            temp_a1 = M2C_FIELD(D_801731C0.value, u16 *, 0x8C) - 1;
                            if (temp_a1 != 0) {
                                M2C_FIELD(D_801731C0.value, u16 *, 0x8C) = temp_a1;
                            }
 else {
                                goto block_29;
                            }
                        }
                    }
 else {
                        goto loop_14;
                    }
                }
            }
 else {
block_29:
                M2C_FIELD(D_801731C0.value, s32 *, 0x98) = 2;
*(s16 *) ((u8 *) temp_s0 + 0x5a) = 34;
            }
        }
    }
    D_801731C0.value = temp_s4;
}
