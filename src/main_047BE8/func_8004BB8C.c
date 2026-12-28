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

M2C_UNK func_8003C34C(M2C_UNK, void *);             /* extern */
s32 func_8004AE5C(s16, s16, s32, s32, void *, s32); /* extern */
extern void *D_800DDFB8;
extern u16 D_80158B10;
extern void *volatile D_801731C0;

void func_8004BB8C(void *arg0, void *arg1) {
    s32 once_0;
    s32 temp_a0;
    s32 temp_v1;
    u16 var_s4;
    u16 var_v0;
    void **var_s2;
    void *temp_t0;
    void *var_s0;

    var_s4 = D_80158B10;
    var_s2 = &D_800DDFB8;
    if (var_s4 != 0) {
        var_s0 = (void *)(&D_800DDFB8); var_s0 = (void *)((char *)var_s0 + (s32)(0x1A));
        loop_0: {
            temp_t0 = *var_s2;
            if (temp_t0 != NULL) {
                if (!(M2C_FIELD(temp_t0, u16 *, 0x6C) & 0x80)) {
                    temp_v1 = M2C_FIELD(var_s0, u16 *, -0x12);
                    if ((u32) (temp_v1 - 4) >= 2U) {
                        temp_a0 = temp_v1 & 0xFFFF;
                        if (((temp_a0 != 6) & (temp_a0 != 0x14)) && ((temp_a0 != 0x33) & (temp_a0 != 3)) && (temp_a0 != 0x63)) {
                            if (func_8004AE5C(M2C_FIELD(arg0, s16 *, 0x14), (s16) (M2C_FIELD(arg0, u16 *, 0x18) - ((s32) (M2C_FIELD(arg0, u16 *, 0x30) << 0x10) >> 0x11)), (s32) (M2C_FIELD(arg0, u16 *, 0x32) << 0x10) >> 0x11, ((s32) (M2C_FIELD(arg0, u16 *, 0x30) << 0x10) >> 0x11), temp_t0, 1) != 0) {
                                M2C_FIELD(arg1, u16 *, 0x24) = (u16) (M2C_FIELD(arg1, u16 *, 0x24) + 1);
                                func_8003C34C(0x28, arg1);
                                M2C_FIELD(var_s0, u16 *, -0x12) = 3U;
                                M2C_FIELD(var_s0, M2C_UNK **, 0x46) = arg1;
                                M2C_FIELD(var_s0, u16 *, 0x3A) = (u16) M2C_FIELD(D_801731C0, u16 *, 0x22);
                                M2C_FIELD(var_s0, u16 *, 0x42) = (u16) M2C_FIELD(arg1, u16 *, 0x120);
                                M2C_FIELD(var_s0, u16 *, 0x44) = (u16) M2C_FIELD(arg1, u16 *, 0x122);
                                M2C_FIELD(D_801731C0, void ***, 0x98) = var_s2;
                                M2C_FIELD(var_s0, u16 *, 0) = (u16) (M2C_FIELD(var_s0, u16 *, 0) + 0xA);
                            }
                        }
                    }
                }
                var_s0 += 0x78;
                var_s2 += 30;
            }
join_0:
            var_v0 = var_s4 - 1;
            var_s4 = var_v0;
        do { once_0 = 0; } while (0); if (once_0) goto join_0;
        } if (var_v0 & 0xFFFF) { goto loop_0; }
    }
}

