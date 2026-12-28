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

M2C_UNK func_80030764(void);                         /* extern */
extern u8 D_80086E2C[];
extern u8 D_80086E40[];
extern s32 D_800D46B0;
extern s16 D_800D4E66;
extern s16 D_801553D2;
extern u16 D_80159380;
extern u16 D_80169720;

void func_80030D94(void) {
    u16 temp_v0;

    D_800D4E66 = 0;
    if (((D_80159380 != 1) & (D_80159380 != 7)) && (D_80159380 != 0xC)) {
        if (*(D_80086E2C + D_80159380) == 1) {
            D_801553D2 = 1;
        }
        if ((((D_80159380 == 3) | (D_80159380 == 9)) != 0) || (D_80159380 == 0xE)) {
            D_800D46B0 = 0;
        }
        func_80030764();
        D_801553D2 = 0;
    }
    temp_v0 = D_80159380 + 1;
    D_80159380 = temp_v0;
    if ((u32) (temp_v0 & 0xFFFF) >= 0x12U) {
        D_80159380 = 0;
    }
    D_80169720 = *(u16 *)&D_80086E40[(D_80159380 * 2)];
}

