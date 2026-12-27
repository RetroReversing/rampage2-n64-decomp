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

void func_80026278();
s32 func_8001F310();
s32 func_80027338();
extern s32 D_800857E0;
extern s32 D_800857E4;
extern u16 D_800D46A8;
extern u16 D_801203A0;
extern char D_80153F94[];
extern s16 D_80173294;
extern s32 D_8018CF84;

void func_800234AC(s32 arg0, s32 arg1) {
    s32 sp14;
    s32 temp_a0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_6;
    s16 temp_v0_7;
    s16 temp_v1_2;
    s16 var_a0;
    s16 var_a3;
    s16 var_s2;
    s16 var_s5;
    s32 temp_a0_2;
    s32 temp_a0_3;
    
    s32 var_fp;
    s32 var_v0;
    u16 temp_a0_5;
    u16 temp_s0;
    u16 temp_s1;
    u16 temp_s4;
    u16 temp_s7;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v1;
    u16 var_a2;
    u16 var_v0_2;
    void *temp_v0;
    void *var_s3;
  s32 __repair_narrow_temp_s1;

    temp_s1 = 0;
    var_fp = 0;
    var_s3 = NULL;
    var_s2 = 0;
    var_s5 = 0;
    sp14 = 0;
    if (D_8018CF84 != 0) {
        sp14 = func_80027338();
    }
    temp_s0 = D_800D46A8;
    temp_s7 = D_801203A0;
    if (arg0 == 2) {
        if (D_800857E4 > 0) {
            var_s3 = (func_8001F310(arg1) * 0x21C) + D_80153F94;
            temp_v0 = M2C_FIELD(var_s3, s32 **, 0x68);
            temp_a0 = temp_s0;
 temp_a0 += 0x131;
            var_a3 = temp_a0;
            temp_s1 = M2C_FIELD(temp_v0, u16 *, 0x14);
            temp_s4 = M2C_FIELD(temp_v0, u16 *, 0x18);
            var_a2 = temp_s1;
            if (D_80173294 < temp_a0) {
                var_a3 = temp_a0 - D_80173294;
            }
            __repair_narrow_temp_s1 = (s16) temp_s1;
            temp_a0_2 = (s16) temp_s0 < __repair_narrow_temp_s1;
            if (temp_a0_2 & (__repair_narrow_temp_s1 < var_a3)) {
                var_a2 = temp_s1 - temp_s0;
                if (temp_a0_2 == 0) {
                    var_a2 = temp_s1 + (D_80173294 - temp_s0);
                }
            }
            temp_v1 = M2C_FIELD(var_s3, u16 *, 0x5A);
            temp_s1 = var_a2;
            temp_a0_3 = ((temp_v1 == 2) | (temp_v1 == 0x19)) * 2;
            var_fp = temp_a0_3;
            if ((s16) temp_s1 >= 0x132) {
                temp_v0_2 = M2C_FIELD(M2C_FIELD(var_s3, s32 **, 0x68), u16 *, 0xC) + temp_a0_3;
                var_s2 = temp_v0_2;
                if (((s16) temp_s1 - 0x131) < temp_v0_2) {
                    var_s2 = temp_s1 - 0x131;
                }
                D_800857E0 |= 2;
            }
 else if ((s16) temp_s1 < 0x5A) {
                temp_v0_3 = M2C_FIELD(M2C_FIELD(var_s3, s32 **, 0x68), u16 *, 0xC) - temp_a0_3;
                var_s2 = temp_v0_3;
                if (temp_v0_3 < ((s16) temp_s1 - 0x5A)) {
                    var_s2 = temp_s1 - 0x5A;
                }
            }
            if (D_800857E0 & 0x200) {
                if (((s16) D_800D46A8 <= 0) || (temp_v0_4 = (s16) D_800D46A8 - 5, D_800D46A8 = temp_v0_4, ((temp_v0_4 << 0x10) <= 0))) {
                    D_800D46A8 = 0;
                    D_800857E0 &= ~0x200;
                    func_80026278();
                }
            }
            var_a0 = temp_s4 - 0xE1;
            if ((((s16) temp_s7 - var_a0) >= 0x6F) || (var_v0 = var_a0 << 0x10, ((D_800857E0 & 4) != 0))) {
                temp_v0_5 = M2C_FIELD(var_s3, u16 *, 0x5A);
                if ((temp_v0_5 != 2) & (temp_v0_5 != 0x2C)) {
                    temp_a0 = D_800857E0 | 4;
                    D_800857E0 = temp_a0;
                    temp_v1_2 = var_a0 - (temp_s7 - 0x6E);
                    var_s5 = temp_v1_2;
                    if (temp_v1_2 < -4) {
                        var_s5 = -4;
                    }
 else if (temp_v1_2 == 0) {
                        D_800857E0 = temp_a0 & ~4;
                    }
                }
 else {
                    var_v0 = var_a0 << 0x10;
                    goto block_29;
                }
            }
 else {
block_29:
                if (((var_v0 >> 0x10) - ((s16) temp_s7 - 0x32)) > 0) {
                    temp_v0_6 = var_a0 - (temp_s7 - 0x32);
                    var_s5 = temp_v0_6;
                    if (temp_v0_6 >= 5) {
                        var_s5 = 4;
                    }
                    if (-(s16) temp_s7 < var_s5) {
                        var_s5 = -(s16) temp_s7;
                    }
                }
            }
            goto block_35;
        }
    }
 else {
block_35:
        if (D_800857E0 & 3) {
            if ((s16) temp_s1 < 0xAB) {
                var_s2 = (var_s2 - 5) - var_fp;
            }
 else if ((s16) temp_s1 >= 0xBE) {
                var_s2 = var_fp + (var_s2 + 5);
            }
 else {
                temp_v0_7 = M2C_FIELD(M2C_FIELD(var_s3, s32 **, 0x68), s16 *, 0xC);
                var_s2 = temp_v0_7;
                if (temp_v0_7 == 0) {
                    D_800857E0 &= ~3;
                }
            }
        }
        temp_a0_5 = D_800D46A8 + (var_s2 & -(((sp14 == 1) & ((u32) (var_s2 << 0x10) >> 0x1F)) == 0));
        D_800D46A8 = temp_a0_5;
        D_801203A0 += var_s5;
        if (D_80173294 < (s16) temp_a0_5) {
            var_v0_2 = temp_a0_5 - D_80173294;
            goto block_45;
        }
        var_v0_2 = temp_a0_5 + D_80173294;
        if ((s16) temp_a0_5 < 0) {
block_45:
            D_800D46A8 = var_v0_2;
        }
        if ((s16) D_801203A0 > 0) {

        }
        if ((s16) D_800D46A8 >= 0x667) {
            D_800D46A8 = 0x666;
        }
    }
}
