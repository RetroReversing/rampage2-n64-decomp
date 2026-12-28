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

void func_8003F3DC(void *); /* matched callee */
void func_8003F4A4(s32); /* matched callee */
M2C_UNK func_8003F4CC(M2C_UNK, M2C_UNK, void *);    /* extern */
extern s32 D_801731A4;

void func_8003F438(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xE) != 0) {
        if (D_801731A4 != 0) {
            func_8003F3DC(arg0);
            return;
        }
        func_8003F4A4((s32) arg0);
    } else {
        M2C_FIELD(arg0, s16 *, 8) = 0;
        M2C_FIELD(arg0, u16 *, 0xE) = 1U;
        func_8003F4CC(0x20000, 0xD, arg0);
    }
}

