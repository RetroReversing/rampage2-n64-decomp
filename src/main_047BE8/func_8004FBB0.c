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

M2C_UNK func_8004FC18();                            /* extern */
extern s32 D_800D46C4;
extern s16 D_800DE294;
extern s16 D_800DE2F2;
extern s16 D_800DE2FE;
extern s16 D_80120138;
extern s16 D_801203A8;
extern s16 D_80155522;
extern s16 D_801732A2;

void func_8004FBB0(s16 arg0) {
    D_800DE2F2 = 1;
    D_800DE294 = 1;
    D_801203A8 = arg0;
    D_80155522 = 0;
    D_801732A2 = 0;
    D_800DE2FE = 0;
    D_80120138 = 0;
    D_800D46C4 = 0x64;
    func_8004FC18();
}

