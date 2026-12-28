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

M2C_UNK func_80037DDC(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_80095CE4;
extern s32 D_800D46A8[];
extern void *D_801731C0[];

typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    char padA[0x34];
    s16 m3E;
} Rec_func_80017C00_arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0x4];
    s32 m14;
    s32 m18;
    char pad1C[0x6];
    u16 m22;
} Rec_func_80017C00_D_801731C0;

void func_80017C00(void *arg0) {
    s32 var_v0;

    (((Rec_func_80017C00_arg0 *) arg0)->m3E) = 0;
    (((Rec_func_80017C00_arg0 *) arg0)->m6) = 0x1B;
    (((Rec_func_80017C00_D_801731C0 *) D_801731C0[0])->m14) = (s32) (D_800D46A8[0] + 0xFE660000);
    (((Rec_func_80017C00_D_801731C0 *) D_801731C0[0])->m18) = 0x320000;
    if (!((((Rec_func_80017C00_D_801731C0 *) D_801731C0[0])->m22) & 0x10)) { (((Rec_func_80017C00_D_801731C0 *) D_801731C0[0])->mC) = 0x50000; (((Rec_func_80017C00_arg0 *) arg0)->m8) = 2; } else { (((Rec_func_80017C00_D_801731C0 *) D_801731C0[0])->mC) = 0xFFFB0000; (((Rec_func_80017C00_arg0 *) arg0)->m8) = 2; }
    func_80037DDC(&D_80095CE4, D_801731C0[0]);
}

