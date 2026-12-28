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

M2C_UNK func_80002A20();                            /* extern */
M2C_UNK func_8005E398();                            /* extern */
M2C_UNK func_8005F548(u8, u8, u8);                  /* extern */
M2C_UNK func_800613B0();                            /* extern */
u64 osGetTime(void);                                /* extern */
extern u8 D_800D46B1;
extern u8 D_800D46B2;
extern u8 D_800D46B3;
extern u64 D_8018CF08;

void func_8005E678(void) {
    s32 pad[4];

    D_8018CF08 = osGetTime();
    func_80002A20();
    func_800613B0();
    func_8005E398();
    func_8005F548(D_800D46B1, D_800D46B2, D_800D46B3);
}

