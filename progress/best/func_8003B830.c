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

extern s16 D_800D46A8;
extern s32 D_80173294;

s32 func_8003B830(s16 arg0, s16 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 __p_tail = arg1;
    s16 var_a1;
    s32 var_v0;

    var_v0 = 0;
    do {
 var_a1 = arg0;
 } while (0);
    if ((M2C_FIELD(arg4, u16 *, 0xDC) == 0) || (M2C_FIELD(arg4, u16 *, 0x5A) != 0x37)) {
        return 1;
    }
    if (arg0 < D_800D46A8) {
        var_a1 = arg0 + ((s32) (D_80173294 + 1) >> 0x10);
    }
    if (((var_a1 >= (s16) (M2C_FIELD(arg4, u16 *, 0x108) - arg2)) & (arg1 >= (s16) (M2C_FIELD(arg4, u16 *, 0x10A) - arg3))) && (((s16) (M2C_FIELD(arg4, u16 *, 0x10C) + arg2) >= var_a1) & ((s16) (M2C_FIELD(arg4, u16 *, 0x10E) + arg3) >= arg1))) {
        return 1;
    }
    do {
 do {
 if ((var_a1 >= (s16) (M2C_FIELD(arg4, u16 *, 0x110) - arg2)) & (arg1 >= (s16) (M2C_FIELD(arg4, u16 *, 0x112) - arg3))) {
        var_v0 = 0;
        var_v0 = (((s16) (M2C_FIELD(arg4, u16 *, 0x114) + arg2) >= var_a1) & ((s16) (M2C_FIELD(arg4, u16 *, 0x116) + arg3) >= __p_tail)) * 2;
    }
 } while (0);
 } while (0);
    return var_v0;
}
