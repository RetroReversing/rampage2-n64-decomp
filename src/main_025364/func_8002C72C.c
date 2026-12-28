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

void func_8002D230(s32); /* matched callee */
M2C_UNK func_8000AA30();                            /* extern */
s32 func_8002D1FC(s16);                             /* extern */
M2C_UNK func_8002D250(void *);                      /* extern */
s16 func_8002E4D8(void *);                          /* extern */
M2C_UNK func_80037DDC(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_80097204;
extern M2C_UNK D_800A3774;
extern void *D_801731C0;

void func_8002C72C(void *arg0) {
    M2C_UNK *var_a0;
    s16 temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        func_8000AA30();
    }
    func_8002D250(arg0);
    temp_v0 = func_8002E4D8(arg0);
    if (temp_v0 == 1) {
        func_8002D230(0x28000);
        return;
    }
    if ((func_8002D1FC(temp_v0) & 0xFFFF) == 1) {
        if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
            var_a0 = &D_800A3774;
        
        func_80037DDC(var_a0, D_801731C0);} else {
            var_a0 = &D_80097204;
        
        func_80037DDC(var_a0, D_801731C0);}
        M2C_FIELD(arg0, s16 *, 0xC) = 0;
    } else {
        M2C_FIELD(arg0, s16 *, 0xC) = 1;
    }
    M2C_FIELD(D_801731C0, s32 *, 0xC) = (s32) ((s32) M2C_FIELD(D_801731C0, s32 *, 0xC) >> 1);
    M2C_FIELD(arg0, s16 *, 0xA) = 5;
}

