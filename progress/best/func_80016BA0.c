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

void func_8005F320(s32, s32); /* matched callee */
void func_80016BA0(s32 arg0, s32 arg1, void *arg2) {
    s32 unset_v0;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_s0;
    
    s32 var_a0;
    
    u16 temp_a2;

    func_8005F320(arg0, arg2);
    temp_a3 = M2C_FIELD(unset_v0, s32 *, 8);
    M2C_FIELD(arg2, s32 *, 0x34) = (s32) unset_v0;
    temp_a1 = M2C_FIELD(unset_v0, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 0x2C) = temp_a1;
    if (M2C_FIELD(arg2, u16 *, 0x6C) & 0x8000) {
        var_a0 = M2C_FIELD(arg2, s32 *, 0x7C);
        temp_a2 = M2C_FIELD(arg2, u16 *, 0x22);
        M2C_FIELD(arg2, s32 *, 0x30) = temp_a1;
        if (temp_a2 & 0x10) {
            var_a0 = (var_a0 & 0xFFFF0000) | (-var_a0 & 0xFFFF);
        }
        if (temp_a2 & 0x20) {
            temp_a1 = var_a0 & 0xFFFF;
    var_a0 = (temp_a1) | ((var_a0 >> 0x10) * -0x10000);
        }
        temp_a1 = temp_a3;
        unset_v0 = ((M2C_FIELD(arg2, u16 *, 0x2A) + var_a0) & 0xFFFF);
 unset_v0 = unset_v0 | ((M2C_FIELD(arg2, u16 *, 0x28) + (var_a0 >> 0x10)) << 0x10);
        if (arg1 & 0x10) {
            temp_a1 = (temp_a3 & 0xFFFF0000) | (-temp_a3 & 0xFFFF);
        }
        if (arg1 & 0x20) {
            unset_v0 = temp_a1 & 0xFFFF;
    temp_a1 = (unset_v0) | ((temp_a3 >> 0x10) * -0x10000);
        }
        unset_v0 = (unset_v0 & 0xFFFF0000) | ((unset_v0 - temp_a1) & 0xFFFF);
        unset_v0 = (unset_v0 & 0xFFFF) | (((unset_v0 >> 0x10) - (temp_a1 >>= 0x10)) << 0x10);

*(int *) ((char *) arg2 + 0x28) = unset_v0;
        M2C_FIELD(arg2, s16 *, 0x14) = unset_v0;
        M2C_FIELD(arg2, s16 *, 0x18) = unset_v0 >> 16;
    }

    M2C_FIELD(arg2, s32 *, 0x7C) = temp_a3;
    M2C_FIELD(arg2, s32 *, 0x1C) = temp_a3;
}
