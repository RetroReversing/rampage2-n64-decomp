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

void * func_800311B0(s32); /* matched callee */
typedef struct { s32 w[3]; } __repair_words3;
void func_8003179C(void *arg0, s32 arg1) {
    s32 *var_a2;
    s32 temp_v0;
    s32 var_t0;
    void *var_a3;

    var_a3 = func_800311B0(arg1 & 0xFFFF);
    var_a2 = var_a3 + 0xC;
    var_t0 = 4;
    if (M2C_FIELD(var_a3, s32 *, 0xC) < M2C_FIELD(arg0, s32 *, 0x38)) {
        for (;;) {
            M2C_FIELD(var_a3, __repair_words3 *, 0x0) = *(__repair_words3 *) ((s8 *) var_a2 + 0x0);
            var_a3 += 0xC;
            temp_v0 = var_t0 - 1;
            var_t0 = temp_v0;
            do { do { var_a2 += 3; } while (0); } while (0);
            if (temp_v0 & 0xFFFF) {
                if (*var_a2 < M2C_FIELD(arg0, s32 *, 0x38)) {
                    continue;
                }
            }
            break;
        }
    }
    M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(var_a3, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 0x4C);
    M2C_FIELD(var_a3, u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 0x4E);
    M2C_FIELD(var_a3, u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0x50);
}

