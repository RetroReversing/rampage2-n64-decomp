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
extern s16 D_80173294;

s32 func_8004AE5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u16 arg5) {
    s16 temp_a1;
    s32 cmpFlag;
    s16 temp_t0;
    s16 temp_t2;
    s16 temp_v0;
    s16 var_a0;
    s16 var_t1;
    s16 var_t3;
    s16 var_t5;
    s32 temp_a1_2;
    s32 temp_a3;
    
    s32 temp_t0_4;
    
    s32 temp_t6;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_v0;
    s32 var_v0_3;
    u16 temp_v0_3;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 var_a2;
    u16 var_a2_2;
    u16 var_a3;
    u16 var_a3_2;
    u16 var_t4;
    union {
 void * pointer;
 s32 value;
 }
 __repair_phase_storage;

    temp_t0 = arg0 - arg2;
    var_a0 = arg0 + arg2;
    temp_t6 = arg1 - arg3;
    temp_a1 = arg1 + arg3;
    do {
 var_t5 = temp_t0;
 } while (0);
cmpFlag = temp_t0 >= 0; 
    if (!cmpFlag) {
        var_t5 = D_80173294 + temp_t0;
    }
 else if ((s16) D_80173294 < temp_t0) {
        var_t5 = temp_t0 - (s16) D_80173294;
    }
    if (var_a0 < 0) {
        var_a0 += D_80173294;
    }
 else if ((s16) D_80173294 < var_a0) {
        var_a0 -= (s16) D_80173294;
    }
    if (arg5 & 1) {
        s32 var_v0_2_a1;
        temp_v0 = M2C_FIELD(arg4, s16 *, 0x14);
        __repair_phase_storage.pointer = M2C_FIELD(arg4, M2C_UNK **, 0x34);
        var_t1 = temp_v0;
        if (temp_v0 < D_800D46A8) {
            s32 temp_t0_3_a1;
            temp_t0_3_a1 = (s32) ((s32) D_80173294 + 1) >> 0x10;
 var_t1 += temp_t0_3_a1;
        }
        var_a3 = M2C_FIELD(__repair_phase_storage.pointer, u16 *, 0x22);
        temp_v1 = M2C_FIELD(arg4, u16 *, 0x12);
        temp_v0_2 = M2C_FIELD(arg4, u16 *, 0x10) & 0x10;
        if (temp_v0_2 != 0) {
            var_a3 = (u16) -(s32) var_a3;
        }
        var_a3_2 = var_a3 + var_t1;
        temp_t2 = M2C_FIELD(__repair_phase_storage.pointer, u16 *, 0x12) + temp_v1;
        var_a2 = M2C_FIELD(__repair_phase_storage.pointer, u16 *, 0x14);
        var_t3 = temp_t2;
        if (temp_v0_2 != 0) {
            var_a2 = (u16) -(s32) var_a2;
        }
        var_a2_2 = var_a2 + var_t1;
        var_t4 = M2C_FIELD(__repair_phase_storage.pointer, u16 *, 0x16) + temp_v1;
        if (temp_v0_2 != 0) {
            temp_v0_3 = var_a3_2;
            var_a3_2 = var_a2_2;
            var_a2_2 = temp_v0_3;
        }
        if (temp_t2 >= 0xC4) {
            var_t3 = 0xC3;
            goto block_28;
        }
        var_v0_2_a1 = var_a3_2 << 0x10;
        cmpFlag = var_v0_2_a1 >> 0x10;
 goto block_29;
    }
    if (arg5 & 2) {
        if (M2C_FIELD(arg4, u16 *, 0x22) & 0x10) {
            var_a3_2 = (u16) M2C_FIELD(arg4, s16 *, 0x14);
            var_a2_2 = var_a3_2 + M2C_FIELD(arg4, u16 *, 0x32);
        }
 else {
            var_a2_2 = (u16) M2C_FIELD(arg4, s16 *, 0x14);
            var_a3_2 = var_a2_2 - M2C_FIELD(arg4, u16 *, 0x32);
        }
        goto block_27;
    }
    var_v0 = 0;
    if (arg5 & 4) {
        s32 var_v0_2_a2;
        temp_v1_2 = (u16) M2C_FIELD(arg4, s16 *, 0x14);
        temp_v0_4 = (s32) (M2C_FIELD(arg4, u16 *, 0x32) << 0x10) >> 0x12;
        var_a3_2 = temp_v1_2 - temp_v0_4;
        var_a2_2 = temp_v1_2 + temp_v0_4;
block_27:
        temp_v1 = M2C_FIELD(arg4, u16 *, 0x18);
        var_t3 = temp_v1 - M2C_FIELD(arg4, u16 *, 0x30);
        var_t4 = temp_v1;
block_28:
        var_v0_2_a2 = var_a3_2 << 0x10;
cmpFlag = var_v0_2_a2 >> 0x10;
block_29:
        if (cmpFlag < 0) {
            var_a3_2 += D_80173294;
        }
 else if ((s16) D_80173294 < cmpFlag) {
            var_a3_2 -= (s16) D_80173294;
        }
        if ((s16) var_a2_2 < 0) {
            var_a2_2 += D_80173294;
        }
 else if ((s16) D_80173294 < (s16) var_a2_2) {
            var_a2_2 -= (s16) D_80173294;
        }
        __repair_phase_storage.value = var_t5 < (s16) var_a2_2;
        var_v0_3 = temp_t6 << 0x10;
        if ((!(((s16) var_a3_2 < var_t5) >> __repair_phase_storage.value) && (var_v0_3 = temp_t6 << 0x10, ((((s16) var_a3_2 >= var_a0) & (var_a0 < (s16) var_a2_2)) == 0)) && (var_v0_3 = temp_t6 << 0x10, (((var_t5 < (s16) var_a3_2) & ((s16) var_a3_2 < var_a0)) == 0)) && (var_v0_3 = temp_t6 << 0x10, ((__repair_phase_storage.value & ((s16) var_a2_2 < var_a0)) == 0))) || ((temp_a3 = var_v0_3 >> 0x10, temp_t0_4 = temp_a3 < (s16) var_t4, var_v0 = 1, (((var_t3 < temp_a3) & temp_t0_4) == 0)) && (temp_a1_2 = var_t3 < temp_a1, var_v0 = 1, ((temp_a1_2 & (temp_a1 < (s16) var_t4)) == 0)) && (var_v0 = 1, (((temp_a3 < var_t3) & temp_a1_2) == 0)) && (var_v0 = 1, ((temp_t0_4 & ((s16) var_t4 < temp_a1)) == 0)))) {

        }
    }
    return var_v0;
}
