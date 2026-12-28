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

u8 * strchr(u8 *, s32); /* matched callee */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern u8 D_800D46BC[];
extern s32 D_800D4720;
extern s16 D_801698D2;
extern s16 D_8018CF88;
extern s16 D_8018CF9A;

void func_800530EC(void) {
    s32 temp_a0;
    s32 temp_a0_2;
    s8 var_v0;
    s8 var_v0_2;
    u8 temp_a1;
    u8 temp_a1_2;

    if ((D_800D4720 & 0x100401) && (D_801698D2 == 0)) {
        D_8018CF9A = 0x708;
        func_8004C79C(0x28);
        temp_a1 = *(D_800D46BC + D_8018CF88);
        temp_a0 = temp_a1 & 0xFF;
        if (temp_a0 == 0x39) {
            *(D_800D46BC + D_8018CF88) = (s8) (0x42);
        } else {
            if (temp_a0 == 0x5A) { *(D_800D46BC + D_8018CF88) = (s8) (0x30); } else { *(D_800D46BC + D_8018CF88) = (s8) (temp_a1 + 1); }
        }
        if (strchr("AEIOU", (s32) *(D_800D46BC + D_8018CF88)) != NULL) {
            *(D_800D46BC + D_8018CF88) = *(D_800D46BC + D_8018CF88) + 1;
        }
    }
    if ((D_800D4720 & 0x200802) && (D_801698D2 == 0)) {
        D_8018CF9A = 0x708;
        func_8004C79C(0x28);
        temp_a1_2 = *(D_800D46BC + D_8018CF88);
        temp_a0_2 = temp_a1_2 & 0xFF;
        if (temp_a0_2 == 0x42) {
            *(D_800D46BC + D_8018CF88) = (s8) (0x39);
        } else {
            if (temp_a0_2 == 0x30) { *(D_800D46BC + D_8018CF88) = (s8) (0x5A); } else { *(D_800D46BC + D_8018CF88) = (s8) (temp_a1_2 - 1); }
        }
        if (strchr("AEIOU", (s32) *(D_800D46BC + D_8018CF88)) != NULL) {
            *(D_800D46BC + D_8018CF88) = *(D_800D46BC + D_8018CF88) - 1;
        }
    }
    if ((D_800D4720 & 0x01004010) && (D_801698D2 == 0)) {
        D_8018CF9A = 0x708;
        func_8004C79C(0x28);
        if (D_8018CF88 < 5) {
            D_8018CF88 += 1;
        }
    }
}

