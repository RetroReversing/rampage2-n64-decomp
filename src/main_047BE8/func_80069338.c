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

void func_8006885C(void); /* matched callee */
M2C_UNK func_8006889C();                            /* extern */
extern M2C_UNK D_80090CD0;
extern s32 D_80090D0C;
extern s32 D_80090D10;
extern M2C_UNK *D_80090D14;
extern M2C_UNK D_800CEB60;
extern u8 D_800D0B60[];
extern M2C_UNK *D_800D0D60;

struct __record_0_4 { struct { char b[0x4]; } a[1]; };
void func_80069338(void) {
    s32 var_s0;

    D_80090D10 = 0;
    D_800D0D60 = &D_800CEB60;
    var_s0 = 0;
    if (D_80090D0C > 0) {
        do {
            ((void (*)()) *((M2C_UNK *)((s8 *)&((struct __record_0_4 *)(&D_80090CD0))->a[D_800D0B60[var_s0]])))();
            var_s0 += 1;
        } while (var_s0 < D_80090D0C);
    }
    func_8006885C();
    D_80090D0C = 0;
    D_80090D14 = &D_800CEB60;
    func_8006889C();
}

