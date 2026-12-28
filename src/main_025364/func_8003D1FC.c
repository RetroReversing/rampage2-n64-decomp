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

s32 func_8003D330();
extern s32 D_80087BA0;

void func_8003D1FC(void *arg0) {
    s32 *__base_D_80087BA0;
char *__repair_addr;

    char *var_s0;
    s32 temp_s6;
    s32 temp_v1;
    void *temp_a0;

    temp_s6 = M2C_FIELD(arg0, s32 *, 0x20);
    do { func_8003D330(arg0, (void *)2); } while (0);
    __base_D_80087BA0 = &D_80087BA0;
    var_s0 = __base_D_80087BA0;
    if ((*__base_D_80087BA0) != 0) {
        do {
            if (M2C_FIELD(var_s0, s32 *, 0) == temp_s6) {
                temp_v1 = M2C_FIELD(var_s0, s32 *, 4);
                if (temp_v1 == 0xFFFF) {
                    func_8003D330(arg0, 0);
                    var_s0 += 8;
                } else {
                    if ((u32) (temp_v1 + 0xFFFF0010) < 0xFU) {
                        temp_a0 = arg0;
                        temp_a0 += 0x98;
                        temp_a0 += ((0xFFFF - temp_v1) * 0x54);
                        M2C_FIELD(temp_a0, s16 *, 0x20) = 1;
                        M2C_FIELD(temp_a0, s16 *, 0x38) = 1;
                        M2C_FIELD(temp_a0, s16 *, 0x50) = 1;
                        goto block_10;
                    }
                    if ((u32) (temp_v1 + 0xFFFE0003) < 3U) {
                        func_8003D330(arg0, 0x20000 - temp_v1);
                        var_s0 += 8;
                    } else {
__repair_addr = (char *)((arg0 + (temp_v1 + 0x98)));

                        M2C_FIELD(__repair_addr, s16 *, 0x14) = 1;
                        goto block_10;
                    }
                }
            } else {
block_10:
                var_s0 += 8;
            }
        } while (*(s32 *)var_s0 != 0);
    }
}

