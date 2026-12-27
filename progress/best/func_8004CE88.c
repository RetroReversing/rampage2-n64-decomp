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

M2C_UNK func_80037DDC(s32, void *);                 /* extern */
M2C_UNK func_8004CAC8(void *);                      /* extern */
s32 func_8004D184();                                /* extern */
s32 func_8004D77C(u16 *, void *);                   /* extern */
extern M2C_UNK D_8008C620;
extern M2C_UNK D_8008C630;
extern void *volatile D_801731C0;

void func_8004CE88(void *arg0) {
    u16 sp10;
    s32 temp_a0;
    M2C_UNK *temp;
    M2C_UNK *temp2;

    if (!(func_8004D184() & 0xFFFF)) {
        if (!(func_8004D77C(&sp10, arg0) & 0xFFFF)) {
            if (M2C_FIELD(arg0, u16 *, 0xC) != 0) {
                func_80037DDC(*((M2C_UNK *)((s8 *)&D_8008C620 + ((M2C_FIELD(arg0, u16 *, 0x2E) & 3) * 4))), D_801731C0);
            }
        } else {
            { s32 __add_a = ((M2C_FIELD(arg0, u16 *, 0x2C) & 3) * 0x10); s32 __add_b = &D_8008C630; temp = __add_b + __add_a; }
            temp2 = (s8 *)temp + (sp10 * 4);
            temp_a0 = *temp2;
            if (temp_a0 != M2C_FIELD(D_801731C0, s32 *, 0x48)) {
                func_80037DDC(temp_a0, D_801731C0);
                return;
            }
            if (M2C_FIELD(arg0, u16 *, 0x4E) != 0) {
                if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
                    func_8004CAC8(arg0);
                    return;
                }
                M2C_FIELD(arg0, s16 *, 8) = 0x32;
                M2C_FIELD(arg0, s16 *, 0x20) = 0;
                M2C_FIELD(arg0, s16 *, 4) = 0;
            }
        }
    }
}
