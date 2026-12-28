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

s32 func_8002D624(void *);                          /* extern */
M2C_UNK func_80037DDC(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_800967AC;
extern M2C_UNK D_80097204;
extern M2C_UNK D_800A2E24;
extern M2C_UNK D_800A3774;
extern s32 D_801731C0;

void func_8002BFD8(void *arg0) {
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_2;

    if (M2C_FIELD(arg0, u16 *, 0xC) != 0) {
        if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
            var_a0 = &D_800A2E24;
        
        func_80037DDC(var_a0, D_801731C0);} else {
            var_a0 = &D_800967AC;
        
        func_80037DDC(var_a0, D_801731C0);}
        if ((func_8002D624(arg0) & 0xFFFF) == 1) {
            M2C_FIELD(arg0, s16 *, 0x22) = 0x30;
            M2C_FIELD(arg0, u16 *, 0xC) = 0U;
            M2C_FIELD(arg0, u16 *, 0xA) = (u16) (M2C_FIELD(arg0, u16 *, 0xA) + 1);
            if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
                var_a0_2 = &D_800A3774;
            
            func_80037DDC(var_a0_2, D_801731C0);} else {
                var_a0_2 = &D_80097204;
            
            func_80037DDC(var_a0_2, D_801731C0);}
        }
    }
}

