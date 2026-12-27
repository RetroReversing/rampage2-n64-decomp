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

void *func_80023E44(void);                       /* extern */
void *func_800306EC(void);                           /* extern */
extern M2C_UNK D_800A10AC;
extern void *D_801731C0;
extern void *D_801731DC;

void func_80042600(void) {
    s16 var_s0;
    s16 var_s1;
    s32 temp_v0;
    s32 var_s2;
    u16 temp_a0;
    u16 temp_s0;
    u16 temp_s1;
    void *temp_s3;
    void *temp_s4;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_s3 = M2C_FIELD(D_801731C0, M2C_UNK **, 0x90);
    temp_s4 = D_801731C0;
    temp_a0 = M2C_FIELD(temp_s3, u16 *, 0x14);
    temp_s0 = M2C_FIELD(D_801731C0, u16 *, 0x1B0);
    temp_s1 = M2C_FIELD(D_801731C0, u16 *, 0x18);
    switch (temp_a0) {
        case 2:
            var_s0 = temp_s0 - 0x24;
            var_s1 = temp_s1 - 0x2B;
            var_s2 = 0x10;
            break;
        default:
            temp_v0 = M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10;
            var_s2 = temp_v0;
            if (temp_v0 == 0) {
                var_s0 = (s16) temp_s0 + 0x21;
            }
 else {
                var_s0 = (s16) temp_s0 - 0x21;
            }
            var_s1 = temp_s1 - 0x2A;
            break;
    case 1:
            var_s0 = temp_s0 + 0x24;
            var_s1 = temp_s1 - 0x2B;
            var_s2 = 0;
            return;
        }
    temp_v0_2 = func_800306EC();
    D_801731DC = temp_v0_2;
    M2C_FIELD(temp_v0_2, s32 *, 0x20) = 0x1100;
    M2C_FIELD(temp_v0_2, s16 *, 0x10) = var_s0;
    M2C_FIELD(temp_v0_2, s16 *, 0x14) = var_s1;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0x4F0000C2;
    M2C_FIELD(temp_v0_2, M2C_UNK **, 0x28) = &D_800A10AC;
    temp_v0_3 = func_80023E44();
    D_801731C0 = temp_v0_3;
    M2C_FIELD(temp_v0_3, u16 *, 0x22) = (u16) (M2C_FIELD(temp_v0_3, u16 *, 0x22) | var_s2);
*(int *) ((char *) (*(int *) ((char *) &D_801731C0 + 0x0)) + 0x9c) = (s32) M2C_FIELD(temp_s3, u16 *, 0);
    D_801731C0 = temp_s4;
}
