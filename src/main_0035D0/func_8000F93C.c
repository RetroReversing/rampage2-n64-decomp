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

void func_80010B88(s32, u32); /* matched callee */
void func_8003D5C8(void *); /* matched callee */
void func_8003D6D0(s32); /* matched callee */
M2C_UNK func_8000F6D8(s32, void *);                 /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern struct { void * value; } D_801731C0;

void func_8000F93C(u32 arg0, void *arg1) {

    s32 *temp_s2;
    u32 temp_v1;
    void *temp_a0;
    void *temp_s0;
    void *temp_s4;
    M2C_UNK *temp;

    temp = M2C_FIELD(arg1, M2C_UNK **, 8);
    temp_v1 = M2C_FIELD(arg1, u16 *, 4);
    temp_s4 = D_801731C0.value;

    temp_a0 = temp;
    temp_s2 = M2C_FIELD(temp_a0, s32 **, 0x68);
    if ((temp_v1 >= 2U) && (temp_v1 < (u16) M2C_FIELD(temp_a0, u16 *, 0))) {
        temp_s0 = M2C_FIELD(arg1, M2C_UNK **, 0);
        temp_s2 = temp_s2 + (temp_v1 - 2);
        D_801731C0.value = temp_s0;
        if (M2C_FIELD(temp_s0, s32 *, 0x34) != *temp_s2) {
            func_8003D6D0((s32) arg1);
            func_8003D5C8(arg1);
            func_8004C79C(0xE);
            func_8000F6D8(*temp_s2, temp_s0);
            M2C_FIELD(arg1, s16 *, 6) = 1;
            func_80010B88(1, arg0);
        }
    }
    D_801731C0.value = temp_s4;
}

