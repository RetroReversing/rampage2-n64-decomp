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

s32 func_8001F310();
extern s32 D_80120540;
extern char D_80153F94[];
extern u16 D_80159210;

typedef struct { unsigned char pad_0[8]; int field_8; unsigned char pad_C[228]; int field_F0; unsigned char pad_F4[136]; int field_17C; } __repair_record_temp_v1;
void func_80027C34(void) {
  int late_zero;
    u64 scratch;
    s32 temp_a0;
    s32 var_s0;
    void *temp_v1;
    s32 temp;

    var_s0 = 0;
    temp = (s32) D_80159210;
    late_zero = 0;
    if (temp > late_zero) {
        do {
            temp_a0 = *(s32 *)((char *)(&D_80120540 + var_s0));
            temp_v1 = (func_8001F310(temp_a0) * 0x21C) + D_80153F94;
            var_s0 += 1;
            ((__repair_record_temp_v1*)temp_v1)->field_F0 = 0;
            ((__repair_record_temp_v1*)temp_v1)->field_8 = (s32) ((__repair_record_temp_v1*)temp_v1)->field_17C;
        } while (var_s0 < (s32) D_80159210);
    }
}

