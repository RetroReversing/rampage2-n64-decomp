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

void func_8003336C(void *); /* matched callee */
void func_80033580(void *); /* matched callee */
s32 func_800379E8(void); /* matched callee */
M2C_UNK func_80034B88();                            /* extern */
M2C_UNK func_80036798(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_8009F274;
extern M2C_UNK D_800A0DD4;
extern void *D_801731C0[];
extern s32 D_80173294;

void func_80033D2C(void *arg0) {
    M2C_UNK *var_a0;

    if ((func_800379E8() & 0xFFFF) == 1) {
        func_80034B88();
    }
    if (M2C_FIELD(arg0, u16 *, 0x20) != 0) {
        func_8003336C(arg0);
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x22) != 0) {
        var_a0 = &D_800A0DD4; __repair_rows: { }
if (0) goto __repair_rows;
        if (M2C_FIELD(arg0, u16 *, 4) == 9) {
            var_a0 = &D_8009F274;
        }
        func_80036798(var_a0, arg0);
        return;
    }
    M2C_FIELD(D_801731C0[0], s32 *, 0x14) = (s32) ((M2C_FIELD(D_801731C0[0], s32 *, 0x14) + M2C_FIELD(D_801731C0[0], s32 *, 0xC)) & D_80173294);
    if (M2C_FIELD(D_801731C0[0], u16 *, 0x6C) & 0x80) {
        func_80033580(arg0);
    }
}

