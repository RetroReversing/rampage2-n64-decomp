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

typedef struct {
    char pad0[0x4];
    u16 m4;
} Rec_func_800325A0_arg0;
typedef struct {
    char pad0[0x14];
    u16 m14;
    char pad16[0x2];
    u16 m18;
    char pad1A[0x1A];
    void *m34;
} Rec_func_800325A0_temp_a2;
typedef struct {
    char pad0[0x10];
    s16 m10;
    char pad12[0x2];
    s16 m14;
} Rec_func_800325A0_arg1;
typedef struct {
    char pad0[0x14];
    u16 m14;
    u16 m16;
    char pad18[0x4];
    u16 m1C;
    u16 m1E;
} Rec_func_800325A0_temp_a0;

void func_800325A0(void *arg0, void *arg1) {
    s32 once_0;
    void **var_v0;
    void *temp_a0;
    void *temp_a2;

    if ((((Rec_func_800325A0_arg0 *) arg0)->m4) == 1)
    {
        var_v0 = arg0 - 0xC;
    }
    else
    {
      var_v0 = arg0 - 0x24;
    }
join_0:
    temp_a2 = *var_v0;
    temp_a0 = (((Rec_func_800325A0_temp_a2 *) temp_a2)->m34);
    if ((((Rec_func_800325A0_arg0 *) arg0)->m4) == 2)
    {
        (((Rec_func_800325A0_arg1 *) arg1)->m10) = (s16) ((((Rec_func_800325A0_temp_a2 *) temp_a2)->m14) + (((Rec_func_800325A0_temp_a0 *) temp_a0)->m1C));
        (((Rec_func_800325A0_arg1 *) arg1)->m14) = (((Rec_func_800325A0_temp_a2 *) temp_a2)->m18) + (((Rec_func_800325A0_temp_a0 *) temp_a0)->m1E);
    }
    else
    {
        (((Rec_func_800325A0_arg1 *) arg1)->m10) = (s16) ((((Rec_func_800325A0_temp_a2 *) temp_a2)->m14) + (((Rec_func_800325A0_temp_a0 *) temp_a0)->m14));
        (((Rec_func_800325A0_arg1 *) arg1)->m14) = (((Rec_func_800325A0_temp_a2 *) temp_a2)->m18) + (((Rec_func_800325A0_temp_a0 *) temp_a0)->m16);
    }
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
}

