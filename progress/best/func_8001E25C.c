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

extern u16 D_80085780;
extern u16 D_80085760;
extern u16 D_80085780;
extern u32 D_801731A4;
extern s32 D_801731A8;
extern s32 D_801731B4;
extern void *D_801731C0;

void func_8001E25C(void *arg0, void *arg1) {
    s16 var_a3;
    s16 var_t1;
    char *var_a2;
    u16 temp_a1;
    u16 temp_a2;
    u16 temp_t0;
    u16 temp_t2;
    u16 temp_v1;
    u32 temp_v0;
    u32 temp_v0_2;

    temp_a2 = M2C_FIELD(arg0, u16 *, 0x1B0);
    var_t1 = 0;
    D_801731A8 = (s32) temp_a2;
    temp_t2 = M2C_FIELD(D_801731C0, u16 *, 0x18);
    var_a3 = 0;
    if (temp_a2 != 0) {
        temp_t0 = M2C_FIELD(arg1, u16 *, 0);
        D_801731A4 = (u32) temp_t0;
        if ((D_801731B4 == 9) || (temp_a2 == 3)) {
            temp_v0 = temp_t0 - 1;
if ((*(unsigned short *) ((char *) arg0 + 0x1b0)) == 3) {
D_801731A4 = temp_v0;
}
            var_a3 = (s16) temp_v0;
            goto block_16;
        }
        temp_a1 = M2C_FIELD(arg1, u16 *, 8);
        if (temp_a1 != 0x200) {
            if (temp_a1 == 0x9) {
                var_a2 = &D_80085780;
            }
 else {
                var_a2 = &D_80085780;
            }
        }
 else {
            var_a2 = &D_80085760;
        }
loop_14:
        var_a3 += 512;

        temp_v1 = *(u16 *)var_a2;
        var_a2 += 2;
        if ((s16) temp_t2 >= (s16) temp_v1) {
            if ((s16) temp_t2 < (s16) (temp_v1 + 6)) {
                var_t1 = 1;
                goto block_16;
            }
            M2C_FIELD(arg0, s16 *, 0x1B4) = var_a3;
        }
 else {
            goto loop_14;
        }
    }
 else {
block_16:
        M2C_FIELD(arg0, s16 *, 0x1B4) = var_a3;
    }
    M2C_FIELD(arg0, s16 *, 0x1BC) = var_t1;
}
