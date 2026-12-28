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

s32 func_8001F310(s32);                             /* extern */
M2C_UNK func_80028FF4();                            /* extern */
M2C_UNK func_8004C718(void *);                      /* extern */
extern s16 D_80086AF0;
extern u8 D_80153F94[];
extern s16 D_80158BA8;
extern M2C_UNK D_8018EFCC;

typedef struct { unsigned short field_0; unsigned char pad_2[86]; unsigned short field_58; unsigned short field_5A; unsigned char pad_5C[12]; int field_68; } __repair_record_temp_a0;
void func_8003C3C8(void) {
    s32 var_s0;
    s32 var_v0;
    void *temp_a0;

    var_s0 = 3;
    do {
        temp_a0 = (func_8001F310(var_s0 & 0xFFFF) * 0x21C) + D_80153F94;
        ((__repair_record_temp_a0*)temp_a0)->field_68 = 0;
        if (((__repair_record_temp_a0*)temp_a0)->field_0 != 0 && (((__repair_record_temp_a0*)temp_a0)->field_5A ^ 0x37) == 0) {
            ((__repair_record_temp_a0*)temp_a0)->field_58 = (u16) (((__repair_record_temp_a0*)temp_a0)->field_58 & 0xFFFE);
            *((((__repair_record_temp_a0*)temp_a0)->field_0) + &D_8018EFCC) = 0;
            ((__repair_record_temp_a0*)temp_a0)->field_0 = 0U;
            D_80086AF0 |= 1;
            func_8004C718(temp_a0);
            D_80086AF0 &= ~1;
            func_80028FF4();
            var_v0 = var_s0 - 1;
            var_s0 = var_v0;
        } else {
            var_v0 = var_s0 - 1;
            var_s0 = var_v0;
        }
    } while (var_v0 & 0xFFFF);
    D_80158BA8 = 0;
}

