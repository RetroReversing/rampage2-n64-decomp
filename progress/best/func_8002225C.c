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

s32 func_8001F310();
s16 func_8002220C();
extern u16 D_800D46A8;
extern char D_80153F94[];
extern u16 D_80159210;
extern s16 D_801698D0;
extern u16 D_8016A790;
extern s16 D_8016A792;
extern s16 D_8016A794;
extern s16 D_8016A798;
extern s16 D_8016A79A;
extern s16 D_8016A79C;
extern s16 D_8016A79E;
extern s32 D_801731A0;
extern u16 D_80173294;

int abs(int);
void func_8002225C(void) {
    u16 sp16;
    s16 temp_a0_10;
    s16 temp_a0_12;
    s16 temp_a0_2;
    s16 temp_a0_4;
    s16 temp_a0_6;
    s16 temp_a0_8;
    s16 temp_fp;
    s16 temp_s0;
    s16 temp_s0_2;
    s16 temp_s4;
    
    
    
    s16 var_s1;
    s16 var_s1_2;
    s16 var_s1_3;
    s16 var_s1_4;
    s16 var_s1_5;
    
    s16 var_s2;
    
    
    s16 var_s2_4;
    s16 var_s5;
    s16 var_v0_2;
    s16 var_v0_3;
    s32 temp_v0_5;
    s32 temp_v1_3;
    s32 var_v1;
    char *var_a1;
    char *var_a1_2;
    char *var_a2;
    u16 temp_s3;
    
    u16 temp_s5;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 var_v0;
    void *temp_a0;
    void *temp_a0_11;
    void *temp_a0_3;
    void *temp_a0_5;
    void *temp_a0_7;
    void *temp_a0_9;

    var_a1 = &D_8016A790;
    var_v1 = 0;
    temp_s4 = D_80173294 - 0x18F;

    temp_s5 = D_80173294 + 1;
    sp16 = temp_s5;
    do {
        *(u16 *)var_a1 = 0;
        var_v1 += 1;
        var_a1 += 2;
    } while ((u32) (var_v1 & 0xFFFF) < 8U);
    temp_s3 = D_800D46A8;
    temp_a0 = (func_8001F310(1, var_a1) * 0x21C) + D_80153F94;
    if (M2C_FIELD(temp_a0, u16 *, 0x58) & 1) {
        temp_v0 = M2C_FIELD(temp_a0, u16 *, 0x5A);
        if ((temp_v0 != 0x37) & (temp_v0 != 0x26)) {
            temp_a0_2 = M2C_FIELD(M2C_FIELD(temp_a0, s32 **, 0x68), s16 *, 0x14);
            var_s2 = temp_a0_2;
            if (((s16) temp_s3 >= temp_s4) & (temp_a0_2 < temp_s4)) {
                var_s2 += temp_s5;
            }
            temp_a0_3 = (func_8001F310(2) * 0x21C) + D_80153F94;
            temp_v1 = M2C_FIELD(temp_a0_3, u16 *, 0x5A);
            temp_s0 = var_s2 + temp_s3;
            var_s2 = temp_s0;
            if ((((temp_v1 == 0x37) | (temp_v1 == 0x26)) != 0) || (M2C_FIELD(temp_a0_3, u16 *, 0x1C8) != 0) || !(M2C_FIELD(temp_a0_3, u16 *, 0x58) & 1)) {
                D_8016A798 = var_s2;
            }
 else {
                temp_a0_4 = M2C_FIELD(M2C_FIELD(temp_a0_3, s32 **, 0x68), s16 *, 0x14);
                var_s1 = temp_a0_4;
                if (((s16) temp_s3 >= temp_fp) & (temp_a0_4 < temp_fp)) {
                    var_s1 += sp16;
                }
                var_s1_2 = var_s1 + temp_s3;
                temp_s0 = temp_s0;
                D_8016A798 = func_8002220C(var_s1_2, temp_s0);
                temp_s0 = abs(temp_s0);
                var_s1_2 = abs(var_s1_2);
                var_s2 = temp_s0;
                if ((var_s1_2 - temp_s0) >= 0) {
                    var_v0 = var_s1_2 - temp_s0;
                }
 else {
                    var_v0 = temp_s0 - var_s1_2;
                }
                D_8016A790 = var_v0;
            }
            temp_a0_5 = (func_8001F310(3) * 0x21C) + D_80153F94;
            temp_v0_2 = M2C_FIELD(temp_a0_5, u16 *, 0x5A);
            if ((((temp_v0_2 == 0x37) | (temp_v0_2 == 0x26)) != 0) || (M2C_FIELD(temp_a0_5, u16 *, 0x1C8) != 0) || !(M2C_FIELD(temp_a0_5, u16 *, 0x58) & 1)) {
                D_8016A79A = var_s2;
            }
 else {
                temp_a0_6 = M2C_FIELD(M2C_FIELD(temp_a0_5, s32 **, 0x68), s16 *, 0x14);
                var_s1_3 = temp_a0_6;
                if (((s16) temp_s3 >= temp_fp) & (temp_a0_6 < temp_fp)) {
                    var_s1_3 += sp16;
                }
                var_s1_4 = var_s1_3 + temp_s3;
                var_s2 = var_s2;
                D_8016A79A = func_8002220C(var_s1_4, var_s2);
                var_s2 = abs(var_s2);
                var_s1_4 = abs(var_s1_4);
                if ((var_s1_4 - var_s2) < 0) {
 D_8016A792 = (s16) (var_s2 - var_s1_4);
 }
 else {
 D_8016A792 = (s16) (var_s1_4 - var_s2);
 }
            }
        }
    }
    temp_a0_7 = (func_8001F310(2) * 0x21C) + D_80153F94;
    if ((M2C_FIELD(temp_a0_7, u16 *, 0x58) & 1) && (temp_v0_3 = M2C_FIELD(temp_a0_7, u16 *, 0x5A), (((temp_v0_3 != 0x37) & (temp_v0_3 != 0x26)) != 0)) && (M2C_FIELD(temp_a0_7, u16 *, 0x1C8) == 0)) {
        temp_a0_8 = M2C_FIELD(M2C_FIELD(temp_a0_7, s32 **, 0x68), s16 *, 0x14);
        var_s2 = temp_a0_8;
        if (((s16) temp_s3 >= temp_s4) & (temp_a0_8 < temp_s4)) {
            var_s2 += temp_s5;
        }
        temp_a0_9 = (func_8001F310(3) * 0x21C) + D_80153F94;
        temp_v1_2 = M2C_FIELD(temp_a0_9, u16 *, 0x5A);
        var_s2 = var_s2 + temp_s3;
        if ((((temp_v1_2 == 0x37) | (temp_v1_2 == 0x26)) != 0) || (M2C_FIELD(temp_a0_9, u16 *, 0x1C8) != 0) || !(M2C_FIELD(temp_a0_9, u16 *, 0x58) & 1)) {
            D_8016A79C = var_s2;
        }
 else {
            temp_a0_10 = M2C_FIELD(M2C_FIELD(temp_a0_9, s32 **, 0x68), s16 *, 0x14);
            var_s1_5 = temp_a0_10;
            if (((s16) temp_s3 >= temp_fp) & (temp_a0_10 < temp_fp)) {
                var_s1_5 += sp16;
            }
            temp_fp = var_s1_5 + temp_s3;
            temp_s0_2 = var_s2;
            D_8016A79C = func_8002220C(temp_fp, temp_s0_2);
            temp_s0_2 = abs(temp_s0_2);
            temp_fp = abs(temp_fp);
            if ((temp_fp - temp_s0_2) >= 0) {
                D_8016A794 = temp_fp - temp_s0_2;
            }
 else {
                D_8016A794 = temp_s0_2 - temp_fp;
            }
        }
    }
 else {
        temp_a0_11 = (func_8001F310(3) * 0x21C) + D_80153F94;
        if (M2C_FIELD(temp_a0_11, u16 *, 0x58) & 1) {
            temp_v0_4 = M2C_FIELD(temp_a0_11, u16 *, 0x5A);
            if (((temp_v0_4 != 0x37) & (temp_v0_4 != 0x26)) && (D_80159210 == 1)) {
                temp_a0_12 = M2C_FIELD(M2C_FIELD(temp_a0_11, s32 **, 0x68), s16 *, 0x14);
                var_s2_4 = temp_a0_12;
                if (((s16) temp_s3 >= temp_s4) & (temp_a0_12 < temp_s4)) {
                    var_s2_4 += temp_s5;
                }
                D_8016A79E = var_s2_4 + temp_s3;
            }
        }
    }
    D_801731A0 = 4;
    var_a1_2 = &D_801731A0;
    var_a2 = *var_a1_2;
    var_a2 += 8;
    var_s5 = -1;
    do {
        sp16 = *(u16 *)var_a1_2;
        var_a1_2 += 2;
        var_a2 += 2;
        if (((s16) sp16 >= var_s5) & (*(u16 *)var_a2 != 0)) {
            temp_v1_3 = D_801731A0 - 4;
            var_s5 = (s16) sp16;
            if (!(temp_v1_3 << 0x8000)) {
                var_v0_3 = D_801731A0 - 3;
            }
 else {
                var_v0_3 = -temp_v1_3 + 1;
            }
            D_801698D0 = var_v0_3;
        }
        temp_v0_5 = D_801731A0 - 1;
        D_801731A0 = temp_v0_5;
    } while (temp_v0_5 != 0);
}
