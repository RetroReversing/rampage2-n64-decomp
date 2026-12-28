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

void func_8002EB34(void *); /* matched callee */
void func_8002EB50(void *); /* matched callee */
M2C_UNK func_80037DDC(M2C_UNK *, void *);           /* extern */
s32 func_8004E2DC(s32, M2C_UNK, M2C_UNK);           /* extern */
extern M2C_UNK D_800A1974;
extern void *D_801731C0[];

typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    char padA[0x12];
    s16 m1C;
} Rec_func_8004C998_arg0;
typedef struct {
    char pad0[0x14];
    s32 m14;
} Rec_func_8004C998_D_801731C0;

void func_8004C998(void *arg0) {
    s16 temp_v0;

    temp_v0 = (((Rec_func_8004C998_arg0 *) arg0)->m1C);
    if (temp_v0 == 0) {
        if (func_8004E2DC((((Rec_func_8004C998_D_801731C0 *) D_801731C0[0])->m14), 0xFFD80000, 0xFFD80000) == 0) {
            (((Rec_func_8004C998_arg0 *) arg0)->m6) = 0xF;
            (((Rec_func_8004C998_arg0 *) arg0)->m8) = 2;
            func_80037DDC(&D_800A1974, D_801731C0[0]);
            func_8002EB50(D_801731C0[0]);
        }
    } else {
        (((Rec_func_8004C998_arg0 *) arg0)->m1C) = (s16) (temp_v0 - 1);
        func_8002EB34(D_801731C0[0]);
    }
}

