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

s32 func_80046F70();
extern char D_8008B8AC[];
extern char D_8008B8C8[];
extern char D_8008B8E4[];
extern char D_8008B900[];
extern char D_8008B91C[];
extern char D_8008B954[];
extern char D_8008B970[];
extern s32 D_801731C4;

void func_80047540(void *arg0) {
    s32 *var_a1;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;

    M2C_FIELD(arg0, u16 *, 0x1BE) = 0U;
    D_801731C4 = (s32) M2C_FIELD(arg0, u16 *, 0xCC);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x1B0);
    if (temp_v1 == 0) {
        if (M2C_FIELD(arg0, u16 *, 0x168) == 7) {
            temp_v1_2 = M2C_FIELD(arg0, u16 *, 0xCC);
            if (temp_v1_2 >= 7U) {
                var_a1 = D_8008B954;
                if ((u32) (temp_v1_2 - 2) >= 3U) {
                    var_a1 = D_8008B91C;
                }
            } else {
                goto block_6;
            }
        } else {
            temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xCC);
            if (temp_v1_3 < 3U) {
block_6:
                var_a1 = D_8008B900;
            } else {
                var_a1 = D_8008B970;
                if (temp_v1_3 < 6U) {
                    var_a1 = D_8008B91C;
                }
            }
        }
    } else {
        if (temp_v1 == 2) {
            var_a1 = D_8008B8AC;
            if (M2C_FIELD(arg0, u16 *, 0xCC) == 3) {
                var_a1 = D_8008B8C8;
            }
        } else if (temp_v1 == 1) {
            var_a1 = D_8008B8AC;
            if (M2C_FIELD(arg0, u16 *, 0xCC) == 7) {
                var_a1 = D_8008B8E4;
            }
        } else {
            var_a1 = D_8008B91C;
        }
        M2C_FIELD(arg0, u16 *, 0x1BE) = (u16) M2C_FIELD(arg0, u16 *, 0x1B2);
    }
    M2C_FIELD(arg0, s16 *, 0x5A) = 2;
    func_80046F70(arg0, var_a1);
}

