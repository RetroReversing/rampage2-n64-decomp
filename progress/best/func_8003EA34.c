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

s32 func_8003E9B8(s16, s16, s16, s16, s32, s32);    /* extern */
s32 func_8003F12C(void *, void **);                 /* extern */
extern s16 D_800D46A8;
extern void *D_800D4AB0;
extern u16 D_801203A6;
extern s32 D_80173294;

s32 func_8003EA34(void *arg0) {
    int pad[2];
  s32 sentinel_const0 = 14;
    s16 temp_a0_2;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_4;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 var_a1;
    
    s16 var_v1;
    s32 temp_v0_3;
    u16 temp_a0;
    u16 temp_v0_5;
    u16 var_s3;
    void **var_s2;
    void *temp_a2;
    void *var_s0;

    var_s3 = D_801203A6;
    var_s2 = &D_800D4AB0;
    if (var_s3 != 0) {
        var_s0 = (void *)(&D_800D4AB0);
 var_s0 = (void *)((char *)var_s0 + (s32)(6));
loop_2:
        if (M2C_FIELD(var_s0, const u16 *, 0xC) == 0) {
            temp_a0 = M2C_FIELD(var_s0, const u16 *, -2);
            if (((temp_a0 != 0) & (temp_a0 != 0x55)) && ((((temp_a0 == 0x54) | (temp_a0 == 0x8E)) != 0) || (M2C_FIELD(var_s0, const s16 *, 0) == sentinel_const0) || (M2C_FIELD(arg0, const u16 *, 0x18E) != 0) || (M2C_FIELD(arg0, const u16 *, 0xEA) == 4))) {
                temp_a2 = *var_s2;
                if (!(M2C_FIELD(temp_a2, const u16 *, 0x6C) & 0x80) && (((M2C_FIELD(var_s0, const s16 *, 0) != 0) && (M2C_FIELD(var_s0, const u16 *, 0x22) == 0)) || (M2C_FIELD(var_s0, const u16 *, -2) == 0x8E))) {
                    if (M2C_FIELD(var_s0, const s16 *, 0) != sentinel_const0) {
                        temp_v0 = M2C_FIELD(temp_a2, const s16 *, 0x14);
                        var_a1 = temp_v0;
                        if (temp_v0 < D_800D46A8) {
                            var_a1 += (s32) (D_80173294 + 1) >> 0x10;
                        }
                        temp_v1 = M2C_FIELD(arg0, const s16 *, 0x120);
                        if ((var_a1 - temp_v1) >= 0) {
                            var_v1 = var_a1 - temp_v1;
                        }
 else {
                            var_v1 = temp_v1 - var_a1;
                        }
                        if ((((s32) (M2C_FIELD(temp_a2, const u16 *, 0x32) << 0x10) >> 0x11) + 8) >= var_v1) {
                            temp_v1_2 = M2C_FIELD(temp_a2, const s16 *, 0x18);
                            temp_v0_2 = M2C_FIELD(arg0, const s16 *, 0x122);
                            temp_v0_3 = temp_v0_2 + 5;
                            if ((temp_v1_2 - (temp_v0_2 + 5)) >= 0) {
                                var_a1 = temp_v1_2 - temp_v0_3;
                            }
 else {
                                var_a1 = temp_v0_3 - temp_v1_2;
                            }
                            var_s0 += 0x40;
                            if (var_a1 < M2C_FIELD(temp_a2, const s16 *, 0x30)) {
                                return func_8003F12C(arg0, var_s2) & 0xFFFF;
                            }
                            goto block_27;
                        }
                        goto block_26;
                    }
                    do {
 temp_v0_4 = (u16) M2C_FIELD(temp_a2, const s16 *, 0x18) - M2C_FIELD(temp_a2, const u16 *, 0x1C);
                    temp_a0_2 = (u16) M2C_FIELD(temp_a2, const s16 *, 0x14) - M2C_FIELD(temp_a2, const u16 *, 0x1E);
                    if ((func_8003E9B8(temp_a0_2, temp_v0_4, M2C_FIELD(arg0, const s16 *, 0x120), M2C_FIELD(arg0, const s16 *, 0x122), (s32) temp_a0_2, (s32) (s16) (temp_v0_4 + (u16) M2C_FIELD(temp_a2, const s16 *, 0x30))) & 0xFFFF) == 1) {
                        goto block_26;
                    }
 } while (0);
                    return func_8003F12C(arg0, var_s2) & 0xFFFF;
                }
            }
        }
block_26:
        var_s0 += 0x40;
block_27:
        temp_v0_5 = var_s3 - 1;
        var_s3 = temp_v0_5;
        do {
        var_s2 += 16;
    } while (0);
        if (!(temp_v0_5 & 0xFFFF)) {
            goto block_28;
        }
        goto loop_2;
    }
block_28:
    return 0;
}
