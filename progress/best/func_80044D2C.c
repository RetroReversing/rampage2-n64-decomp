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

extern s16 D_800D46A8[];
extern void *D_8016A648;
extern s32 D_80173294[];
extern u16 D_8018CF8A;

s32 func_80044D2C(void *arg0, void ***arg1) {
    int pad[2];
    volatile u64 scratch;
    s16 temp_a3_2;
    s32 temp_t1;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_a2;
    s16 var_a2_2;
    s16 var_t1;
    u16 temp_v0_3;
    u16 var_t7;
    void **var_t6;
    void *temp_a3;
    void *temp_t0;
    void *var_t5;

    var_t7 = D_8018CF8A;
    var_t6 = &D_8016A648;
    if (var_t7 != 0) {
        var_t5 = &D_8016A648;
        var_t5 += 0x36;
        while (1) {
            if (((u32) (M2C_FIELD(var_t5, u16 *, -0x2E) - 9) < 0x5CU) && (M2C_FIELD(var_t5, u16 *, 0) == 0)) {
                temp_a3 = *var_t6;
                temp_t1 = M2C_FIELD(temp_a3, s16 *, 0x14);
                temp_t0 = M2C_FIELD(temp_a3, M2C_UNK **, 0x34);
                var_a2 = temp_t1;
                temp_t1 = var_a2;
                if ((temp_t1 < D_800D46A8[0]) && (temp_t1 < (D_800D46A8[0] - 0x50))) {
                    var_a2 += (s32) (D_80173294[0] + 1) >> 0x10;
                }
                if (M2C_FIELD(temp_a3, u16 *, 0x22) & 0x10) {
                    temp_v0 = var_a2 + M2C_FIELD(temp_t0, u16 *, 0xA);
                    var_t1 = temp_v0;
                    var_a2_2 = temp_v0 - M2C_FIELD(temp_t0, u16 *, 6);
                }
 else {
                    temp_v0_2 = var_a2 - M2C_FIELD(temp_t0, u16 *, 0xA);
                    var_a2_2 = temp_v0_2;
                    var_t1 = M2C_FIELD(temp_t0, u16 *, 6) + temp_v0_2;
                }
                temp_a3_2 = M2C_FIELD(temp_a3, u16 *, 0x18) - M2C_FIELD(temp_t0, u16 *, 8);
                if (((var_a2_2 < M2C_FIELD(arg0, s16 *, 0x11C)) & (M2C_FIELD(arg0, s16 *, 0x118) < var_t1)) && ((temp_a3_2 < (s16) M2C_FIELD(arg0, u16 *, 0x11E)) & ((s16) M2C_FIELD(arg0, u16 *, 0x11A) < (s16) (temp_a3_2 + M2C_FIELD(temp_t0, u16 *, 4))))) {
                    M2C_FIELD(arg0, s16 *, 0x18A) = 1;
                    *arg1 = (s16)var_t6;
                    return 1;
                }
                goto block_13;
            }
block_13:
            var_t5 += 0x40;
            temp_v0_3 = var_t7 - 1;
            var_t7 = temp_v0_3;
            var_t6 += 16;
            if (!(temp_v0_3 & 0xFFFF)) {
                goto block_14;
            }
        }
    }
block_14:
    *arg1 = NULL;
    return 0;
}
