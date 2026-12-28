#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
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

M2C_UNK func_8004CB7C();                            /* extern */
extern void *D_801731C0;

void func_8004CAC8(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x64), u16 *, 0xCC);
    if ((s32) temp_v1 >= 2) {
        if ((s32) temp_v1 >= 5) {
            if ((s32) temp_v1 < 9) {
                if ((s32) temp_v1 >= 6) {
                    if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
                        M2C_FIELD(arg0, s16 *, 0x20) = 0;
                    } else {
                        M2C_FIELD(arg0, s16 *, 0x20) = 1;
                    }
                    M2C_FIELD(arg0, s16 *, 0x22) = 3;
                    M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
                } else {
                    M2C_FIELD(arg0, s16 *, 0x22) = 1;
                }
            } else {
                M2C_FIELD(arg0, s16 *, 0x22) = 1;
            }
        } else {
            if (!(M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) {
                M2C_FIELD(arg0, s16 *, 0x20) = 0;
            } else {
                M2C_FIELD(arg0, s16 *, 0x20) = 1;
            }
            M2C_FIELD(arg0, s16 *, 0x22) = 3;
            M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
        }
    } else {
        M2C_FIELD(arg0, s16 *, 0x22) = 1;
    }
    func_8004CB7C();
}

