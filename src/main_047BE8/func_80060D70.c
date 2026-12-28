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

s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK osInvalDCache(s32, u32);                    /* extern */
M2C_UNK osWritebackDCache(s32);                     /* extern */
extern u8 D_800DDF98;
extern M2C_UNK D_80158B28;

void func_80060D70(s32 arg0, u32 arg1, s32 arg2) {
    s32 var_s2;
    s32 var_s3;
    u32 var_s0;
    u32 var_s1;

    var_s3 = arg0;
    var_s1 = arg1;
    var_s2 = arg2;
    osWritebackDCache(var_s2);
    osInvalDCache(var_s2, var_s1);
    if (var_s1 != 0) {
        do {
            var_s0 = 0x5000;
            if (var_s1 < 0x5001U) {
                var_s0 = var_s1;
            }
            osPiStartDma(&D_800DDF98, 0, 0, var_s3, var_s2, (s32) var_s0, (s32) &D_80158B28);
            osRecvMesg(&D_80158B28, NULL, 1);
            var_s3 += var_s0;
            var_s1 -= var_s0;
            var_s2 += var_s0;
        } while (var_s1 != 0);
    }
}

