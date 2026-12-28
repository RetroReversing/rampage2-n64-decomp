#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* Partial candidate from function #1288490192310 in project #300; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

s32 func_80068A0C(s32); /* matched callee */
M2C_UNK func_8006CBC0(M2C_UNK);                     /* extern */
extern s32 D_800D11C4;
extern s32 D_800D11CC;
extern s32 D_800D11D8;

s32 func_8006CC48(void) {

    if (D_800D11CC == 0) {
        D_800D11D8 = func_80068A0C(D_800D11C4);
        if (D_800D11D8 == 0) {
            func_8006CBC0(1);
            return 0;
        }
    }
    D_800D11CC += 1;
    return 1;
}

