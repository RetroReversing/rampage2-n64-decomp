#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -g, tried by autopilot */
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

void func_8003336C(void *); /* matched callee */
void func_80033580(void *); /* matched callee */
void func_80034B88(void); /* matched callee */
s32 func_80034BB4(void); /* matched callee */
s32 func_800379E8(void); /* matched callee */
M2C_UNK func_80036798(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_800A097C;
extern void *D_801731C0;
extern s32 D_80173294;

void func_80034A6C(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x20) != 0) {
        func_8003336C(arg0);
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x22) != 0) {
        func_80036798(&D_800A097C, arg0);
        return;
    }
    M2C_FIELD(D_801731C0, s32 *, 0x14) = (s32) ((M2C_FIELD(D_801731C0, s32 *, 0x14) + M2C_FIELD(D_801731C0, s32 *, 0xC)) & D_80173294);
    if ((func_80034BB4() & 0xFFFF) == 1) {
        func_80033580(arg0);
        return;
    }
    if ((func_800379E8() & 0xFFFF) == 1) {
        func_80034B88();
    }
}

