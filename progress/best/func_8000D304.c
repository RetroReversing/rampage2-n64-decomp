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

void func_8000F648(s32, s32, s32); /* matched callee */
s32 func_80001414(M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_8000CF4C(void *, void *);              /* extern */
M2C_UNK func_8000D55C(void *, void *, void *, void *, void *); /* extern */
M2C_UNK func_8000F16C(void *, void *);              /* extern */
M2C_UNK func_8000F218(void *, void *);              /* extern */
M2C_UNK func_80010890();                            /* extern */
extern s32 D_801731C0;

typedef struct { u8 pad_0[0x68]; M2C_UNK * f68; u8 pad_6C[0xD6]; u16 f142; } PtrRec_arg0;
void func_8000D304(void *arg0_in, void *arg1) {
  void * arg0;
    s32 temp_s6;
    s32 temp_v1_2;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_a1;
    u16 temp_a2;
    u16 temp_v1;
    u16 var_v1;
    void *temp_s0;
    void *temp_s4;
    void *temp_s7;
    void *var_s1;
    void *var_s2;
    void *var_s3;
    void *var_t0;
    void *join_arg;
  arg0 = arg0_in;

    temp_s6 = D_801731C0;

    var_t0 = arg1;
    if (((PtrRec_arg0 *) arg0)->f142 != 0) {
        func_80010890(arg0, arg1);
    }
 else {
        temp_s0 = M2C_FIELD(var_t0, M2C_UNK **, 8);
        if ((M2C_FIELD(temp_s0, s32 *, 0x70) != var_t0) && (M2C_FIELD(temp_s0, u16 *, 0x14) == 0)) {
            temp_v1 = M2C_FIELD(var_t0, u16 *, 4);
            if (temp_v1 >= 2U) {
                M2C_FIELD(temp_s0, u16 *, 0x2C) = temp_v1;
                if (M2C_FIELD(((PtrRec_arg0 *) arg0)->f68, u16 *, 0x22) & 0x10) {
 M2C_FIELD(temp_s0, u16 *, 0x2E) = (u16) (1);
 }
 else {
 M2C_FIELD(temp_s0, u16 *, 0x2E) = (u16) (2);
 }
                M2C_FIELD(temp_s0, u16 *, 0x14) = 2U;
                var_s2 = var_t0 + 0x24;
                if (M2C_FIELD(temp_s0, u16 *, 0x2E) == 1) {
                    var_s2 = var_t0 + 0xC;
                    var_s3 = var_t0 + 0x24;
                }
 else {
                    var_s3 = var_t0 + 0xC;
                }
                var_s1 = var_t0 + 0x2;

                temp_a1 = M2C_FIELD(var_t0, u16 *, 2);
                if (temp_a1 == 0) {
                    goto block_13;
                }
                if (temp_a1 != 60) {
                    if ((u16) M2C_FIELD(temp_s0, u16 *, 0x12) >= 0x23U) {
                        temp_a2 = M2C_FIELD(var_t0, u16 *, 0x5A);
                        temp_a0 = M2C_FIELD(var_t0, u16 *, -0x4E);
                        temp_s7 = var_t0 + 0x54;
                        temp_v1_2 = temp_a2 | temp_a0;
                        temp_s4 = var_t0 - 0x54;
                        if (temp_v1_2 == 0) {
                            if (func_80001414(0x8000, 0) & 1) {
                                goto block_27;
                            }
                            goto block_23;
                        }

                        if (((temp_v1_2 != 3) || (var_v0 = temp_a0 & temp_a2, (temp_a1 != 1))) && (var_v0 == 0)) {
                            if (temp_a0 != 0) {
block_23:
                                join_arg = var_s2;
                                var_t0 = temp_s7;
                                if (M2C_FIELD(temp_s0, s32 *, 0x70) == temp_s7) {
                                    func_8000F16C(arg0, temp_s0);
                                }
 else {
                                    var_s2 += 0x54;
                                    var_s3 += 0x54;
                                    if (var_s1 != NULL) {
                                        var_s1 += 0x54;
                                    }
                                    goto block_13;
                                }
                            }
 else {
block_27:
                                join_arg = var_s2;
                                var_t0 = temp_s4;
                                if (M2C_FIELD(temp_s4, u16 *, 4) != 1) {
                                    goto block_28;
                                }
                                var_s2 -= 0x54;
                                var_s3 -= 0xFFFFFFAC;
                                if (var_s1 != NULL) {
                                    var_s1 -= 0x54;
                                }
block_13:
                                func_8000D55C(join_arg, var_s3, arg0, var_s1, var_t0);
                            }
                        }
 else {
                            goto block_37;
                        }
                    }
 else {
block_37:
                        func_8000F648((s32) temp_s0, (s32) arg0, (s32) var_t0);
                    }
                }
            }
 else {
block_28:
                if (M2C_FIELD(var_t0, u16 *, 6) != 0) {
                    if (M2C_FIELD(var_t0 + 0x54, u16 *, 6) == 0) {
                        func_8000CF4C(arg0, var_t0 + 0xFFFFFFAC);
                    }
                }
 else {
                    func_8000F218(arg0, var_t0);
                }
            }
        }
    }
    D_801731C0 = temp_s6;
}
