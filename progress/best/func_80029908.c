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

M2C_UNK func_8003C34C(M2C_UNK, void *); /* extern */
M2C_UNK func_80060F30(void *, M2C_UNK);             /* extern */
extern s16 D_800D46A8;
extern void *D_801550F8;
extern u16 D_8015923C;
extern void *D_801731C0;
extern s32 D_80173294;

void func_80029908(s16 arg0_in, s16 arg1, void *arg2) {
    volatile u64 scratch[2];
  s16 arg0;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v1_2;
    s16 temp_v1_3;
    int var_a0;
    int var_a0_2;
    s16 var_v1;
    s16 var_v1_2;
    s16 var_v1_3;
    s16 var_v1_4;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_a0;
    u16 temp_v0_4;
    u16 var_a3;
    void **var_a2;
    void **var_s0;
    void *temp_a1;
  arg0 = arg0_in;

    var_a2 = &D_801550F8;
    if ((var_a3 = D_8015923C) != 0) {
        var_s0 = &D_801550F8 + 0x14;
loop_2:
        temp_a1 = *var_a2;
        if (!(M2C_FIELD(temp_a1, u16 *, 0x6C) & 0x80) && (M2C_FIELD(var_s0, u16 *, -0x48) == 2)) {
            temp_a0 = M2C_FIELD(var_s0, u16 *, -0x4A);
            if ((temp_a0 != 0) & (temp_a0 < 0x1DU)) {
                if (temp_a0 == 0x1B) {
                    temp_v0 = M2C_FIELD(temp_a1, s16 *, 0x14);
                    var_a0 = temp_v0;
                    var_v0 = var_a0 << 0x10;
                    temp_v0 = var_a0;
                    if (temp_v0 < D_800D46A8) {
                        var_v0 = var_a0 << 0x10;
                        temp_v0_3 = (s32) (D_80173294 + 1) >> 0x10; var_a0 += temp_v0_3;
                    }
                    var_v1 = var_a0 - arg0;
                    if (((var_v0 >> 0x10) - arg0) < 0) {
                        var_v1 = arg0 - var_a0;
                    }
                    if (((s32) (M2C_FIELD(temp_a1, u16 *, 0x32) << 0x10) >> 0x11) >= var_v1) {
                        temp_v1 = (s32) (M2C_FIELD(temp_a1, u16 *, 0x30) << 0x10) >> 0x12;
                        temp_v1_2 = M2C_FIELD(temp_a1, u16 *, 0x18) - temp_v1;
                        if ((temp_v1_2 - arg1) < 0) {
                            var_v1_2 = arg1 - temp_v1_2;
                        } else {
                            var_v1_2 = temp_v1_2 - arg1;
                        }
                        if ((s16) ((temp_v1 * 2) + 4) < var_v1_2) {
                            var_s0 += 22;
                            goto block_29;
                        }
                        goto block_27;
                    }
                    goto block_28;
                }
                temp_v0_2 = M2C_FIELD(temp_a1, s16 *, 0x14);
                var_a0_2 = temp_v0_2;
                var_v0_2 = var_a0_2 << 0x10;
                if (temp_v0_2 < D_800D46A8) {
                    var_a0_2 += (s32) (D_80173294 + 1) >> 0x10;
                    var_v0_2 = var_a0_2 << 0x10;
                }
                var_v1_3 = var_a0_2 - arg0;
                if (((var_v0_2 >> 0x10) - arg0) < 0) {
                    var_v1_3 = arg0 - var_a0_2;
                }
                if (((s32) (M2C_FIELD(temp_a1, u16 *, 0x32) << 0x10) >> 0x11) >= var_v1_3) {
                    temp_v0_3 = (s32) (M2C_FIELD(temp_a1, u16 *, 0x30) << 0x10) >> 0x11;
                    temp_v1_3 = M2C_FIELD(temp_a1, u16 *, 0x18) - temp_v0_3;
                    if ((temp_v1_3 - arg1) < 0) {
                        var_v1_4 = arg1 - temp_v1_3;
                    } else {
                        var_v1_4 = temp_v1_3 - arg1;
                    }
                    if ((s16) (temp_v0_3 + 4) >= var_v1_4) {
block_27:
                        M2C_FIELD(arg2, u16 *, 0x24) = (u16) (M2C_FIELD(arg2, u16 *, 0x24) + 1);
                        func_8003C34C(0x28, arg2);
                        func_80060F30(arg2, 4);
                        M2C_FIELD(var_s0, u16 *, -0x48) = 3U;
                        M2C_FIELD(var_s0, M2C_UNK **, 4) = arg2;
                        M2C_FIELD(var_s0, s16 *, -2) = arg0;
                        {
                          __typeof__(((u16) M2C_FIELD(D_801731C0, u16 *, 0x22)) + 0) callArg = (u16) M2C_FIELD(D_801731C0, u16 *, 0x22);
                          M2C_FIELD(var_s0, s16 *, 0) = arg1;
                          M2C_FIELD(var_s0, u16 *, -0xC) = callArg;
                        }
                        M2C_FIELD(arg2, s16 *, 0x18A) = 1;
                        return;
                    }
                    goto block_28;
                }
                goto block_28;
            }
        }
block_28:
        var_s0 += 22;
block_29:
        temp_v0_4 = var_a3 - 1;
        var_a3 = temp_v0_4;
        do {
        var_a2 += 22;
    } while (0);
        if (!(temp_v0_4 & 0xFFFF)) {

        } else {
            goto loop_2;
        }
    }
}
