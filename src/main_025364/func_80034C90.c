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

void func_80033580(void *); /* matched callee */
void func_80034D3C(void *); /* matched callee */
void func_80034D9C(void); /* matched callee */
void func_80034DCC(void); /* matched callee */
void func_80034DFC(void *); /* matched callee */
void func_80034E5C(void *); /* matched callee */
extern void *D_801731C0;

void func_80034C90(void *arg0) {
    u16 temp_v1;

    if (!(M2C_FIELD(D_801731C0, u16 *, 0x6C) & 0x80)) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 6);
        switch (temp_v1) {
        case 8:
            func_80034DFC(arg0);
            return;
        case 11:
            func_80034E5C(arg0);
            return;
        case 6:
            func_80034D9C();
            return;
        case 7:
            func_80034DCC();
            return;
        case 0:
        case 4:
            func_80034D3C(arg0);
            return;
        default: func_80033580(arg0); break; }
    } else {
        func_80033580(arg0);
    }
}

