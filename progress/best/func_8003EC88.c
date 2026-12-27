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

M2C_UNK func_8002614C(void *);                      /* extern */
M2C_UNK func_8003BB8C(M2C_UNK, void *);             /* extern */
M2C_UNK func_8003C34C(M2C_UNK, void *);             /* extern */
M2C_UNK func_8003F040(void *, void *);              /* extern */
M2C_UNK func_8003FBD8(void *);                      /* extern */
M2C_UNK func_80040EEC(M2C_UNK, void *);             /* extern */
M2C_UNK func_80060F30(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_80088180;
extern M2C_UNK D_80088208;
extern void *volatile D_801731C0;

void func_8003EC88(void *arg0, void *arg1) {
    M2C_UNK var_a0;
    M2C_UNK var_a0_2;
    s32 temp_a0;
    s16 temp_v0_2;
    s16 temp_v1;
    s16 temp_v1_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u16 temp_v0;
    u16 temp_v1_3;
    void *temp_s2;
    void *temp_s2_2;

    temp_s2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    if ((M2C_FIELD(arg1, u16 *, 4) == 0x54) || (temp_v1 = M2C_FIELD(arg1, s16 *, 6), (temp_v1 == 0xE))) {
        M2C_FIELD(arg1, s16 *, 0x28) = 1;
        M2C_FIELD(arg1, M2C_UNK **, 0x2C) = arg0;
        M2C_FIELD(arg1, u16 *, 0x3A) = (u16) M2C_FIELD(arg0, u16 *, 0x120);
        M2C_FIELD(arg1, u16 *, 0x3C) = (u16) M2C_FIELD(arg0, u16 *, 0x122);
        return;
    }
    if (temp_v1 == 0xB) {
        var_a0 = 0x5A;
        if (M2C_FIELD(arg0, u16 *, 0x1AC) == 0) {
            var_a0 = 0x1E;
        }
        func_8003C34C(var_a0, arg0);
        func_8002614C(arg0);
        M2C_FIELD(arg0, s16 *, 0x126) = 0;
        return;
    }
    M2C_FIELD(arg1, s16 *, 0x28) = 1;
    temp_v1_2 = M2C_FIELD(arg1, s16 *, 6);
    if (temp_v1_2 == 0xA) {
        func_8003C34C(0x28, arg0);
        func_80060F30(arg0, 4);
        M2C_FIELD(arg0, u16 *, 0x24) = (u16) (M2C_FIELD(arg0, u16 *, 0x24) + 1);
        return;
    }
    if (temp_v1_2 == 1) {
        func_8003F040(arg0, arg1);
        return;
    }
    if (M2C_FIELD(arg1, u16 *, 4) == 0x12) {
        func_8003FBD8(arg0);
    }
 else {
        var_a0_2 = 0x5A;
        if (M2C_FIELD(arg0, u16 *, 0x1AC) == 0) {
            var_a0_2 = 0x1E;
        }
        func_8003C34C(var_a0_2, arg0);
        func_8002614C(arg0);
    }
    temp_a0 = M2C_FIELD(arg1, s16 *, 6);
    M2C_FIELD(arg1, u16 *, 0x1C) = (u16) M2C_FIELD(D_801731C0, u16 *, 0x22);
    if (temp_a0 != 3) {
        if ((M2C_FIELD(arg1, u16 *, 4) != 0x8E) || ((*(unsigned short *) ((char *) (*(int *) ((char *) &D_801731C0 + 0x0)) + 0x22)) & 16) != 0) {
            func_8003BB8C(0x28000, arg0);
            temp_v0 = M2C_FIELD(arg0, u16 *, 0x5C);
            if ((temp_v0 != 0x4E) & (temp_v0 != 2)) {
                temp_v0_2 = (u16) M2C_FIELD(arg1, s16 *, 6) - 4;
                switch (temp_v0_2) {
                case 0:
                case 4:
                case 5:
                case 8:
                case 9:
                    if ((M2C_FIELD(D_801731C0, s16 *, 0x18) != 0xE1) || (M2C_FIELD(arg0, u16 *, 0x1B0) != 0) || (M2C_FIELD(arg0, u16 *, 0x18E) != 0)) {
                        if (M2C_FIELD(arg1, u16 *, 4) == 0x56) {
                            M2C_FIELD(arg0, s16 *, 0x126) = 0x19;
                        }

                        M2C_FIELD(arg1, M2C_UNK **, 0x20) = &D_80088208;
                        {
 func_8003BB8C(8, arg0);
        M2C_FIELD(arg0, s16 *, 0x5A) = 8;
 return;
 }
                    }
                    temp_s2_2 = M2C_FIELD(arg1, M2C_UNK **, 0);
                    M2C_FIELD(arg0, s16 *, 0x5A) = 0x45;
                    if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
                      s32 var_v0_1;
                      s32 var_v1_1;
                        M2C_FIELD(temp_s2_2, s32 *, 0xC) = 0x6000;
                        var_v0_1 = M2C_FIELD(D_801731C0, s32 *, 0x14);
                        var_v1_1 = 0xFFF10000;
                      M2C_FIELD(temp_s2_2, s32 *, 0x14) = (s32) (var_v0_1 + var_v1_1);
                    }
 else {
                      s32 var_v0_2_;
                      s32 var_v1_2_;
                        M2C_FIELD(temp_s2_2, s32 *, 0xC) = -0x6000;
                        var_v0_2_ = M2C_FIELD(D_801731C0, s32 *, 0x14);
                        var_v1_2_ = 0xF0000;
                      M2C_FIELD(temp_s2_2, s32 *, 0x14) = (s32) (var_v0_2_ + var_v1_2_);
                    }
                    
                    M2C_FIELD(arg0, M2C_UNK **, 0x1D0) = arg1;
                    return;
                }
            }
        }
 else {
            if (temp_a0 != 0) {
                func_8003BB8C(0x28000, arg0);
                M2C_FIELD(arg0, s16 *, 0x5A) = 8;
                M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0), s32 *, 0xC) = (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) ? (0xFFFEE000) : (0x12000);
                M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0), s32 *, 0x10) = 0xFFF70000;
                M2C_FIELD(arg1, M2C_UNK **, 0x20) = &D_80088180;
                M2C_FIELD(arg1, M2C_UNK **, 0x2C) = arg0;
                func_80040EEC(0, arg1);
                return;
            }
            M2C_FIELD(arg0, u16 *, 0x20) = (u16) (M2C_FIELD(arg0, u16 *, 0x20) - 1);
            M2C_FIELD(arg1, M2C_UNK **, 0x2C) = arg0;
            temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xEA);
            if (temp_v1_3 != 2) {
                var_v0 = temp_v1_3;
                if ((s32) var_v0 < 3) {
                    if (var_v0 != 1) {
                        M2C_FIELD(temp_s2, s32 *, 0x10) = 0xFFF80000;
                        goto block_33;
                    }
                    M2C_FIELD(temp_s2, s32 *, 0x10) = 0xFFF80000;
                    M2C_FIELD(temp_s2, s32 *, 0xC) = 0xFFFD0000;
                }
 else {
                    if (var_v0 == 4) {
 M2C_FIELD(temp_s2, s32 *, 0x10) = 0x80000;
 }
 else {
 M2C_FIELD(temp_s2, s32 *, 0x10) = 0xFFF80000;
 }
block_33:
                    if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
 M2C_FIELD(temp_s2, s32 *, 0xC) = 0xFFFD0000;
 }
 else {
 M2C_FIELD(temp_s2, s32 *, 0xC) = 0x30000;
 }
                }
            }
 else {
                M2C_FIELD(temp_s2, s32 *, 0x10) = 0xFFF80000;
                M2C_FIELD(temp_s2, s32 *, 0xC) = 0x30000;
            }
            M2C_FIELD(arg0, s16 *, 0x18A) = 1;
        }
    }
 else {
        func_8003BB8C(8, arg0);
        M2C_FIELD(arg0, s16 *, 0x5A) = 8;
    }
}
