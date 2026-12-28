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

s32 func_80020860(void*);                                /* extern */
M2C_UNK func_80047540(void *, u16);                 /* extern */
extern s32 D_801731C0;

void func_80020540(void *arg0) {
    s32 once_0;
    u16 temp_a1;

    D_801731C0 = M2C_FIELD(arg0, s32 *, 0x68);
    if ((M2C_FIELD(arg0, u16 *, 0xD0) & 4) && !(func_80020860(arg0) & 0xFFFF)) {
        temp_a1 = M2C_FIELD(arg0, u16 *, 0x5A);
        if ((temp_a1 & 0xFFFF) == 0x53) {
            M2C_FIELD(arg0, u16 *, 0x5A) = 0x54U;
            return;
        }
join_0:
        M2C_FIELD(arg0, s16 *, 0x152) = (s16) (temp_a1 == 5 || temp_a1 == 6);
        M2C_FIELD(arg0, u16 *, 0x5A) = 2U;
        func_80047540(arg0, temp_a1);
        if (M2C_FIELD(arg0, u16 *, 0x18E) == 0) {
            M2C_FIELD(arg0, u16 *, 0x5A) = 0x4EU;
        }
        M2C_FIELD(arg0, s16 *, 0x1B0) = 0;
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
    }
}

