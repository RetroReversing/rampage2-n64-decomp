/* its saved C fitted to the target by autopilot */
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

void func_8002EB34(void *);
void func_8002EB50(void *);
extern s32 D_800838F0;
extern M2C_UNK D_800838F4;
extern M2C_UNK D_800838F8;
extern M2C_UNK D_800838FC;
extern s32 D_800D46A8[];
extern s32 D_800DE2D0;
extern s32 D_801203A0;
extern s32 D_80173294;

void func_80008EF0(void *arg0, void *arg1, void *arg2) {
    union {
 s32 * pointer;
 s32 value;
 }
 __repair_phase_storage;
    s32 *var_v1;
    
    
    
    s32 temp_t0;
    
    s32 temp_t4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_t0;
    s32 var_t2;
    s32 var_v0;
    u32 temp_a0_2;
    u32 temp_a0_3;
    u32 temp_a3;

    if (((u32) (D_800DE2D0 - 0x5461) > 0xA8BEU) && !(M2C_FIELD(arg1, u16 *, 0x6C) & 0x80)) {
        temp_v1 = M2C_FIELD(arg1, s32 *, 0x0);
        var_t0 = 0;
        __repair_phase_storage.pointer = &D_800838F0;
        if ((*__repair_phase_storage.pointer) != temp_v1) {
            var_v1 = __repair_phase_storage.pointer;
            temp_t0 = (*__repair_phase_storage.pointer);
loop_4:
            var_v1 = (s32 *) ((u8 *) var_v1 + 0x10);
            if (temp_t0 != 0) {
                var_t0 += 4;
                if ((*var_v1) == temp_v1) {
                    goto block_6;
                }
                goto loop_4;
            }
            goto block_22;
        }
block_6:
        temp_v0 = var_t0;
        if (M2C_FIELD(arg1, u16 *, 0x22) & 0x10) {
            s32 var_v1_2_a1;
            var_v1_2_a1 = M2C_FIELD(arg1, s32 *, 0x14) - (*(&D_800838F8 + temp_v0) << 0x10);
            var_t2 = var_v1_2_a1 & D_80173294;
        }
 else {
            s32 var_v1_2_a2;
            var_v1_2_a2 = M2C_FIELD(arg1, s32 *, 0x14) + (*(&D_800838F8 + temp_v0) << 0x10);
            var_t2 = var_v1_2_a2 & D_80173294;
        }
        temp_t4 = M2C_FIELD(arg1, s32 *, 0x18) + (*(&D_800838FC + var_t0) << 0x10);
        temp_t0 = 0xE10000 - temp_t4;
        if ((u32) (temp_t0 + 0xFFF60000) <= 0xE60000U) {
            var_a3 = 6;
            if (D_80173294 == 0x07FFFFFF) {
                var_a3 = 5;
            }
 else if (D_80173294 == 0x0FFFFFFF) {
                var_a3 = 4;
            }
            __repair_phase_storage.value = (s32) ((var_t2 - D_800D46A8[0]) << var_a3) >> var_a3;
            if ((u32) (__repair_phase_storage.value + 0x500000) <= 0x02300000U) {
                temp_a0_2 = __repair_phase_storage.value + 0xFFFF0000;
                temp_v1_2 = (temp_t4 - D_801203A0) & 0xFFFF0000;
                M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((temp_a0_2 >> 0x10) | temp_v1_2);
                temp_a0_2 += 0x30000;
                M2C_FIELD(arg0, s32 *, 0x54) = (s32) ((temp_a0_2 >> 0x10) | temp_v1_2);
                var_a2 = temp_t0 / (s32) *(&D_800838F4 + var_t0);
                if (M2C_FIELD(arg1, u16 *, 0x22) & 0x10) {
                    var_a2 = -var_a2 - 0x30000;
                }
                __repair_phase_storage.value = M2C_FIELD(arg0, s32 *, 0x40);
                temp_v0_2 = var_t2 + var_a2;
                if (__repair_phase_storage.value != -0x3E7) {
                    var_t2 = __repair_phase_storage.value;
                    var_a2 = (s32) (((temp_v0_2 & D_80173294) - var_t2) << var_a3) >> (var_a3 + 3);
                }
                var_t2 += var_a2;
                var_a2 = temp_t4 + temp_t0;
                temp_t0 = var_t2 & D_80173294;
                var_a3_2 = (s32) ((temp_t0 - D_800D46A8[0]) << var_a3) >> var_a3;
                if (((s32) temp_a0_2 > 0x01500000) & ((u32) var_a3_2 >> 0x1F)) {
                    var_a3_2 += D_80173294 + 1;
                }
                temp_a3 = var_a3_2 + 0xFFE80000;

                M2C_FIELD(arg0, s32 *, 0x5C) = (s32) ((temp_a3 >> 0x10) | __repair_phase_storage.value);
                M2C_FIELD(arg0, s32 *, 0x60) = (s32) (((u32) (temp_a3 + 0x300000) >> 0x10) | __repair_phase_storage.value);
                M2C_FIELD(arg0, s32 *, 0x40) = temp_t0;
                M2C_FIELD(arg2, s32 *, 0x18) = var_a2;
                M2C_FIELD(arg2, s32 *, 0x14) = (s32) (var_t2 + 0xFFE80000);
                func_8002EB50(arg0);
                do {
 func_8002EB50(arg2);
 } while (0);
                return;
            }
            goto block_22;
        }
        goto block_22;
    }
block_22:
    func_8002EB34(arg0);
    func_8002EB34(arg2);
}
