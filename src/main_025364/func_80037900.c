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

s16 func_80001414(M2C_UNK, M2C_UNK);                /* extern */
s32 func_80027338();                                /* extern */

void func_80037900(void *arg0) {
    u16 temp_v1;
    void *temp_v0;
    void *temp_v1_2;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 8) = 0;
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x22);
        if (temp_v1 != 0) {
            M2C_FIELD(temp_v0, u16 *, 0x14) = temp_v1;
        }
    }
    M2C_FIELD(arg0, u16 *, 0x22) = 0U;
    M2C_FIELD(arg0, s16 *, 0x36) = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = NULL;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, u16 *, 0x32) = (u16) (M2C_FIELD(arg0, u16 *, 0x32) + 1);
    temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0);
    M2C_FIELD(temp_v1_2, s16 *, 0x14) = -0x190;
    M2C_FIELD(temp_v1_2, s16 *, 0x18) = -0x190;
    M2C_FIELD(temp_v1_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_v1_2, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 8) = 1;
    if (func_80027338() == 3) {
        M2C_FIELD(arg0, s16 *, 0x18) = 0;
        M2C_FIELD(arg0, s16 *, 0x2E) = 0;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x18) = func_80001414(0x258, 0x168);
}

