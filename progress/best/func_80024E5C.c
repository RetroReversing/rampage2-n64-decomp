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

M2C_UNK func_80024764(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80120120;

void func_80024E5C(s32 arg0, s16 arg1) {
    M2C_UNK *temp_s0;
    M2C_UNK *var_a0;
    M2C_UNK *__base_D_80120120;


    { M2C_UNK *__fence___base_D_80120120; do { __fence___base_D_80120120 = (__base_D_80120120 = &D_80120120); } while (0); var_a0 = __fence___base_D_80120120; }
loop_3:
    var_a0 = *var_a0;
loop_4:
    if (var_a0 != __base_D_80120120) {
        if ((M2C_FIELD(var_a0, u16 *, 0x70) & arg1) == (s16) (arg0 & arg1)) {
            temp_s0 = M2C_FIELD(var_a0, M2C_UNK **, 0);
            /*__repair_pointer_balance*/if ((unsigned long)__base_D_80120120 & 0x100) {
func_80024764(var_a0);
} else {
func_80024764(var_a0);
}
            var_a0 = temp_s0;
        } else {
            goto loop_3;
        }
        goto loop_4;
    }
}
