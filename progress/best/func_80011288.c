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

s16 func_8003F1F0();
s32 func_80047540();
extern char D_80153F94[];
extern void *D_801731C0;

void func_80011288(void *arg0) {
    volatile u64 scratch;
    s16 temp_a1;
    s16 temp_v0;
    s16 temp_v1;
    s16 var_v1_2;
    s32 temp_v0_2;
    s32 var_s3;
    s32 var_v0;
    u16 var_v1;
    u16 temp_a0;
    u16 temp_a0_2;
    u32 temp_a2;
    void *temp_s0;
    void *temp_s1;
  s32 var_v1_2_copy;

    var_s3 = 7;

    while (1) {
        temp_s1 = (var_v1 * 0x21C) + D_80153F94;
        var_v0 = var_s3 - 1;
        if (M2C_FIELD(temp_s1, u16 *, 0x58) & 1) {
            temp_a0 = M2C_FIELD(arg0, u16 *, 0xA);
            var_v0 = 7 - 1;
            if (((temp_a0 != 1) & (temp_a0 != 3)) && (temp_a0 != 2) && ((temp_a0_2 = M2C_FIELD(temp_s1, u16 *, 0x5A), (((temp_a0_2 == 0x4E) | (temp_a0_2 == 2)) != 0)) || (var_v0 = var_s3 - 1, (temp_a0_2 == 0x2C)))) {
                temp_s0 = M2C_FIELD(temp_s1, s32 **, 0x68);
                var_v0 = var_s3 - 1;
                if (M2C_FIELD(temp_s0, s32 *, 0x10) > 0x17FFF) {
                    temp_v0 = func_8003F1F0(M2C_FIELD(temp_s0, s16 *, 0x14), M2C_FIELD(D_801731C0, s16 *, 0x14));
                    if (temp_v0 < 0) {
                        var_v0 = var_s3 - 1;
                        if (-temp_v0 >= 0x29) {
                        goto block_18;
                    }
                        else {
                            goto block_13;
                        }
}
                    var_v0 = var_s3 - 1;
                    if (temp_v0 >= 0x29) {
                        goto block_18;
                    }
block_13:
                    temp_v0_2 = (s32) (M2C_FIELD(D_801731C0, u16 *, 0x30) << 0x10) >> 0x11;
                    temp_a2 = (u32) temp_v0_2 >> 1;
                    temp_a1 = M2C_FIELD(D_801731C0, u16 *, 0x18) - temp_v0_2;
                    temp_v1 = M2C_FIELD(temp_s0, s16 *, 0x18);
                    if ((temp_a1 - temp_v1) >= 0) {
                        var_v1_2 = temp_a1 - temp_v1;
                    }
 else {
                        var_v1_2 = temp_v1 - temp_a1;
                    }
                    var_v0 = var_s3 - 1;
                    do {
 var_v1_2_copy = var_v1_2;
 if ((s16) temp_a2 >= var_v1_2_copy) {
                        do {
 do {
 M2C_FIELD(temp_s1, u16 *, 0x5A) = 2U;
                        func_80047540(temp_s1);
                        M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) -M2C_FIELD(temp_s0, s32 *, 0x10);
                        M2C_FIELD(arg0, u16 *, 0xA) = 2U;
                        M2C_FIELD(arg0, s16 *, 0x1E) = 1;
 } while (0);
                        M2C_FIELD(arg0, s16 *, 0xC) = 0;
 } while (0);
                        return;
                    }
 } while (0);
                    goto block_18;
                }
            }
        }
block_18:
        var_v1 = (var_v0);

    }
}
