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

M2C_UNK func_80000788();                            /* extern */
extern s16 D_800DE2F6;
extern s32 D_80169748;
extern M2C_UNK *D_8016974C;
extern s32 D_80169750;
extern s16 D_80169754;
extern s16 D_80169756;
extern s32 D_80169758;
extern s32 D_8016975C;
extern s32 D_80169760;
extern s32 D_80169764;
extern M2C_UNK func_800007E8;
extern M2C_UNK func_80000830;
extern M2C_UNK func_80000874;

void func_800010CC(s32 arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {

    D_80169748 = 0;
    D_800DE2F6 = (s16) arg4;
    if (arg6 == 0) {
        D_8016974C = (&func_800007E8);
    } else if (arg6 == 1) {
        D_8016974C = (&func_80000830);
    } else {
        D_8016974C = (&func_80000874);
    }
    D_80169750 = arg4;
    D_80169756 = arg1;
    D_80169754 = arg2;
    D_80169758 = arg3;
    D_8016975C = arg5;
    D_80169760 = arg7;
    D_80169764 = arg0;
    func_80000788();
}

