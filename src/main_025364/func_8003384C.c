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

u16 func_80037DDC(s32, void *); /* matched callee */
extern M2C_UNK D_8009EEEC;
extern M2C_UNK D_800A0C90;
extern void *D_801731C0[];

void func_8003384C(void *arg0) {
    M2C_UNK *var_a0;
    s32 var_a1;

    var_a1 = M2C_FIELD(D_801731C0[0], s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x10);
    if (var_a1 > 0x30000) {
        var_a1 = 0x30000;
    }
    M2C_FIELD(D_801731C0[0], s32 *, 0x10) = var_a1;
    M2C_FIELD(D_801731C0[0], s32 *, 0x18) = (s32) (M2C_FIELD(D_801731C0[0], s32 *, 0x18) + var_a1);
    if (M2C_FIELD(arg0, u16 *, 0xA) != 0) {
        M2C_FIELD(arg0, s16 *, 6) = 0x1A;
        M2C_FIELD(arg0, u16 *, 0xA) = 0U;
        if (9 == M2C_FIELD(arg0, u16 *, 4)) {
            var_a0 = &D_8009EEEC;
        
        func_80037DDC((s32) var_a0, D_801731C0[0]);} else {
            var_a0 = &D_800A0C90;
        
        func_80037DDC((s32) var_a0, D_801731C0[0]);}
    }
}

