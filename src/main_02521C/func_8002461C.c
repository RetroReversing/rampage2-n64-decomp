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

s32 func_80024FA8();
extern char D_800F67A0[];
extern char D_8010F610[];
extern char D_80120120[];
extern char D_80158B9C[];

typedef struct { unsigned int field_0; unsigned int field_4; } __repair_record_arg0;
void func_8002461C(void *arg0) {
  u32 __repair_temp_v0_arm;
    u32 temp_s1;
    u32 temp_v0;

    temp_v0 = ((__repair_record_arg0*)arg0)->field_0;
    if (temp_v0 != 0) {
__repair_temp_v0_arm = temp_v0;
        temp_s1 = ((__repair_record_arg0*)arg0)->field_4;
        if ((temp_s1 != D_80120120) && (temp_s1 != D_80158B9C) && (__repair_temp_v0_arm != D_80120120) && (__repair_temp_v0_arm != D_80158B9C) && ((temp_s1 < (u32) &D_800F67A0) || ((u32) &D_8010F610 < temp_s1) || (__repair_temp_v0_arm < (u32) &D_800F67A0) || ((u32) &D_8010F610 < __repair_temp_v0_arm))) {
            func_80024FA8(arg0);
        }
        *(u32 *)temp_s1 = __repair_temp_v0_arm;
        M2C_FIELD(__repair_temp_v0_arm, u32 *, 4) = temp_s1;
        ((__repair_record_arg0*)arg0)->field_0 = 0U;
    }
}

