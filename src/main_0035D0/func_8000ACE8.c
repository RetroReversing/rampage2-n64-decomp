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

void func_8000AE14(void *); /* matched callee */
void func_8000AE78(void *); /* matched callee */
void func_8000AF08(void *); /* matched callee */
void func_8000B070(void *); /* matched callee */
void func_8000B0C8(void *); /* matched callee */
void func_8000B12C(void *); /* matched callee */
s32 func_8002A5F0(void *); /* matched callee */
M2C_UNK func_8000A90C(void *);                      /* extern */
M2C_UNK func_8000AFE4(void *);                      /* extern */
extern s32 D_801731C0;

void func_8000ACE8(void *arg0) {
    u16 temp_v1;

    D_801731C0 = M2C_FIELD(arg0, s32 *, 0);
    temp_v1 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_v1) {                              /* irregular */
    case 0x64:
        func_8000AE14(arg0);
        return;
    case 0x3:
        func_8000AF08(arg0);
        return;
    case 0xD:
        func_8000AFE4(arg0);
        return;
    case 0x3B:
    case 0x1:
        func_8000AE78(arg0);
        return;
    case 0x5:
        func_8000B070(arg0);
        return;
    case 0x4:
        func_8000B0C8(arg0);
        return;
    case 0x33:
        return;
    default:
        if (M2C_FIELD(arg0, u16 *, 0xA) != 0) {
            func_8000B12C(arg0);
            return;
        }
        func_8002A5F0(arg0);
        func_8000A90C(arg0);
        return;
    }
}

