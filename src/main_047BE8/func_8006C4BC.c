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

void alSynSetVol(void *, void *, s32, s32); /* matched callee */
void func_80071D10(s32, void *, s16); /* matched callee */
extern s32 D_800CE820;
extern s32 *D_800D0E48;
extern s32 alGlobals;

typedef struct {
    u8 pad[0x10];
    u16 f10;
} Sub;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rest : 5;
    u8 f1;
    u8 f2;
    u8 pad[5];
    Sub *f8;
    u8 pad2[4];
    s32 f10;
} S;

void func_8006C4BC(S *arg0) {
    func_80071D10(alGlobals, (void *)(arg0->f2 * 0x1C + D_800CE820), 0);
    alSynSetVol((void *)alGlobals, (void *)(arg0->f2 * 0x1C + D_800CE820), 0, arg0->f8->f10 * 1000);
    arg0->b6 = 1;
    arg0->b5 = 0;
    arg0->f10 = arg0->f8->f10 + (*D_800D0E48);
}

