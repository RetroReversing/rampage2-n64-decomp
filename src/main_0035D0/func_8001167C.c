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

M2C_UNK func_8002A5F0(void *);                      /* extern */
M2C_UNK func_80037DDC(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_8009D144;
extern void *D_801731C0[];

void func_8001167C(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v1;

    if (M2C_FIELD(arg0, u16 *, 0xC) != 0) {
        M2C_FIELD(D_801731C0[0], s32 *, 0x10) = M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s16 *, 8) = 2;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, u16 *, 0xC) = 0U;
        M2C_FIELD(arg0, s16 *, 0x2A) = 0;
        M2C_FIELD(arg0, s16 *, 0x20) = 0;
        M2C_FIELD(arg0, s16 *, 0x4E) = 0;
        M2C_FIELD(arg0, u16 *, 0x1E) = 0U;
        M2C_FIELD(arg0, u16 *, 0x22) = 0U;
        M2C_FIELD(arg0, s16 *, 0xA) = 1;
        ((void (*)(M2C_UNK *, void *))func_80037DDC)(&D_8009D144, D_801731C0[0]);
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x22) != 0) {
        temp_v1 = M2C_FIELD(D_801731C0[0], s32 *, 0xC);
        M2C_FIELD(D_801731C0[0], s32 *, 0xC) = (s32) (temp_v1 - (temp_v1 >> 4));
        goto block_21;
    }
    if (M2C_FIELD(arg0, u16 *, 0x1E) != 0) {
        M2C_FIELD(arg0, u16 *, 0x1A) = M2C_FIELD(arg0, u16 *, 0x1A) + 7;
    } else {
        M2C_FIELD(arg0, u16 *, 0x1A) = M2C_FIELD(arg0, u16 *, 0x1A) + 1;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x1A) >= 0x15U) {
        M2C_FIELD(D_801731C0[0], s32 *, 0x10) = M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0x4000;
        M2C_FIELD(arg0, s16 *, 8) = 2;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, u16 *, 0xC) = 0U;
        M2C_FIELD(arg0, s16 *, 0x2A) = 0;
        M2C_FIELD(arg0, s16 *, 0x20) = 0;
        M2C_FIELD(arg0, s16 *, 0x4E) = 0;
        M2C_FIELD(arg0, u16 *, 0x22) = 0U;
        M2C_FIELD(arg0, s16 *, 0xA) = 3;
        func_80037DDC(&D_8009D144, D_801731C0[0]);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x22) = 1U;
    M2C_FIELD(D_801731C0[0], s32 *, 0x10) = 0;
    M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    if (M2C_FIELD(arg0, u16 *, 0x1E) != 0) {
        func_80037DDC(&D_8009D144, D_801731C0[0]);
        M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
        M2C_FIELD(D_801731C0[0], s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0x8000;
    } else {
        temp_v0 = -((M2C_FIELD(arg0, u16 *, 0x54) & 0x10) != 0) | 1;
        if (M2C_FIELD(D_801731C0[0], u16 *, 0x22) & 0x10) {
            if (temp_v0 > 0) {
                goto block_15;
            }
            goto block_17;
        }
        if (temp_v0 < 0) {
          s32 var_v1_1;
block_15:
            func_80037DDC(&D_8009D144, D_801731C0[0]);
            var_v1_1 = 0xFFF90000;
            if (M2C_FIELD(D_801731C0[0], u16 *, 0x22) & 0x10) {
                var_v1_1 = 0x70000;
            }
          M2C_FIELD(D_801731C0[0], s32 *, 0xC) = var_v1_1;
        } else {
          s32 var_v1_2;
block_17:
            func_80037DDC(&D_8009D144, D_801731C0[0]);
            var_v1_2 = 0x18000;
            if (M2C_FIELD(D_801731C0[0], u16 *, 0x22) & 0x10) {
                var_v1_2 = 0xFFFE8000;
            }
          M2C_FIELD(D_801731C0[0], s32 *, 0xC) = var_v1_2;
        }
        
        M2C_FIELD(D_801731C0[0], s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0x4000;
    }
block_21:
    func_8002A5F0(arg0);
    if (M2C_FIELD(D_801731C0[0], s32 *, 0x18) > 0xE5FFFF) {
        M2C_FIELD(D_801731C0[0], s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(D_801731C0[0], s32 *, 0x18) = 0xE60000;
    }
}

