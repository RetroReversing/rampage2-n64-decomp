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
extern s16 D_8012008C;
extern s32 D_80120540;
extern u8 D_80153F94[];
extern s16 D_80155520;
extern u16 D_80159210;
extern s16 D_80169718;
extern s32 D_801731A8;
extern M2C_UNK D_801731AC;
extern s32 D_801731B0;
extern s32 D_801731B4;
extern s32 D_801731BC;
extern s32 D_801731C4;
extern s16 D_8018CF70;

void func_80022CB4(void) {
    volatile u64 scratch;
    s32 *var_s1;
    s32 temp_v0;
    s32 var_s0;
    u16 temp_v0_2;
    u16 temp_v1;
    u16 var_s2;
    void *temp_a0;
    void *temp_a2;
    u8 *tbl;

    M2C_FIELD(&D_801731AC, s32 *, 0) = 0; temp_a2 = &D_801731AC;
 temp_a2 -= 4;
    D_801731B0 = 0;
    D_801731B4 = 0;
    D_801731BC = 0;
    D_801731C4 = 0;
    D_801731A8 = 7;
    do {
        temp_a0 = (M2C_FIELD(temp_a2, s32 *, 0) * 0x21C) + D_80153F94;
        if (M2C_FIELD(temp_a0, u16 *, 0x58) & 1) {
            temp_v0_2 = M2C_FIELD(temp_a0, u16 *, 0x5A);
            if (((temp_v0_2 == 0x37) | (temp_v0_2 == 0x26)) != 0) {
                if (M2C_FIELD(temp_a0, u16 *, 0x1C) != 0) {
                    M2C_FIELD(temp_a2, s32 *, 8) = (s32) (M2C_FIELD(temp_a2, s32 *, 8) + 1);
                } else {
                    M2C_FIELD(temp_a2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_a2, s32 *, 0x1C) + 1);
                    goto block_6;
                }
            } else {
block_6:
                M2C_FIELD(&D_801731AC, s32 *, 0) = (s32) (M2C_FIELD(&D_801731AC, s32 *, 0) + 1);
                if (M2C_FIELD(temp_a0, u16 *, 0x1C) != 0) {
                    M2C_FIELD(&D_801731AC, s32 *, 4) = (s32) (M2C_FIELD(&D_801731AC, s32 *, 4) + 1);
                } else if (temp_v1 = M2C_FIELD(temp_a0, u16 *, 0x5A), (temp_v1 == 0x1F)) {
                    M2C_FIELD(&D_801731AC, s32 *, 4) = (s32) (M2C_FIELD(&D_801731AC, s32 *, 4) + 1);
                } else if (temp_v1 == 0) {
                    M2C_FIELD(&D_801731AC, s32 *, 8) = (s32) (M2C_FIELD(&D_801731AC, s32 *, 8) + 1);
                } else if (temp_v1 == 0x2C) {
                    M2C_FIELD(&D_801731AC, s32 *, 0x10) = (s32) (M2C_FIELD(&D_801731AC, s32 *, 0x10) + 1);
                }
            }
        }
        temp_v0 = M2C_FIELD(temp_a2, s32 *, 0) - 1;
        M2C_FIELD(temp_a2, s32 *, 0) = temp_v0;
    } while (temp_v0 != 0);
    var_s2 = 0;
    D_80159210 = (u16) M2C_FIELD(&D_801731AC, s32 *, 0);
    D_80169718 = (s16) D_801731B0;
    D_8018CF70 = (s16) D_801731B4;
    D_8012008C = (s16) D_801731BC;
    D_80155520 = (s16) D_801731C4;
    var_s0 = 0;
    if ((M2C_FIELD(&D_801731AC, s32 *, 0) & 0xFFFF) > 0) {
        tbl = D_80153F94;
        var_s1 = &D_80120540;
        for (;;) {
            temp_a0 = (void *)((u32)(func_8001F310(*var_s1) * 0x21C) + (u32)tbl);
            if (M2C_FIELD(temp_a0, s16 *, 4) != 0) {
                var_s2 = D_80159210;
            } else if (M2C_FIELD(temp_a0, s16 *, 8) != 0) {
                var_s2 = D_80159210;
            } else {
                var_s0 += 2;
                var_s0--;
                var_s1 += 1;
                if (var_s0 < (s32) D_80159210) {
                continue;
                }
            }
            break;
        }
    }
    D_80159210 = var_s2;
}

