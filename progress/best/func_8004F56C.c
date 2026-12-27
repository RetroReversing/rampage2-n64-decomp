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

s32 func_800012DC(void); /* matched callee */
u16 func_80037DDC(s32, void *); /* matched callee */
s32 func_8004E330(s32, s32, s32); /* matched callee */
extern M2C_UNK D_800A1178;
extern M2C_UNK D_800A11A4;
extern void *D_801731C0;

void func_8004F56C(void *arg0, int arg1) {
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v0;
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0x24);
    switch (temp_v1) {                              /* irregular */
    case 0:
        if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
            M2C_FIELD(arg0, s32 *, 0x34) = -0x1000;
            func_80037DDC((s32) &D_800A11A4, D_801731C0);
            var_v0 = 0x12000;
        }
 else {
            M2C_FIELD(arg0, s32 *, 0x34) = 0x1000;
            func_80037DDC((s32) &D_800A1178, D_801731C0);
            var_v0 = 0xFFFEE000;
        }
        M2C_FIELD(D_801731C0, s32 *, 0xC) = var_v0;
        M2C_FIELD(arg0, u16 *, 0x1C) = 0x78U;
        M2C_FIELD(arg0, u16 *, 0x24) = 1U;
        return;
    case 1:
        M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) - 1);
        temp_v1_2 = M2C_FIELD(D_801731C0, s32 *, 0x18);
        M2C_FIELD(D_801731C0, s32 *, 0x18) = (s32) (temp_v1_2 + ((s32) (0xAA0000 - temp_v1_2) >> 4));
        if (M2C_FIELD(D_801731C0, s32 *, 0x18) > 0xAA0000) {
            M2C_FIELD(D_801731C0, s32 *, 0x18) = 0xAA0000;
        }
        if ((s16) M2C_FIELD(arg0, s16 *, 0x1C) == 0) {
            M2C_FIELD(arg0, u16 *, 0x24) = 2U;
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
            return;
        }
        return;
    case 2:
        temp_v1_3 = M2C_FIELD(D_801731C0, s32 *, 0x18);
        M2C_FIELD(D_801731C0, s32 *, 0x18) = (s32) (temp_v1_3 - ((s32) (temp_v1_3 + 0xFFB00000) >> 5));

        if ((s16) M2C_FIELD(D_801731C0, s32 *, 0x18) < 0x50) {
            M2C_FIELD(D_801731C0, s32 *, 0x18) = 0x500000;
            M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (func_800012DC() & 7);
            M2C_FIELD(arg0, s16 *, 8) = 2;
            M2C_FIELD(arg0, u16 *, 0x24) = 0U;
            return;
        }
        break;
    case 3:
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x1C) - 1;
        M2C_FIELD(arg0, u16 *, 0x1C) = temp_v0;
        if ((temp_v0 << 0x10) == 0) {
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
            M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
            M2C_FIELD(arg0, s16 *, 8) = 2;
            M2C_FIELD(arg0, u16 *, 0x1C) = 1U;
            M2C_FIELD(arg0, u16 *, 0x24) = 0U;
        }
        if (func_8004E330(M2C_FIELD(D_801731C0, s32 *, 0x14), 0x320000, 0x320000) != 0) {
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
            M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
            M2C_FIELD(arg0, s16 *, 8) = 2;
            M2C_FIELD(arg0, u16 *, 0x1C) = 1U;
            return;
        }
        if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
            var_v0_2 = 0x1E000;
        }
 else {
            var_v0_2 = 0xFFFE2000;
        }
        M2C_FIELD(arg0, s32 *, 0x34) = var_v0_2;
        M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
        break;
    }
}
