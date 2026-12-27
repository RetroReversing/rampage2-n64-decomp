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

void func_80010B88(s32, u32); /* matched callee */
M2C_UNK func_8000A4BC();                            /* extern */
M2C_UNK func_80029D6C();                            /* extern */
M2C_UNK func_8003FA40();                            /* extern */
s32 func_80041DB4(M2C_UNK *);                       /* extern */
extern s16 D_800D46A8;
extern u16 D_801203E4;
extern u8 D_80159390[];
extern void *D_801731C0;
extern u16 D_80173294;

void func_80041BA0(void) {
  s32 __repair_var_a1_wide;
    M2C_UNK *var_s1;
    s32 var_a0;
    s32 temp_a0;
    u16 temp_a0_2;
    u16 temp_v0;
    s32 temp_v1 ;
    u16 temp_v1_2;
    u16 var_a1;
    u16 var_a1_2;
    u16 var_s2;
    u32 temp_s4;
    void *var_s0;

    var_a1 = (u16) M2C_FIELD(D_801731C0, s16 *, 0x14);
    temp_s4 = M2C_FIELD(D_801731C0, u32 *, 0x90);
    if (M2C_FIELD(D_801731C0, s16 *, 0x14) < D_800D46A8) {
        var_a1 += D_80173294;
    }
    do { do { var_s2 = D_801203E4; } while (0); } while (0);
    var_s1 = D_80159390;
    if (var_s2 != 0) {
        var_s0 = D_80159390 + 0x10;
        loop_0: {
            if ((func_80041DB4(var_s1) & 0xFFFF) == 1) {
__repair_var_a1_wide = var_a1;
                if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
                    var_a1_2 = M2C_FIELD(var_s0, u16 *, -0xC);
                } else {
                    var_a1_2 = M2C_FIELD(var_s0, u16 *, -2);
                }
                if ((s16) var_a1_2 < D_800D46A8) {
                    if ((D_800D46A8 - (s16) var_a1_2) >= 0) {
                        if ((D_800D46A8 - (s16) var_a1_2) < 0xC9) {

                        } else {
                            var_a1_2 += D_80173294;
                        }
                    } else if (((s16) var_a1_2 - D_800D46A8) >= 0xC9) {
                        var_a1_2 += D_80173294;
                    }
                }
                if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
                    if ((s16) __repair_var_a1_wide >= (s16) var_a1_2) {
                        temp_a0 = M2C_FIELD(var_s0, u16 *, 2);
                        temp_v1 = M2C_FIELD(var_s0, u16 *, 0);
                        if ((temp_a0 - temp_v1) < 0) {
                            var_a0 = temp_v1 - temp_a0;
                        } else {
                            goto block_22;
                        }
                        goto block_23;
                    }
                } else if ((s16) var_a1_2 >= (s16) __repair_var_a1_wide) {
                    temp_a0_2 = M2C_FIELD(var_s0, u16 *, 2);
                    temp_v1_2 = M2C_FIELD(var_s0, u16 *, 0);
                    if (!((temp_a0_2 - temp_v1_2) < 0)) {
block_22:
                        var_a0 = M2C_FIELD(var_s0, u16 *, 2) - M2C_FIELD(var_s0, u16 *, 0);
                    } else {
                        var_a0 = temp_v1_2 - temp_a0_2;
                    }
block_23:
                    M2C_FIELD(var_s0, u16 *, 0) = (u16) M2C_FIELD(var_s0, u16 *, 2);
                    func_80010B88(var_a0 & 0xFFFF, temp_s4);
                }
            }
            var_s0 += 0x584;
            temp_v0 = var_s2 - 1;
            var_s2 = temp_v0;
        } do { var_s1 += 353; if (temp_v0 & 0xFFFF) { goto loop_0; } } while (0);
        func_8000A4BC();
        func_8003FA40();
        func_80029D6C();
    }
}
