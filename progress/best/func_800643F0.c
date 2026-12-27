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

s32 func_800629A8(void); /* matched callee */
void func_8006885C(void); /* matched callee */
M2C_UNK func_8006889C(u8);         /* extern */
extern u8 D_80090CA7;
extern void *D_800CE90C;
extern u8 D_800CE910;
extern u8 D_800CE911;
extern void *D_800CE914;

void func_800643F0(u8 arg0, s32 arg1) {
    u8 temp_t2;
    u8 temp_t6;
    u8 temp_v0;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 var_a0;
    void *var_v0;

    if (func_800629A8() != 0) {
        func_8006885C();
        temp_v0 = M2C_FIELD(D_800CE90C, u8 *, 9);
        var_a0 = D_80090CA7;

        D_800CE910 = var_a0;
        if (var_a0 != temp_v0) {
D_800CE911 = temp_v0;
            var_v0 = M2C_FIELD(D_800CE90C, M2C_UNK **, 0x10);
            temp_v1 = var_a0;

            temp_t6 = (var_a0 - 1) & 0xFF;
            var_a0 = temp_t6;
            D_800CE910 = temp_t6;
            if (temp_v1 != 0) {
loop_3:
                temp_v1_2 = var_a0;
                if (M2C_FIELD(var_v0, u8 *, 0) == 0) {
                    D_800CE910 = var_a0;
                    M2C_FIELD(var_v0, s16 *, 2) = 0;
                    M2C_FIELD(var_v0, u8 *, 1) = arg0;

                    M2C_FIELD(D_800CE90C, u8 *, 9) = (u8) (M2C_FIELD(D_800CE90C, u8 *, 9) + 1);
M2C_FIELD(var_v0, s32 *, 4) = arg1;
                }
 else {
                    temp_t2 = (var_a0 - 1) & 0xFF;
                    var_a0 = temp_t2;
                    var_v0 += 8;
                    if (temp_v1_2 == 0) {
                        D_800CE910 = temp_t2;
                    }
 else {
                        goto loop_3;
                    }
                }
                D_800CE914 = var_v0;
            }
        }
        func_8006889C(var_a0);
    }
}
