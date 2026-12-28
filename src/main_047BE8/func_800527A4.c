#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800526B0 (matched), with its names changed by decompdecomp */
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

void func_8001F0B8(s32); /* matched callee */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern s32 D_800D4720;
extern s16 D_801698D2;
extern u16 D_8015416A;
extern u8 D_8015416B;
extern s16 D_8018CF9A;

void func_800527A4(void) {
    u16 temp_v0;
    u16 temp_v0_2;

    if ((D_800D4720 & 0x401004) && (D_801698D2 == 0)) {
        D_8018CF9A = 0x708;
        temp_v0 = D_8015416A - 3;
        D_8015416A = temp_v0;
        if ((s16) temp_v0 < 0) {
            D_8015416A = 0;
        }
        goto block_8;
    }
    if ((D_800D4720 & 0x802008) && (D_801698D2 == 0)) {
        D_8018CF9A = 0x708;
        temp_v0_2 = D_8015416A + 3;
        D_8015416A = temp_v0_2;
        if ((s16) temp_v0_2 >= 0x80) {
            D_8015416A = 0x7F;
        }
block_8:
        func_8004C79C(0x28);
    }
    func_8001F0B8((s32) D_8015416B);
}

