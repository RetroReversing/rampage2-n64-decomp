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

void func_80024AF4(void); /* matched callee */
M2C_UNK func_80016BA0(s32, M2C_UNK, s32);           /* extern */
extern u16 D_8012011C;
extern s32 D_801203C4;
extern u16 D_801203D4;
extern s32 D_801731C0;

void func_8000BC18(void) {
    if ((D_8012011C == 0) && (D_801203D4 == 0) && (D_801203C4 != 0)) {
        func_80016BA0(D_801203C4, 0x8002, D_801731C0);
        D_801203C4 = 0;
        func_80024AF4();
    }
}

