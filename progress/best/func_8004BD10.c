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

M2C_UNK func_80016FA8(void **);                     /* extern */
M2C_UNK func_8003C34C(M2C_UNK, void *);             /* extern */
s32 func_8004AE5C(s16, s16, s32, s32, void *, s32); /* extern */
extern void *D_801550F8;
extern u16 D_8015923C;
extern void *D_801731C0;

void func_8004BD10(void *arg0, void *arg1) {
    s32 temp_a0;
    u16 temp_v0;
    u16 var_s5;
    u32 temp_v0_2;
    void **var_s3;
    void *temp_v0_3;
    void *var_s0;

    var_s5 = D_8015923C;
    var_s3 = &D_801550F8;
    if (var_s5 != 0) {
        void *arg0_2;
        do {
 do {
 arg0_2 = arg0;
 } while (0);
 } while (0);
        var_s0 = (void *)(&D_801550F8);
 var_s0 = (void *)((char *)var_s0 + (s32)(0x1A));
        loop_0: {
            if (!(M2C_FIELD(*var_s3, u16 *, 0x6C) & 0x80) && (M2C_FIELD(var_s0, u16 *, -0x12) == 2) && (temp_a0 = M2C_FIELD(var_s0, u16 *, -0x14), temp_v0_2 = temp_a0 & 0xFFFF, (((temp_v0_2 != 0) & (temp_v0_2 < 0x1DU)) != 0))) {
                if (((u32) (temp_a0 - 0xD) < 5U) && (temp_v0_3 = M2C_FIELD(var_s0, M2C_UNK **, 0x26), (temp_v0_3 != NULL))) {
                    if (func_8004AE5C(M2C_FIELD(arg0_2, s16 *, 0x14), (s16) (M2C_FIELD(arg0, u16 *, 0x18) - ((s32) (M2C_FIELD(arg0, u16 *, 0x30) << 0x10) >> 0x11)), (s32) (M2C_FIELD(arg0, u16 *, 0x32) << 0x10) >> 0x11, ((s32) (M2C_FIELD(arg0, u16 *, 0x30) << 0x10) >> 0x11), temp_v0_3, 1) != 0) {
                        M2C_FIELD(arg1, u16 *, 0x24) = (u16) (M2C_FIELD(arg1, u16 *, 0x24) + 1);
                        func_8003C34C(0x28, arg1);
                        M2C_FIELD(var_s0, M2C_UNK **, 0x3A) = arg1;
                        M2C_FIELD(var_s0, u16 *, 0x2A) = (u16) M2C_FIELD(D_801731C0, u16 *, 0x22);
                        M2C_FIELD(var_s0, u16 *, 0x34) = (u16) M2C_FIELD(arg1, u16 *, 0x120);
                        M2C_FIELD(var_s0, u16 *, 0x36) = (u16) M2C_FIELD(arg1, u16 *, 0x122);
                        if (M2C_FIELD(arg1, u16 *, 0x142) != 0) {
*(short *) ((char *) arg1 + 0x18a) = 1;
                            M2C_FIELD(var_s0, u16 *, 0) = (u16) (M2C_FIELD(var_s0, u16 *, 0) + 0xA);
                        }
                        M2C_FIELD(arg1, s16 *, 0x18A) = 1;
                        func_80016FA8(var_s3);
                        var_s0 += 0x58;
                    }
 else {
                        goto block_15;
                    }
                }
 else {
                    if (func_8004AE5C(M2C_FIELD(arg0, s16 *, 0x14), (s16) (M2C_FIELD(arg0, u16 *, 0x18) - ((s32) (M2C_FIELD(arg0, u16 *, 0x30) << 0x10) >> 0x11)), (s32) (M2C_FIELD(arg0, u16 *, 0x32) << 0x10) >> 0x11, ((s32) (M2C_FIELD(arg0, u16 *, 0x30) << 0x10) >> 0x11), *var_s3, 1) != 0) {
                        M2C_FIELD(arg1, u16 *, 0x24) = (u16) (M2C_FIELD(arg1, u16 *, 0x24) + 1);
                        func_8003C34C(0x28, arg1);
                        M2C_FIELD(var_s0, u16 *, -0x12) = 3U;
                        M2C_FIELD(var_s0, M2C_UNK **, 0x3A) = arg1;
                        M2C_FIELD(var_s0, u16 *, 0x2A) = (u16) M2C_FIELD(D_801731C0, u16 *, 0x22);
                        M2C_FIELD(var_s0, u16 *, 0x34) = (u16) M2C_FIELD(arg1, u16 *, 0x120);
                        M2C_FIELD(var_s0, u16 *, 0x36) = (u16) M2C_FIELD(arg1, u16 *, 0x122);
                        if (M2C_FIELD(arg1, u16 *, 0x142) != 0) {
                            M2C_FIELD(var_s0, u16 *, 394) = (u16) (M2C_FIELD(var_s0, u16 *, 0) + 0xA);
                        }

                    }
                    goto block_15;
                }
            }
 else {
block_15:
                var_s0 += 0x58;
            }
            temp_v0 = var_s5 - 1;
            var_s5 = temp_v0;
        }
 do {
 var_s3 += 22;
 if (temp_v0 & 0xFFFF) {
 goto loop_0;
 }
 } while (0);
    }
}
