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

M2C_UNK func_800405C4(void *);                      /* extern */
M2C_UNK func_80040EEC(M2C_UNK, void *);             /* extern */
extern struct { void * value; } D_801731C0;
extern s32 D_80173294;

void func_8003FFD0(void *arg0) {
    { D_801731C0.value = M2C_FIELD(arg0, M2C_UNK **, 0);
    if (M2C_FIELD(arg0, u16 *, 0x28) != 0) {
        M2C_FIELD(D_801731C0.value, s32 *, 0x10) = 0xFFF60000;
        M2C_FIELD(D_801731C0.value, s32 *, 0x18) = (s32) (M2C_FIELD(D_801731C0.value, s32 *, 0x18) + 0xFFF80000);
        func_80040EEC(5, arg0);
        func_800405C4(arg0);
        return;
    } }
    M2C_FIELD(D_801731C0.value, s32 *, 0x14) = (s32) ((M2C_FIELD(D_801731C0.value, s32 *, 0xC) + M2C_FIELD(D_801731C0.value, s32 *, 0x14)) & D_80173294);
}

