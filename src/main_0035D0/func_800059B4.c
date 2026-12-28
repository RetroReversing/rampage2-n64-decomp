#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

extern struct { void * value; } D_801731C0;
extern s32 D_801731EC;
extern s32 D_80173294;
void func_80036CD0(s32 arg0);
s32 func_800379E8(void);
u16 func_80050368(s32 *arg0, s32 arg1, u16 arg2);
void func_800059B4(int added, void *arg1) {
    s32 temp_v0;
    s32 var_a1;
    u16 temp_v0_2;
    u16 var_a2;

    D_801731EC = 0;
    temp_v0 = M2C_FIELD(D_801731C0.value, s32 *, 0x84);
    var_a1 = M2C_FIELD(D_801731C0.value, s32 *, 0xC);
    if (temp_v0 != 0) {
        var_a1 += temp_v0;
        if (var_a1 < -0x28000) {
            var_a1 = -0x28000;
        }
        M2C_FIELD(D_801731C0.value, s32 *, 0xC) = var_a1;
    }
    M2C_FIELD(D_801731C0.value, s32 *, 0x14) = (s32) ((var_a1 + M2C_FIELD(D_801731C0.value, s32 *, 0x14)) & D_80173294);
    if (M2C_FIELD(D_801731C0.value, u16 *, 0x6C) & 0x80) {
        var_a2 = 1;
        if (M2C_FIELD(D_801731C0.value, u16 *, 0x22) & 0x10) {
            var_a2 = 2;
        }
        if ((func_80050368(M2C_FIELD(arg1, s32 **, 0), 0x64, var_a2) & 0xFFFF) == 1) {
            func_80036CD0((s32) arg1);
        }
    }
 else {
        temp_v0_2 = M2C_FIELD(arg1, u16 *, 0x38);
        if (temp_v0_2 == 0) {
            if ((func_800379E8() & 0xFFFF) == 1) {
                M2C_FIELD(D_801731C0.value, u16 *, 0x22) = (u16) (M2C_FIELD(D_801731C0.value, u16 *, 0x22) ^ 0x10);
                M2C_FIELD(D_801731C0.value, s32 *, 0xC) = (s32) -M2C_FIELD(D_801731C0.value, s32 *, 0xC);
                M2C_FIELD(D_801731C0.value, s32 *, 0x84) = (s32) -M2C_FIELD(D_801731C0.value, s32 *, 0x84);
                M2C_FIELD(arg1, u16 *, 0x38) = 0xB4U;
                return;
            }
            goto block_13;
        }
        M2C_FIELD(arg1, u16 *, 0x38) = (u16) (temp_v0_2 - 1);
block_13:
        if (D_801731EC != 0) {
            M2C_FIELD(D_801731C0.value, s32 *, 0xC) = 0;
            M2C_FIELD(D_801731C0.value, s32 *, 0x10) = 0;
            M2C_FIELD(D_801731C0.value, s32 *, 0x88) = 0;
            M2C_FIELD(arg1, s16 *, 8) = 5;
        }
    }
}

