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

extern s32 D_8008D2C8;
extern s32 D_8008D2CC;
extern s32 D_8008D2D0;
extern s32 D_8008D2D4;
extern s32 D_8008D2D8;
extern s32 D_8008D2DC;
extern s32 D_8008D2E0;
extern s32 D_8008D2E4;
extern s32 D_8008D2E8;
extern M2C_UNK D_8008D37C;
extern s32 D_800D46B0;
extern s16 D_800DE29A;
extern s32 D_800DE30C;
extern s16 D_8016A5C8;
extern void *D_8018EFC8;

void func_80050B08(void) {
    s32 temp_v1;

    temp_v1 = *(&D_8008D37C + D_800DE29A);
    D_800DE30C = 0x808080;
    D_800D46B0 = temp_v1;
    if (temp_v1 == 0) {
        D_8016A5C8 = 0;
        return;
    }
    D_8016A5C8 = 1;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC0C) = (u8) D_8008D2D4;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC0D) = (u8) D_8008D2D8;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC0E) = (u8) D_8008D2DC;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC0F) = 0xFF;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC1C) = (u8) M2C_FIELD(D_8018EFC8, u8 *, 0xBC0C);
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC1D) = (u8) M2C_FIELD(D_8018EFC8, u8 *, 0xBC0D);
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC1E) = (u8) M2C_FIELD(D_8018EFC8, u8 *, 0xBC0E);
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC1F) = 0xFF;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC2C) = (u8) D_8008D2C8;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC2D) = (u8) D_8008D2CC;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC2E) = (u8) D_8008D2D0;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC2F) = 0xFF;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC3C) = (u8) M2C_FIELD(D_8018EFC8, u8 *, 0xBC2C);
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC3D) = (u8) M2C_FIELD(D_8018EFC8, u8 *, 0xBC2D);
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC3E) = (u8) M2C_FIELD(D_8018EFC8, u8 *, 0xBC2E);
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC3F) = 0xFF;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC4C) = (u8) D_8008D2E0;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC4D) = (u8) D_8008D2E4;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC4E) = (u8) D_8008D2E8;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC4F) = 0xFF;
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC5C) = (u8) M2C_FIELD(D_8018EFC8, u8 *, 0xBC4C);
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC5D) = (u8) M2C_FIELD(D_8018EFC8, u8 *, 0xBC4D);
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC5E) = (u8) M2C_FIELD(D_8018EFC8, u8 *, 0xBC4E);
    M2C_FIELD(D_8018EFC8, u8 *, 0xBC5F) = 0xFF;
    D_800D46B0 = (M2C_FIELD(D_8018EFC8, u8 *, 0xBC4C) << 0x10) | (M2C_FIELD(D_8018EFC8, u8 *, 0xBC4D) << 8) | M2C_FIELD(D_8018EFC8, u8 *, 0xBC4E);
}

