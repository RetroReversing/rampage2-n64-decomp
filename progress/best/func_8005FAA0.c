/* its saved C fitted to the target by autopilot */
static __inline__ int __repair_inline(int a, int b) { return a > b; }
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

extern u8 D_8008F970;
extern u8 D_8008F971;
extern void *D_80173EF0;

void func_8005FAA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *__repair_D_8008F971;
    s32 sp4;
    s32 spC;
    s32 sp14;
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    s32 sp44;
    u16 temp_a0_3;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 var_s0;
    int var_t1_2;
    s16 var_t2_2;
    s32 temp_s1;
    s32 temp_s6;
    s32 temp_t0_2;
    s32 temp_t0_3;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_fp;
    s32 var_s2;
    s32 var_t1;
    s32 var_t2;
    s32 var_t3;
    s32 var_t5;
    s32 var_t5_2;
    s32 var_t6;
    s32 var_t7;
    s32 var_t8;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1_2;
    s32 var_v1_3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_4;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_t0;
    void *var_a1;
    void *var_v1;
  void *var_v1_arm1;
  void *var_v1_arm2;

    var_t6 = 0;
    if ((arg3 < 0x191) && ((arg3 + arg1) > 0)) {
        temp_t0 = D_80173EF0;
        (void)&sp4;
        sp4 = arg0 & 0x20000000;
        D_80173EF0 = temp_t0 + 8;
        M2C_FIELD(temp_t0, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_t0, s32 *, 4) = 0;
        temp_t2 = arg0 & 0xDFFFFFFF;
        if (sp4 != 0) {
            temp_t1 = (s32) (arg1 + 1) >> 1;
            var_t1 = (temp_t1 + 7) & ~7;
            D_80173EF0 = temp_t0 + 0x10;
            M2C_FIELD(temp_t0, s32 *, 0xC) = (s32) (temp_t2 - 0x80000000);
            temp_v1 = ((var_t1 >> 3) & 0x1FF) << 9;
            D_80173EF0 = temp_t0 + 0x18;
            M2C_FIELD(temp_t0, s32 *, 0x10) = (s32) (temp_v1 | 0xF5480000);
            D_80173EF0 = temp_t0 + 0x20;
            M2C_FIELD(temp_t0, s32 *, 8) = (s32) (((temp_t1 - 1) & 0xFFF) | 0xFD480000);
            M2C_FIELD(temp_t0, s32 *, 0x14) = 0x07080200;
            M2C_FIELD(temp_t0, s32 *, 0x18) = (s32) (temp_v1 | 0xF5400000);
            M2C_FIELD(temp_t0, s32 *, 0x1C) = 0x80200;
        }
 else {
            var_t1 = (arg1 + 7) & ~7;
            D_80173EF0 = temp_t0 + 0x10;
            M2C_FIELD(temp_t0, s32 *, 8) = (s32) (((arg1 - 1) & 0xFFF) | 0xFD480000);
            M2C_FIELD(temp_t0, s32 *, 0xC) = (s32) (temp_t2 - 0x80000000);
            D_80173EF0 = temp_t0 + 0x18;
            temp_v0 = (((var_t1 >> 3) & 0x1FF) << 9) | 0xF5480000;
            M2C_FIELD(temp_t0, s32 *, 0x10) = temp_v0;
            M2C_FIELD(temp_t0, s32 *, 0x14) = 0x07080200;
            D_80173EF0 = temp_t0 + 0x20;
            M2C_FIELD(temp_t0, s32 *, 0x18) = temp_v0;
            M2C_FIELD(temp_t0, s32 *, 0x1C) = 0x80200;
        }
        var_s2 = 1;
        if ((arg2 * var_t1) < 0x7D1) {
            var_t2 = arg2;
        }
 else {
            var_t2 = 0x7D0 / var_t1;
            var_s2 = (arg2 / var_t2) + ((arg2 % var_t2) != 0);
        }
        var_a2 = 0;
        temp_s6 = arg1 - 1;
        temp_s1 = arg1 * 4;
        if (D_8008F970 != 0) {
            var_s0 = arg3 * 4;
            var_t8 = temp_s6 << 5;
            spC = -0x400;
        }
 else {
            var_s0 = arg3 * 4;
            var_t8 = 0;
            spC = 0x400;
        }
        __repair_D_8008F971 = D_8008F971;
        if (__repair_D_8008F971 != 0) {
            var_t1_2 = ((arg4 + arg2) - var_t2) * 4;
            var_t7 = var_t2 * -4;
            var_fp = -0x400;
        }
 else {
            var_t1_2 = arg4 * 4;
            var_t7 = var_t2 * 4;
            var_fp = 0x400;
        }
        
        if ((var_s2 - 1) > 0) {
            sp24 = ((temp_s6 * 2) & 0xFFF) << 0xC;
            temp_v1_2 = var_s0 + temp_s1;
            sp44 = ((temp_s6 * 4) & 0xFFF) << 0xC;
            var_t3 = var_t1_2 << 0x10;
            var_t2_2 = var_t1_2 + (var_t2 * 4);
            sp1C = 0;
            sp2C = (temp_v1_2 & ((s32) ~temp_v1_2 >> 0x1F) & 0xFFF) << 0xC;
            sp14 = (s32) __repair_D_8008F971;
            loop_0: {
                temp_t0_2 = (var_a2 + var_t2) - 1;
                if (sp14 != 0) {
                    var_t5 = temp_t0_2 << 5;
                }
 else {
                    var_t5 = var_a2 << 5;
                }
                if ((__repair_inline(0x3C0, var_t1_2)) && (var_t2_2 > 0)) {
                    if (sp4 != 0) {
                        var_v1_arm1 = D_80173EF0;
                        D_80173EF0 = var_v1_arm1 + 8;
                        D_80173EF0 = var_v1_arm1 + 0x8;
                        M2C_FIELD(var_v1_arm1, s32 *, 0) = 0xE6000000;
                        M2C_FIELD(var_v1_arm1, s32 *, 4) = 0;
                        M2C_FIELD(var_v1_arm1, s32 *, 8) = (s32) (sp1C | (((var_a2 * 4) & 0xFFF) | 0xF4000000));
                        M2C_FIELD(var_v1_arm1, s32 *, 0xC) = sp24 | (((temp_t0_2 * 4) & 0xFFF) | 0x07000000);
                    }
 else {
                        var_v1_arm2 = D_80173EF0;
                        D_80173EF0 = var_v1_arm2 + 8;
                        D_80173EF0 = var_v1_arm2 + 0x10;
                        M2C_FIELD(var_v1_arm2, s32 *, 0) = 0xE6000000;
                        M2C_FIELD(var_v1_arm2, s32 *, 8) = (s32) (0 | (((var_a2 * 4) & 0xFFF) | 0xF4000000));
                        M2C_FIELD(var_v1_arm2, s32 *, 4) = 0;
                        M2C_FIELD(var_v1_arm2, s32 *, 0xC) = sp44 | (((temp_t0_2 * 4) & 0xFFF) | 0x07000000);
                    }
                    temp_a0 = D_80173EF0;
                    D_80173EF0 = temp_a0 + 8;
                    M2C_FIELD(temp_a0, s32 *, 0) = 0xE7000000;
                    D_80173EF0 = temp_a0 + 0x10;
                    M2C_FIELD(temp_a0, s32 *, 8) = (s32) (0 | (((var_a2 * 4) & 0xFFF) | 0xF2000000));
                    M2C_FIELD(temp_a0, s32 *, 4) = 0;
                    temp_a1 = temp_a0 + 0x18;
                    D_80173EF0 = temp_a1;
                    M2C_FIELD(temp_a0, s32 *, 0xC) = (s32) (sp44 | ((temp_t0_2 * 4) & 0xFFF));
                    M2C_FIELD(temp_a0, s32 *, 0x10) = (s32) (sp2C | ((var_t2_2 & ((s32) ~var_t2_2 >> 0x1F) & 0xFFF) | 0xE4000000));
                    D_80173EF0 = temp_a0 + 0x20;
                    M2C_FIELD(temp_a0, s32 *, 0x14) = (s32) (((var_s0 & ((s32) ~var_s0 >> 0x1F) & 0xFFC) << 0xC) | (var_t1_2 & ((s32) ~(var_t3 >> 0x10) >> 0x1F) & 0xFFF));
                    M2C_FIELD(temp_a0, s32 *, 0x18) = 0xB4000000;
                    if (var_s0 < 0) {
                        if (spC < 0) {
                            var_v0_2 = (s32) (var_s0 * spC) >> 7;
                            var_v1_2 = (s32) ~var_v0_2 >> 0x1F;
                        }
 else {
                            var_v0_2 = (s32) (var_s0 * spC) >> 7;
                            var_v1_2 = -(var_v0_2 < 1);
                        }
                        var_a0 = (var_t8 - (var_v0_2 & var_v1_2)) << 0x10;
                    }
 else {
                        var_a0 = var_t8 << 0x10;
                    }
                    var_v0_3 = var_t5 & 0xFFFF;
                    if (__repair_inline(0, var_t1_2)) {
                        var_a2 = var_t3 >> 0x10;
                        if (var_fp < 0) {
                            temp_v0_3 = (s32) (var_a2 * var_fp) >> 7;
                            var_v0_3 = (var_t5 - (temp_v0_3 & ((s32) ~temp_v0_3 >> 0x1F))) & 0xFFFF;
                        }
 else {
                            temp_v0_4 = (s32) (var_a2 * var_fp) >> 7;
                            var_v0_3 = (var_t5 - (temp_v0_4 & -(temp_v0_4 < 1))) & 0xFFFF;
                        }
                    }
                    M2C_FIELD(temp_a1, s32 *, 4) = (s32) (var_a0 | var_v0_3);
                    temp_a0_2 = D_80173EF0;
                    D_80173EF0 = temp_a0_2 + 8;
                    M2C_FIELD(temp_a0_2, s32 *, 0) = 0xB3000000;
                    M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) ((spC << 0x10) | (var_fp & 0xFFFF));
                }
                var_a2 = temp_t0_2 + 1;
                var_t3 += var_t7 << 0x10;
                var_t2_2 += var_t7;
                var_t6 += 1;
                var_t1_2 += var_t7;
            }
 if (var_t6 < (var_s2 - 1)) {
 goto loop_0;
 }
        }
        temp_t0_3 = arg2 - 1;
        temp_t2_2 = (arg2 - var_a2) * 4;
        if (__repair_D_8008F971 != 0) {
            var_t5_2 = temp_t0_3 << 5;
        }
 else {
            var_t5_2 = var_a2 << 5;
        }
        if ((__repair_inline(0x3C1, var_t1_2)) && ((var_t1_2 + temp_t2_2) > 0)) {
            if (sp4 != 0) {
                var_a1 = D_80173EF0;
                D_80173EF0 = var_a1 + 8;
                M2C_FIELD(var_a1, s32 *, 0) = 0xE6000000;
                D_80173EF0 = var_a1 + 0x10;
                M2C_FIELD(var_a1, s32 *, 8) = (s32) (((var_a2 * 4) & 0xFFF) | 0xF4000000);
                var_v0_4 = temp_s6 * 2;
            }
 else {
                var_a1 = D_80173EF0;
                D_80173EF0 = var_a1 + 8;
                M2C_FIELD(var_a1, s32 *, 0) = 0xE6000000;
                D_80173EF0 = var_a1 + 0x10;
                M2C_FIELD(var_a1, s32 *, 8) = (s32) (((var_a2 * 4) & 0xFFF) | 0xF4000000);
                var_v0_4 = temp_s6 * 4;
            }
            M2C_FIELD(var_a1, s32 *, 4) = 0;
            M2C_FIELD(var_a1, s32 *, 0xC) = (s32) (((var_v0_4 & 0xFFF) << 0xC) | (((temp_t0_3 * 4) & 0xFFF) | 0x07000000));
            temp_a1_2 = D_80173EF0;
            temp_a0_3 = var_s0 + temp_s1;
            D_80173EF0 = temp_a1_2 + 8;
            M2C_FIELD(temp_a1_2, s32 *, 0) = 0xE7000000;
            D_80173EF0 = temp_a1_2 + 0x10;
            M2C_FIELD(temp_a1_2, s32 *, 8) = (s32) (((var_a2 * 4) & 0xFFF) | 0xF2000000);
            temp_a2 = temp_a1_2 + 0x18;
            M2C_FIELD(temp_a1_2, s32 *, 0xC) = (s32) ((((temp_s6 * 4) & 0xFFF) << 0xC) | ((temp_t0_3 * 4) & 0xFFF));
            
            M2C_FIELD(temp_a1_2, s32 *, 0x10) = (s32) (((temp_a0_3 & ((s32) ~temp_a0_3 >> 0x1F) & 0xFFF) << 0x2) | (((var_t1_2 + temp_t2_2) & ((s32) ~(var_t1_2 + temp_t2_2) >> 0x1F) & 0xFFF) | 0xE4000000));
            D_80173EF0 = temp_a2;
            D_80173EF0 = temp_a1_2 + 0x20;
            M2C_FIELD(temp_a1_2, s32 *, 4) = 0;
            M2C_FIELD(temp_a1_2, s32 *, 0x14) = (s32) (((var_s0 & ((s32) ~var_s0 >> 0x1F) & 0xFFC) << 0xC) | (var_t1_2 & ((s32) ~var_t1_2 >> 0x1F) & 0xFFF));
            M2C_FIELD(temp_a1_2, s32 *, 0x18) = 0xB4000000;
            if (var_s0 < 0) {
                if (spC < 0) {
                    var_v0_5 = (s32) (var_s0 * spC) >> 7;
                    var_v1_3 = (s32) ~var_v0_5 >> 0x1F;
                }
 else {
                    var_v0_5 = (s32) (var_s0 * spC) >> 7;
                    var_v1_3 = -(var_v0_5 < 1);
                }
                var_a0_2 = (var_t8 - (var_v0_5 & var_v1_3)) << 0x10;
            }
 else {
                var_a0_2 = var_t8 << 0x10;
            }
            var_v0_6 = var_t5_2 & 0xFFFF;
            if (__repair_inline(0, var_t1_2)) {
                if (var_fp < 0) {
                    temp_v0_5 = (s32) (var_t1_2 * var_fp) >> 7;
                    var_v0_6 = (var_t5_2 - (temp_v0_5 & ((s32) ~temp_v0_5 >> 0x1F))) & 0xFFFF;
                }
 else {
                    temp_v0_6 = (s32) (var_t1_2 * var_fp) >> 7;
                    var_v0_6 = (var_t5_2 - (temp_v0_6 & -(temp_v0_6 < 1))) & 0xFFFF;
                }
            }
            M2C_FIELD(temp_a2, s32 *, 4) = (s32) (var_a0_2 | var_v0_6);
            temp_a0_4 = D_80173EF0;
            D_80173EF0 = temp_a0_4 + 8;
            M2C_FIELD(temp_a0_4, s32 *, 0) = 0xB3000000;
            M2C_FIELD(temp_a0_4, s32 *, 4) = (s32) ((spC << 0x10) | (var_fp & 0xFFFF));
        }
    }
}
