static inline int __repair_pointer_bits(void *value)
{
  return (int)value;
}

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8005E784(void *); /* matched callee */
M2C_UNK func_8005E750(s32);          /* extern */
extern s32 D_800D46A8;
extern u8 D_800D4E0A[];
extern s32 D_801203A0;
extern M2C_UNK D_80152580;
extern u16 D_80173294;

typedef struct { unsigned char pad_0[20]; unsigned int field_14; unsigned int field_18; unsigned char pad_1C[6]; unsigned short field_22; unsigned char pad_24[4]; int field_28; int field_2C; int field_30; unsigned char pad_34[56]; unsigned short field_6C; unsigned char pad_6E[14]; int field_7C; } __repair_record_var_s0;
s32 func_80023B30(s32 *arg0) {
    s32 temp_a0;
    s16 temp_a0_4;
    s16 temp_a0_8;
    s16 var_a2;
    s32 *temp_s5;
    s32 *var_s0;
    s32 *var_v0;
    s32 temp_a0_2;
s32 __repair_phase_temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2_2;
    s32 temp_t0;
    s32 temp_t2;
    s32 temp_v0;
    s32 temp_v0_2;
    
    
    
    s32 var_a3_2;
    s32 var_s2;
    s32 var_t1;
    u16 temp_a2;
    u32 temp_a0_5;
    u32 var_a1;
    u32 var_a3;

    var_s0 = arg0;
    temp_s5 = var_s0;
    var_s2 = 0;
    for (;;) {
        var_v0 = var_s0;
loop_2:
            var_s0 = *var_s0;
            if (!((((var_s0 == NULL) | (__repair_pointer_bits(var_s0) == (s32) var_v0)) == 0) && (var_s0 != temp_s5))) {
            return var_s2 & 0xFFFF;
        }
            else {
                temp_a1 = ((__repair_record_var_s0*)var_s0)->field_2C;
                temp_a2 = ((__repair_record_var_s0*)var_s0)->field_6C;
                temp_a0_2 = (temp_a1 & 0xFFFF0000); temp_a0_3 = ((temp_a1 - 1) & 0xFFFF); temp_a0 = temp_a0_2 | temp_a0_3;
                ((__repair_record_var_s0*)var_s0)->field_30 = temp_a1;
                if (!(temp_a2 & 0x8000)) {
                    var_a3 = ((__repair_record_var_s0*)var_s0)->field_14;
                    var_a1 = ((__repair_record_var_s0*)var_s0)->field_18;
                    var_t1 = ((__repair_record_var_s0*)var_s0)->field_7C;
                    if (!(temp_a2 & 0x20)) {
                        if (!(temp_a2 & 0x10)) {
                            var_a3 -= D_800D46A8;
                        }
                        var_a1 -= D_801203A0;
                    }
                    var_a3_2 = (var_a3 >> 0x10) | ((var_a1 >> 0x10) << 0x10);
                    var_a2 = ((temp_a1 & 0xFFFF0000) | ((temp_a1 - 1) & 0xFFFF));
                    temp_a0_2 = (var_a2 & 0xFFFF0000) | ((var_a2 - var_t1) & 0xFFFF);
                    var_a1 = 0;
                    if (((__repair_record_var_s0*)var_s0)->field_22 & 0x10) {
                        var_t1 = (var_t1 & 0xFFFF0000) | (((temp_a0_2 & 0xFFFF) | (((temp_a0_2 >> 0x10) - (var_t1 >> 0x10)) << 0x10)) & 0xFFFF);
                        var_a1 = var_a2 & 0xFFFF;
                    }
                    temp_a0_3 = (var_a3_2 & 0xFFFF0000) | ((var_a3_2 - var_t1) & 0xFFFF);
                    temp_t2 = var_t1 >> 0x10;
                    temp_a0_4 = (temp_a0_3 & 0xFFFF) | (((temp_a0_3 >> 0x10) - temp_t2) << 0x10);
                    temp_a1 = (var_a1 & 0xFFFF0000) | ((var_a1 + ((temp_a0_3 & 0xFFFF) | (((temp_a0_3 >> 0x10) - temp_t2) << 0x10))) & 0xFFFF);
                    temp_t0 = ((temp_a0_3 & 0xFFFF) | (((temp_a0_3 >> 0x10) - temp_t2) << 0x10)) >> 0x10;
                    __repair_phase_temp_a0_2 = (temp_a1 & 0xFFFF) | (((temp_a1 >> 0x10) + temp_t0) << 0x10);
                    ((__repair_record_var_s0*)var_s0)->field_28 = __repair_phase_temp_a0_2;
                    if ((temp_a0_4 < (M2C_FIELD(D_800D4E0A, s16 *, 0) + 0x40)) && (temp_t0 < (M2C_FIELD(D_800D4E0A, s16 *, -2) + 0x20)) && (temp_a2_2 = (var_a2 & 0xFFFF0000) | ((var_a2 + temp_a0_4) & 0xFFFF), temp_v0 = ((temp_a2_2 >> 0x10) + temp_t0) << 0x10, var_a2 = (temp_a2_2 & 0xFFFF) | temp_v0, (((temp_v0 >> 0x10) > (M2C_FIELD(&D_80152580, s16 *, 0) - 0x20)) != 0)) && (((M2C_FIELD(&D_80152580, s16 *, 2) - 0x80) < var_a2) || ((temp_a0_5 = (var_a3_2 & 0xFFFF0000) | ((var_a3_2 + ((D_80173294 + 1) & 0xFFFF)) & 0xFFFF), temp_a0_6 = (temp_a0_5 & 0xFFFF) | ((temp_a0_5 >> 0x10) << 0x10), temp_a0_7 = (temp_a0_6 & 0xFFFF0000) | ((temp_a0_6 - var_t1) & 0xFFFF), temp_a0_8 = (temp_a0_7 & 0xFFFF) | (((temp_a0_7 >> 0x10) - temp_t2) << 0x10), temp_a1_2 = (var_a1 & 0xFFFF0000) | ((var_a1 + temp_a0_8) & 0xFFFF), temp_v0_2 = temp_a1_2 >> 0x10, temp_t2 = temp_a1_2 & 0xFFFF, var_a3_2 = temp_a0_8 >> 0x10, __repair_phase_temp_a0_2 = temp_t2 | ((temp_v0_2 + var_a3_2) << 0x10), ((__repair_record_var_s0*)var_s0)->field_28 = __repair_phase_temp_a0_2, var_a2 = temp_a0, ((temp_a0_8 < (M2C_FIELD(D_800D4E0A, s16 *, 0) + 0x40)) != 0)) && ((M2C_FIELD(&D_80152580, s16 *, 2) - 0x80) < (s16) (var_a2 + temp_a0_8))))) {
                        var_s2 += 1;
                        func_8005E784(var_s0);
                        var_v0 = var_s0;
                    } else {
                        func_8005E750(__repair_pointer_bits(var_s0));
                        var_v0 = var_s0;
                    }
                } else {
                    continue;
                }
                goto loop_2;
            }
        break;
    }
}
