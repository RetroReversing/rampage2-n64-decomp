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

void func_80064168(void); /* matched callee */
void osViBlack(s32); /* matched callee */
void osViSetMode(void *); /* matched callee */
M2C_UNK func_80061274();                            /* extern */
M2C_UNK osStopThread(M2C_UNK *);                    /* extern */
extern s32 D_80000300;
extern M2C_UNK D_800910C0;
extern M2C_UNK D_80091520;
extern M2C_UNK D_80091980;
extern M2C_UNK D_800C2CD0;
extern s16 D_800D475C;
extern s32 D_8016AB68;

void func_8005CF00(void) {

    if (D_80000300 == 1)
    {
        osViSetMode(&D_800910C0);
    }
    else
    {
        if (D_80000300 == 2)
        {
            osViSetMode(&D_80091980);
        }
        else
        {
          osViSetMode(&D_80091520);
        }
    }
    D_800D475C = 0;
    osViBlack(1);
    D_8016AB68 = 1;
    func_80064168();
    func_80061274();
    osStopThread(&D_800C2CD0);
}

