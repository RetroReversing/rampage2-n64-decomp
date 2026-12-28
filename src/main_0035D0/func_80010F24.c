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

M2C_UNK func_80010FB8(void *);                      /* extern */
M2C_UNK func_8001167C(void *);                      /* extern */
M2C_UNK func_8002A5F0();                            /* extern */
M2C_UNK func_80037DDC(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_8009D144;
extern s32 D_801731C0;

void func_80010F24(void *arg0) {
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0xA);
    if (temp_v1 == 3) {
        func_8002A5F0();
        return;
    }
    if (temp_v1 == 2) {
        func_8001167C(arg0);
        return;
    }
    if ((temp_v1 == 1) && (M2C_FIELD(arg0, u16 *, 0xC) != 0)) {
        M2C_FIELD(arg0, u16 *, 0xA) = 0U;
        func_80037DDC(&D_8009D144, D_801731C0);
    }
    func_80010FB8(arg0);
}

