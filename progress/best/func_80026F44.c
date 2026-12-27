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

void func_8001F224(void); /* matched callee */
void func_80026278(void); /* matched callee */
void func_80027240(void); /* matched callee */
void func_80027B98(void); /* matched callee */
void func_80028E18(void *); /* matched callee */
M2C_UNK func_80027468();     /* extern */
extern u16 D_800813E6;
extern s32 D_800857E0;
extern s32 D_800857F4;
extern u16 D_800DE298;
extern u16 D_80159210;
extern s32 D_801731A8;
extern s32 D_8018CF84;

void func_80026F44(void) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_a2;
    void *temp_a0;

    D_801731A8 = 7;
    func_80026278();
func_80026278();
    func_80027B98();
    func_8001F224();
    switch (D_8018CF84) {                           /* irregular */
    default:
        D_800857E0 |= 0x80;
        var_v0 = 0x3C;
        if (D_80159210 == 1) {
            var_v0 = 0x2D;
        }
        D_800857F4 = var_v0;
        func_80027468(4, 4);
        return;
    case 0x8:
    case 0x20:
        /* fallthrough */
    case 0x10:
        D_800857F4 = 0x14;
        D_800857E0 |= 0x5C0;
        func_80027468(4, 4, &D_800857E0);
        func_80027240();
        return;
    case 0x80:
        /* fallthrough */
    case 0x100:
    case 0x40:
        D_800857F4 = 0x3C;
        D_800857E0 |= 0x4C0;
        func_80027468(4, 4);
        return;
    case 0x800:
    case 0x200:
    case 0x400:
        var_v0_2 = 0x2D;
        if (D_80159210 == 1) {
            var_v0_2 = 0x1E;
        }
        D_800857F4 = var_v0_2;
        D_800857E0 |= 0x440;
        func_80027468(4, 4);
        return;
    case 0x2000:
        /* fallthrough */
    case 0x4000:
    case 0x1000:
        temp_a2 = D_800813E6;
        D_800813E6 = 1;
        D_800857F4 = 0x2D;
        D_800DE298 = temp_a2;
        D_800857E0 |= 0xC0;
        func_80027468(4, 4, (s32 *) temp_a2);
        do {
            temp_a0 = (D_801731A8 * 0x21C) + &(*(M2C_UNK *) &D_801731A8);
            if (M2C_FIELD(temp_a0, u16 *, 0x58) & 1) {
                M2C_FIELD(temp_a0, s16 *, 0x184) = 0;
                M2C_FIELD(temp_a0, s32 *, 0xF0) = 0;
                M2C_FIELD(temp_a0, s32 *, 8) = 0x440000;
                func_80028E18(temp_a0);
            }
            temp_v0 = D_801731A8 - 1;

        } while (temp_v0 != 0);
        return;
    }
}
