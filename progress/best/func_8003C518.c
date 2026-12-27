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

extern s16 D_800D46A8;
extern s32 D_80173294;

s32 func_8003C518(s16 arg0, s32 arg1, void *arg2) {
    s32 * __repair_hoisted;

    s16 temp_a0;
    s16 var_a1;
    s32 var_v0;

    var_a1 = arg0;
    __repair_hoisted = M2C_FIELD(arg2, s32 **, 0x68);
    if ((M2C_FIELD(arg2, u16 *, 0xDC) != 0) && (M2C_FIELD(arg2, u16 *, 0x5A) != 0x37)) {
        if (arg0 < D_800D46A8) {
            var_a1 = arg0 + ((s32) (D_80173294 + 1) >> 0x10);
        }
        if ((M2C_FIELD(arg2, s16 *, 0x108) - 0x30) <= var_a1) {
            temp_a0 = M2C_FIELD(arg2, s16 *, 0x10C);
            if ((temp_a0 + 0x30) >= var_a1) {
                var_v0 = var_a1 < temp_a0;
                if (M2C_FIELD(__repair_hoisted, u16 *, 0x22) & 0x10) {
                    var_v0 = M2C_FIELD(arg2, s16 *, 0x108) < var_a1;
                }
                if (var_v0 == 0) {
                    return 1;
                }
                /* Duplicate return node #11. Try simplifying control flow for better match */
                goto __shared_return_0;
            }
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        goto __shared_return_0;
    }
    __shared_return_0:
    return 0;
}
