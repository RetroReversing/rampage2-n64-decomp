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

s32 func_8000CD10();
s32 func_8000DEF0();
s32 func_8001F310();
s32 func_80022888();
s32 func_80048C18();
extern char D_80153F94[];
extern char D_80158E0C[];
extern void * volatile D_801731C0;
extern s32 D_8018CF84;
extern char D_8018EFCC[];

void func_80049200(void) {
    s16 temp_v0;
    s16 var_s1;
    s32 var_s0;
    u16 temp_a0;
    void *temp_a1;
    void *temp_s0;
    void *temp_s2;
    void *temp_s5;

    temp_s2 = M2C_FIELD(D_801731C0, s32 **, 0x90);
    temp_s5 = D_801731C0;
    func_80022888(0xB, 0x12);
    if ((M2C_FIELD(temp_s2, u16 *, 0x1B0) == 3) && (D_8018CF84 == 0)) {
        temp_s0 = (M2C_FIELD(temp_s2, u16 *, 0x1B2) * 0x584) + D_80158E0C;
        var_s1 = 0;
        if ((u32) (M2C_FIELD(temp_s0, u16 *, 0x58) - 2) >= 2U) {
            if ((u16) M2C_FIELD(temp_s0, u16 *, 0x14) < 4U) {
                M2C_FIELD(temp_s0, u16 *, 0x10) = (u16) M2C_FIELD(temp_s0, u16 *, 0x12);
            }
            if (M2C_FIELD(temp_s0, u16 *, 0x58) == 0) {
                func_8000DEF0(temp_s2, temp_s0);
            }
        } else {
            do {
                func_8000CD10(temp_s2, temp_s0);
                temp_v0 = var_s1 + 1;
                var_s1 = temp_v0;
            } while (temp_v0 < 0xA);
        }
    } else {
        if ((u16) M2C_FIELD(temp_s2, u16 *, 0x188) < 8U) {
            func_80048C18(temp_s2, 8, 0x78);
        }
        for (var_s0 = 1; var_s0 < 4; var_s0++) {
            if (var_s0 != *(s32 *)((M2C_FIELD(temp_s2, u16 *, 0) * 4) + D_8018EFCC)) {
                temp_a1 = (func_8001F310(var_s0) * 0x21C) + D_80153F94;
                temp_a0 = M2C_FIELD(temp_a1, u16 *, 0x5A);
                if (((temp_a0 != 0xF) & (temp_a0 != 2)) && ((temp_a0 != 0x37) & (temp_a0 != 0x3B))) {
                    M2C_FIELD(temp_a1, u16 *, 0x5A) = 0xAU;
                }
            }
        }
    }
    D_801731C0 = temp_s5;
}

