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

M2C_UNK func_80026350();                            /* extern */
extern s32 D_8018CF84;

void func_80026454(void) {
    s32 cmp_const0 = 0x80;
    __typeof__(D_8018CF84) mode;
    do {
 do {
 mode = D_8018CF84;
 } while (0);
 } while (0);
    if (cmp_const0 != mode) {
        if (D_8018CF84 < 0x81) {
            if (D_8018CF84 != 8) {
                if (D_8018CF84 >= 9) {
                    if (D_8018CF84 != 0x4) {
                        if (D_8018CF84 < 0x21) {
                            if (D_8018CF84 != 0x10) {
                                return;
                            }
                            {
 func_80026350();
 return;
 }
                        }
                        if (D_8018CF84 != 0x40) {
                            return;
                        }
                        {
 func_80026350();
 return;
 }
                    }
                    {
 func_80026350();
 return;
 }
                }

            }
 else {
                {
 func_80026350();
 return;
 }
            }
        }
 else if (D_8018CF84 != 0x800) {
            if (D_8018CF84 < 0x801) {
                if (D_8018CF84 != 0x200) {
                    if (D_8018CF84 < 0x201) {
                        if (D_8018CF84 != 0x100) {
                            return;
                        }
                        {
 func_80026350();
 return;
 }
                    }
                    if (D_8018CF84 != 0x400) {
                        return;
                    }
                    {
 func_80026350();
 return;
 }
                }
                {
 func_80026350();
 return;
 }
            }
            if (D_8018CF84 != 0x2000) {
                if (D_8018CF84 < 0x2001) {
                    if (D_8018CF84 != 0x1000) {
                        return;
                    }
                    {
 func_80026350();
 return;
 }
                }
                if (D_8018CF84 == 0x4000) {
                    {
 func_80026350();
 return;
 }
                }
            }
 else {
                {
 func_80026350();
 return;
 }
            }
        }
 else {
            {
 func_80026350();
 return;
 }
        }
    }
 else {
        func_80026350();
    }
}
