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

s32 func_8002D0B0();                                /* extern */
M2C_UNK func_80037DDC(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_800967AC;
extern M2C_UNK D_80096EC4;
extern M2C_UNK D_800A2E24;
extern M2C_UNK D_800A3434;
extern void *D_801731C0;

void func_8002C1C4(void *arg0) {
    s32 once;

    if (!(func_8002D0B0() & 0xFFFF)) {
        M2C_FIELD(arg0, s16 *, 0x2A) = 0;
        if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
            func_80037DDC(&D_800A2E24, D_801731C0);
        } else {
            func_80037DDC(&D_800967AC, D_801731C0);
        }
    } else {

        M2C_FIELD(arg0, s16 *, 0xC) = 0;
        M2C_FIELD(arg0, s16 *, 0x2A) = 0;
        M2C_FIELD(arg0, u16 *, 0xA) = (u16) (M2C_FIELD(arg0, u16 *, 0xA) + 1);
        M2C_FIELD(D_801731C0, s32 *, 0xC) = (s32) ((s32) M2C_FIELD(D_801731C0, s32 *, 0xC) >> 2);
shared_tail:
        if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
            func_80037DDC(&D_800A3434, D_801731C0);
        } else {
            func_80037DDC(&D_80096EC4, D_801731C0);
        }
    }
    do { once = 0; } while (0);
    if (once) goto shared_tail;
}

