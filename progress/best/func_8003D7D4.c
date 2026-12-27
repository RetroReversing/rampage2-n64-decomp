/* its saved C fitted to the target by autopilot */
static __inline__ u16 __repair_inline(u16 a) { return a; }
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

extern u16 D_801203E4;
extern u16 D_80159390;
extern u16 D_80159398;

void func_8003D7D4(void) {
    int pad[2];
    int temp_a0;
    s16 temp_a1;
    s16 temp_a2;
    s16 temp_t0;
    
    int var_a0_2;
    int var_a0_3;
    u16 temp_v1_4;
    s32 var_v0;
    u16 *var_a3;
    u16 *var_t4;
    u16 *var_t5;
    u16 *var_v1;
    u16 temp_a0_2;
    u16 temp_a0_3;
    u16 temp_a0_4;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 var_a1;
    u16 var_t7;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;

    var_a3 = &D_80159390;
    if (D_801203E4 != 0) {
        var_a1 = D_80159398;
        if ((var_a1 & 0xFFFF) != 0x200) {
            var_v0 = D_801203E4 - 1;
            for (;;) {
                var_a3 += 706;
                if (var_v0 & 0xFFFF) {
                    var_a1 = M2C_FIELD(var_a3, u16 *, 8);
                    var_v0 -= 1;
                    if (var_a1 != 0x200) {
                        continue;
                    }
                }
                break;
            }
            if ((var_a1 & 0xFFFF) == 0x200) {
                goto block_6;
            }
        }
 else {
block_6:
            var_t7 = D_801203E4;
loop_7:
            var_t4 = &D_80159390;
            var_t5 = (void *)(&D_80159390);
 var_t5 = (void *)((char *)var_t5 + (s32)(0xE));
            do {
                if ((u32) (var_a1 & 0xFFFF) < (u16) M2C_FIELD(var_t5, u16 *, -6)) {
                    temp_t0 = M2C_FIELD(var_t5, s16 *, -0xA);
                    temp_a2 = M2C_FIELD(var_a3, s16 *, 4);
                    temp_a1 = (s16) M2C_FIELD(var_t5, u16 *, 0);
                    temp_a0 = M2C_FIELD(var_a3, s16 *, 0xE);
                    if (((temp_a2 < temp_t0) | (temp_a0 >= temp_a1)) != 0) {
                        if (temp_t0 < temp_a2) {
                            if (temp_a2 < temp_a1) {
                                temp_a0_2 = __repair_inline(*var_t4);
                                temp_v1 = temp_a0_2 & 0xFFFF;
                                if (temp_v1 >= (u16) M2C_FIELD(var_a3, u16 *, 0)) {
                                    var_a0_3 = 0xFFFF;
                                }
 else {
                                    var_a0_3 = temp_a0_2 + 1;
                                    if (temp_v1 == 1) {
                                        var_a0_3 = 4;
                                    }
                                }
                                M2C_FIELD(var_a3, s16 *, 0x24) = var_a0_3;
                                if ((temp_a1 - temp_a2) >= 0x29) {
                                    M2C_FIELD(var_a3, s16 *, 0x26) = var_a0_3;
                                }
                            }
                        }
 else if ((temp_t0 < temp_a0) && ((temp_a1 >= temp_a0) || ((temp_a0 - temp_a1) < 0x14))) {
                            temp_a0_3 = *var_t4;
                            temp_v1_2 = temp_a0_3 & 0xFFFF;
                            if (temp_v1_2 >= (u16) M2C_FIELD(var_a3, u16 *, 0)) {
                                var_a0_2 = 0xFFFF;
                            }
 else {
                                var_a0_2 = temp_a0_3 + 1;
                                if (temp_v1_2 == 1) {
                                    var_a0_2 = 4;
                                }
                            }
                            M2C_FIELD(var_a3, s16 *, 0x28) = var_a0_2;
                            if ((temp_a0 - temp_t0) >= 0x29) {
                                M2C_FIELD(var_a3, s16 *, 0x26) = var_a0_2;
                            }
                        }
                    }
 else {
                        temp_a0_4 = *var_t4;
                        temp_v1_3 = temp_a0_4 & 0xFFFF;
                        if (temp_v1_3 >= (u16) M2C_FIELD(var_a3, u16 *, 0)) {
                            var_a0_3 = 0xFFFF;
                        }
 else {
                            var_a0_3 = temp_a0_4 + 1;
                            if (temp_v1_3 == 1) {
                                var_a0_3 = 4;
                            }
                        }
                        M2C_FIELD(var_a3, s16 *, 0x24) = var_a0_3;
                        M2C_FIELD(var_a3, s16 *, 0x28) = var_a0_3;
                        M2C_FIELD(var_a3, s16 *, 0x26) = var_a0_3;
                    }
                }
                var_t5 += 706;
                temp_v0 = var_t7 - 1;
                var_t7 = temp_v0;
                var_t4 += 706;
            } while (temp_v0 & 0xFFFF);
            var_t7 = D_801203E4;
            temp_v1_4 = var_t7;
            if (M2C_FIELD(var_a3, u16 *, 0x1E) != temp_v1_4) {
                var_v1 = (s8 *) var_a3 + 0x1E + 0x584;
loop_35:
                var_a1 = M2C_FIELD(var_v1, u16 *, -0x16);
                var_a3 += 706;
                if (var_a1 != 0x200) {
                    temp_v0_2 = M2C_FIELD(var_v1, u16 *, 0);
                    var_v1 += 706;
                    if (temp_v0_2 != temp_v1_4) {
                        goto loop_35;
                    }
                }
 else {
                    goto loop_7;
                }
            }
        }
    }
}
