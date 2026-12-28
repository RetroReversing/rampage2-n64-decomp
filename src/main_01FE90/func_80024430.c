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

void func_8005E178(s32); /* matched callee */
M2C_UNK func_8007DEC0(void *, M2C_UNK, M2C_UNK);    /* extern */
extern u16 D_800D4704;
extern void *D_8015404C;
extern s32 D_80169788;
extern s16 D_8017321A;

void *func_80024430(void) {
    u16 temp_v0;
    void *temp_s0;

    temp_s0 = D_8015404C;
    if (temp_s0 == NULL) {
        (*(u16 *)&D_8017321A) = 1;
        return NULL;
    }
    temp_v0 = D_800D4704 - 1;
    D_800D4704 = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        if (temp_s0 != D_80169788) {
            func_8005E178(0xD);
        }
        D_80169788 = 0;
    }
    D_8015404C = M2C_FIELD(temp_s0, M2C_UNK **, 0);
    func_8007DEC0(temp_s0, 0, 0xCC);
    M2C_FIELD(temp_s0, u16 *, 0x22) = 0x8000;
    (*(u16 *)&D_8017321A) = 0;
    return temp_s0;
}

