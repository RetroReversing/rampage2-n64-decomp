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

void *func_80055F1C(void *, s32);                   /* extern */
extern s16 D_80158CB0;
extern M2C_UNK D_80159218;
extern u8 D_80169794[];
extern void *D_801697C4;
extern void *D_80169848;
extern M2C_UNK D_8016980C;
extern M2C_UNK D_8018CF18;

void func_80056358(void) {
    union {
 s16 * pointer;
 s32 value;
 }
 __repair_phase_storage;
    s16 *var_v1;
    s16 temp_a0_4;
    s16 temp_v0;
    s16 temp_v1_2;
    
    s32 temp_a1_2;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a3;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    
    s32 var_s2_3;
    s32 var_s2_4;
    s32 var_s3;
    s32 var_s7;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    void **temp_s0;
    void **var_s0;
    void **var_s4;
    void **var_s5;
    void **var_s6;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_v1_3;
    var_t2 = 0;
    var_t1 = 0;
    var_s2 = 0;
    do {
        var_s1_2 = 0;
        var_a3 = var_t1;
        var_t0 = var_t2;
loop_2:
        temp_v1 = var_a3 * 2;
        temp_v0 = *(s16 *)(temp_v1 + &D_80159218);
        __repair_phase_storage.pointer = temp_v1 + (u8 *)&D_8018CF18;
        temp_v1_2 = *__repair_phase_storage.pointer;
        temp_v0_2 = (s32) (temp_v0 - temp_v1_2) >> 3;
        if (temp_v0_2 != 0) {
            *__repair_phase_storage.pointer = temp_v1_2 + temp_v0_2;
        }
 else {
            *__repair_phase_storage.pointer = temp_v0;
        }
        temp_v1_3 = *(s32 *)(var_t0 + &D_8016980C);
        if (temp_v1_3 == NULL) {
            M2C_FIELD(temp_v1_3, s32 *, 0x40) = (s32) *(s16 *)((var_a3 * 2) + (u8 *)&D_8018CF18);
        }
        var_a3 += 1;
        var_s1_2 += 1;
        var_t0 += 4;
        if (var_s1_2 < 3) {
            goto loop_2;
        }
        var_t2 += 0xC;
        var_s2 += 1;
        var_t1 += 3;
    } while (var_s2 < 3);
    var_s2 = 0;
    var_s0 = &D_801697C4;
    do {
        temp_a0 = *var_s0;
        __repair_phase_storage.value = var_s2;
        var_s0 += 1;
        var_s2 += 1;
        func_80055F1C(temp_a0, __repair_phase_storage.value);
        var_s3 = 0;
    } while (var_s2 < 3);
    var_s7 = 0;
    var_s6 = &D_80169848 - 0x18;
    var_s2_3 = 0;
    var_s5 = &D_80169848 + 0x18;
    var_s4 = &D_80169848;
    do {
        func_80055F1C(*var_s4, var_s2_3);
        func_80055F1C(*var_s5, var_s2_3);
        var_s1_2 = 0;
        func_80055F1C(M2C_FIELD((&D_80169848 + var_s3), M2C_UNK **, 0xC), var_s2_3);
        var_s0_2 = var_s7;
        func_80055F1C(*var_s6, 0xFF);
loop_13:
        temp_a0_2 = *(s32 *)(var_s0_2 + &D_8016980C);
        if ((temp_a0_2 != NULL) && (M2C_FIELD(temp_a0_2, s32 *, 0x48) != 0)) {
            func_80055F1C(temp_a0_2, 0xFF);
        }
        var_s1_2 += 1;
        var_s0_2 += 4;
        if (var_s1_2 < 3) {
            goto loop_13;
        }
        temp_s0 = var_s3 + D_80169794;
        temp_a0_3 = *temp_s0;
        temp_a1_2 = var_s2_3;
        var_s3 += 4;
        var_s7 += 0xC;
        var_s6 += 1;
        var_s5 += 1;
        var_s4 += 1;
        var_s2_3 += 1;
        *temp_s0 = func_80055F1C(temp_a0_3, temp_a1_2);
    } while (var_s2_3 < 3);
    var_s2_4 = 0;
    var_v1 = &D_80158CB0;
    do {
        temp_a0_4 = *var_v1;
        if (temp_a0_4 != 0) {
            if (temp_a0_4 < 0) {
                *var_v1 = temp_a0_4 + 1;
            }
            *var_v1 = -(s16) (u16) *var_v1;
        }
        var_s2_4 += 1;
        (s8 *)var_v1 += 2;
    } while (var_s2_4 < 3);
}
