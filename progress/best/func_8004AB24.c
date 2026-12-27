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

extern u16 D_801203E4;
extern M2C_UNK D_80159390;
extern u16 D_80173294;
extern s32 D_8018CF84;

s32 func_8004AB24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_a0;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_a0_4;
    s16 temp_a1;
    s16 temp_t0;
    s16 temp_t6;
    s16 var_a3;
    s16 var_t2;
    s32 temp_a2;
    s32 var_t4;
    s32 var_t5;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    u16 var_t1;
    u16 var_v0_2;
    u16 var_v1;
    void *var_a1;

    if (D_8018CF84 != 0) {
        return 0;
    }
    var_t5 = 0;
    if (&D_80159390 == NULL) {
        return 0;
    }
    temp_t0 = arg0 - arg3;
    var_t2 = temp_t0;
    var_a3 = arg0 + arg3;
    temp_t6 = arg1 - arg4;
    temp_a1 = arg1 + arg4;
    if (temp_t0 < 0) {
        var_t2 = D_80173294 + temp_t0;
    }
 else if ((s16) D_80173294 < temp_t0) {
        var_t2 = temp_t0 - (s16) D_80173294;
    }
    if (var_a3 < 0) {
        var_a3 += D_80173294;
    }
 else if ((s16) D_80173294 < var_a3) {
        var_a3 -= (s16) D_80173294;
    }
    var_v1 = 0;
    if (arg2 & 0x10) {
        u16 var_v0_a1;
        var_v0_a1 = D_801203E4;
        var_t4 = -1;
        var_t1 = var_v0_a1;
    }
 else {
        u16 var_v0_a2;
        var_v0_a2 = 0;
        var_v1 = D_801203E4;
        var_t4 = 1;
        var_t1 = var_v0_a2;
    }
    if ((s16) var_t1 != (s16) var_v1) {

        do {
            var_v0_2 = var_t1 + var_t4;
            if ((M2C_FIELD(var_a1, u16 *, 0xE) == 0) && (((temp_a0 = M2C_FIELD(var_a1, s16 *, -2), temp_a2 = var_a3 < temp_a0, ((var_t2 < temp_a0) == 0)) && (M2C_FIELD(var_a1, s16 *, 8) >= var_t2)) || ((var_v0_3 = temp_a0 < var_t2, (temp_a2 == 0)) && (var_v0_3 = temp_a0 < var_t2, ((M2C_FIELD(var_a1, s16 *, 8) < var_a3) == 0))) || ((var_v0_3 == 0) && (temp_a2 == 0)) || ((temp_a0_2 = M2C_FIELD(var_a1, s16 *, 8), var_v0_2 = var_t1 + var_t4, ((temp_a0_2 < var_t2) == 0)) && (var_v0_2 = var_t1 + var_t4, ((var_a3 < temp_a0_2) == 0))))) {
                temp_a0_3 = M2C_FIELD(var_a1, s16 *, 0x6E);
                if ((temp_t6 < temp_a0_3) || (var_v0_4 = 1 << var_t1, ((M2C_FIELD(var_a1, s16 *, 0) < temp_t6) != 0))) {
                    s32 temp_a2_2;
                    {
 temp_a2_2 = temp_a1 < temp_a0_3;
 }
                    var_v0_5 = temp_a0_3 < temp_t6;
                    if ((temp_a2_2 != 0) || (var_v0_5 = temp_a0_3 < temp_t6, ((M2C_FIELD(var_a1, s16 *, 0) < temp_a1) != 0))) {
                        if ((var_v0_5 != 0) || (var_v0_4 = 1 << var_t1, (temp_a2_2 != 0))) {
                            temp_a0_4 = M2C_FIELD(var_a1, s16 *, 0);
                            var_v0_2 = var_t1 + var_t4;
                            if (temp_a0_4 >= temp_t6) {
                                var_v0_2 = var_t1 + var_t4;
                                if (temp_a1 >= temp_a0_4) {
                                    goto block_35;
                                }
                            }
                        }
 else {
                            var_t5 |= var_v0_4;
                            var_v0_2 = var_t1 + var_t4;
                        }
                    }
 else {
block_35:
                        var_v0_4 = 1 << var_t1;
                        var_t5 |= var_v0_4;
                        var_v0_2 = var_t1 + var_t4;
                    }
                }
 else {
                    var_t5 |= var_v0_4;
                    var_v0_2 = var_t1 + var_t4;
                }
            }
            var_t1 = var_v0_2;
            {
 s32 old, add, sum;
 do {
 do {
 do {
 do {
 old = var_a1;
 } while (0);
 } while (0);
 } while (0);
 } while (0);
add = 0x584;
sum = old + add;
do {
 do {
 var_a1 = sum;
 } while (0);
 } while (0);
 }
        } while ((s16) var_v0_2 != (s16) var_v1);
    }
    return var_t5 & 0xFFFF;
}
