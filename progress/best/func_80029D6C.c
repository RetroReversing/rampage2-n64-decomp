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

M2C_UNK func_8003C34C(M2C_UNK, void *);             /* extern */
M2C_UNK func_80060F30(void *, M2C_UNK);             /* extern */
extern s16 D_800D46A8;
extern void *D_801550F8;
extern u16 D_8015923C;
extern void *D_801731C0[];
extern u16 D_80173294;

void func_80029D6C(void) {
    u16 size;
    s16 temp_a0;
    s16 var_s1;
    s32 temp_v0_2;
    u16 temp_v0;
    u16 var_s4;
    u16 var_s5;
    void **var_s0;
    void **var_s3;
    void *temp_s2;
    void *temp_v1;

    var_s4 = (u16) M2C_FIELD(D_801731C0[0], s16 *, 0x14);
    temp_s2 = M2C_FIELD(D_801731C0[0], M2C_UNK **, 0x90);
    if (D_800D46A8 < M2C_FIELD(D_801731C0[0], s16 *, 0x14)) {
        var_s4 += D_80173294;
    }
    var_s5 = D_8015923C;
    var_s3 = &D_801550F8;
    if (var_s5 != 0) {
        do {
var_s0 = &D_801550F8 + 0x50;
        loop_0: {
            temp_v1 = *var_s3;
            if ((M2C_FIELD(var_s0, u16 *, -0x4A) != 0) && !(M2C_FIELD(temp_v1, u16 *, 0x6C) & 0x80)) {
                { size = 3; }
                temp_a0 = M2C_FIELD(temp_v1, s16 *, 0x14);
                var_s1 = temp_a0;
                if (temp_a0 < D_800D46A8) {
                    temp_v0_2 = temp_a0 - D_800D46A8;
                    if (temp_v0_2 >= 0) {
                        if (temp_v0_2 < 0xC8) {

                        } else {
                            goto block_11;
                        }
                    } else if ((D_800D46A8 - temp_a0) >= 0xC8) {
block_11:
                        var_s1 += D_80173294;
                    }
                }
                if (M2C_FIELD(D_801731C0[0], u16 *, 0x22) & 0x10) {
                    if (var_s1 <= (s16) var_s4) {
                        M2C_FIELD(temp_s2, u16 *, 0x24) = (u16) (M2C_FIELD(temp_s2, u16 *, 0x24) + 1);
                        func_8003C34C(0x28, temp_s2);
                        func_80060F30(temp_s2, 4);
                        M2C_FIELD(var_s0, s16 *, -0x48) = size;
                        M2C_FIELD(var_s0, M2C_UNK **, 4) = temp_s2;
                        M2C_FIELD(var_s0, s16 *, -2) = var_s1;
                        M2C_FIELD(var_s0, u16 *, 0) = var_s4;
                        M2C_FIELD(var_s0, u16 *, -0xC) = (u16) M2C_FIELD(D_801731C0[0], u16 *, 0x22);
                        M2C_FIELD(D_801731C0[0], void ***, 0x98) = var_s3;
                        goto block_17;
                    } else {
                        var_s0 += 22;
                    }
                } else {
                    if (var_s1 >= (s16) var_s4) {
block_16:
                        M2C_FIELD(temp_s2, u16 *, 0x24) = (u16) (M2C_FIELD(temp_s2, u16 *, 0x24) + 1);
                        func_8003C34C(0x28, temp_s2);
                        func_80060F30(temp_s2, 4);
                        M2C_FIELD(var_s0, s16 *, -0x48) = size;
                        M2C_FIELD(var_s0, M2C_UNK **, 4) = temp_s2;
                        M2C_FIELD(var_s0, s16 *, -2) = var_s1;
                        M2C_FIELD(var_s0, u16 *, 0) = var_s4;
                        M2C_FIELD(var_s0, u16 *, -0xC) = (u16) M2C_FIELD(D_801731C0[0], u16 *, 0x22);
                        M2C_FIELD(D_801731C0[0], void ***, 0x98) = var_s3;
                    }
                    goto block_17;
                }
            } else {
block_17:
                var_s0 += 22;
            }
            temp_v0 = var_s5 - 1;
            var_s5 = temp_v0;
        } do { var_s3 += 22; if (temp_v0 & 0xFFFF) { goto loop_0; } } while (0);
} while (0);
    }
}
