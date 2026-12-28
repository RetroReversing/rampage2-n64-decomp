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

M2C_UNK func_80016BA0(s32, u16, void *);            /* extern */
extern M2C_UNK D_8008C5B6;
extern u16 D_800DE2C4;
extern struct { void * value; } D_801731C0;

void func_80043584(void) {
    u16 *temp_s0;
    u16 temp_v1;
    void *temp_s1;

    { func_80016BA0(*M2C_FIELD(D_801731C0.value, s32 **, 0x5C), M2C_FIELD(D_801731C0.value, u16 *, 0x22), (temp_s1 = D_801731C0.value, temp_s0 = M2C_FIELD(D_801731C0.value, u16 **, 0x90), temp_s1));
    temp_v1 = *temp_s0;
    if (temp_v1 == 7) {
        M2C_FIELD(D_801731C0.value, u16 *, 0x74) = (u16) D_800DE2C4;
    } else {
        M2C_FIELD(D_801731C0.value, u16 *, 0x74) = (u16) *((u16 *)((s8 *)&D_8008C5B6 + (temp_v1 * 2)));
    } }
    D_801731C0.value = temp_s1;
}

