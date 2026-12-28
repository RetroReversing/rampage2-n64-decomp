#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

void func_80040EEC(s16, void *); /* matched callee */
void func_8003C34C(s32, void *);
M2C_UNK func_80060F30(void *, M2C_UNK);             /* extern */
extern void *D_800D4AB0;
extern u16 D_801203A6;
extern void *D_801731C0;

void func_8003E2E8(void *arg0) {
    volatile u64 scratch[2];
    s32 temp_a0;
    s32 temp_t2;
    s32 copy_t2;
    s16 temp_v0_2;
    s16 var_v1;
    s32 temp_v0;
    u16 temp_v0_3;
    u16 tail_v0;
    s32 temp_v1;
    u16 var_t1;
    void **var_a1;
    void **var_s0;
    void *temp_a3;
    void *temp_s2;

    var_t1 = D_801203A6;
    temp_s2 = D_801731C0;
    var_a1 = &D_800D4AB0;
    if (var_t1 != 0) {
        temp_a3 = M2C_FIELD(arg0, void **, 0x68);
        temp_t2 = M2C_FIELD(temp_a3, s16 *, 0x14);
        var_s0 = &D_800D4AB0 + 0xA;
        copy_t2 = temp_t2;
loop_2:
        temp_a3 = *var_a1;
        if (!(M2C_FIELD(temp_a3, u16 *, 0x6C) & 0x80) && (M2C_FIELD(var_s0, u16 *, -0x16) == 0) && (temp_v1 = M2C_FIELD(var_s0, u16 *, -0x24), (((u32) (temp_v1 - 0x54) < 2U) == 0)) && (temp_v0 = temp_v1 & 0xFFFF, (((temp_v0 != 0x56) & (temp_v0 != 0x8E)) != 0)) && (temp_a0 = M2C_FIELD(var_s0, s16 *, -0x22), temp_v0_3 = temp_a0, (((temp_a0 != 0) & (temp_a0 != 0xB)) != 0)) && ((temp_a0 != 0xE) & (temp_a0 != 1)) && ((u32) ((temp_v0_3 - 5) & 0xFFFF) >= 2U) && ((temp_a0 != 7) & (temp_a0 != 3))) {
            temp_v0_2 = M2C_FIELD(temp_a3, s16 *, 0x14);
            if ((temp_v0_2 - temp_t2) >= 0) {
                do { var_v1 = temp_v0_2 - copy_t2; } while (0);
            } else {
                var_v1 = copy_t2 - temp_v0_2;
            }
            if ((((s32) (temp_v0_3 = M2C_FIELD(temp_a3, u16 *, 0x32), (temp_v0_3 << 0x10)) >> 0x11) - 1) >= var_v1) {
                if (M2C_FIELD(var_s0, s16 *, -0x22) != 0xA) {
                    D_801731C0 = *var_a1;
                    func_80040EEC(7, var_a1);
                } else if (M2C_FIELD(temp_a3, s16 *, 0x18) == 0xE2) {
                    func_8003C34C(0x28, arg0);
                    func_80060F30(arg0, 4);
                    M2C_FIELD(arg0, u16 *, 0x24) = (u16) (M2C_FIELD(arg0, u16 *, 0x24) + 1);
                    M2C_FIELD(var_s0, s16 *, 0) = 1;
                }
            } else {
                goto block_19;
            }
        } else {
block_19:
            var_s0 += 16;
            tail_v0 = var_t1 - 1;
            var_t1 = tail_v0;
            do {
        var_a1 += 16;
    } while (0);
            if (tail_v0 & 0xFFFF) {
                goto loop_2;
            }
        }
    }
    D_801731C0 = temp_s2;
}

