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

M2C_UNK func_8000CD10(void *, void *, void *);      /* extern */
M2C_UNK func_8000D304(void *, s32);                 /* extern */
void *func_8001B7D0(u16);                           /* extern */
s32 func_80044854(M2C_UNK *, void *, void *);       /* extern */
extern s32 D_800857E0;
extern struct { void * value; } D_801731C0;
extern s32 D_8018CF84;

void func_80044788(void) {
    M2C_UNK sp10;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;

    temp_s1 = D_801731C0.value;
    if ((D_8018CF84 == 0) || !(D_800857E0 & 0x40)) {
        temp_s0 = M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x90);
        temp_v0 = func_8001B7D0(M2C_FIELD(temp_s0, u16 *, 0x1B2));
        if ((temp_v0 != NULL) && (M2C_FIELD(temp_s0, u16 *, 0x1B0) != 3)) {
            M2C_FIELD(temp_s0, u16 *, 0xFA) = (u16) M2C_FIELD(temp_s0, u16 *, 0x120);
            M2C_FIELD(temp_s0, u16 *, 0xFC) = (u16) M2C_FIELD(temp_s0, u16 *, 0x122);
            if (M2C_FIELD(temp_v0, u16 *, 0x58) != 0) {
                func_8000CD10(temp_s0, temp_v0, temp_v0);
            } else {
                func_8000D304(temp_s0, func_80044854(&sp10, temp_s0, temp_v0));
            }
        }
        D_801731C0.value = temp_s1;
    }
}

