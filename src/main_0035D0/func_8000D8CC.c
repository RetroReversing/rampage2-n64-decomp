#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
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

void func_8000E238(s32, void *);
s32 func_8000D7A8(s32, u32, void *);
s32 func_8000D834(s32, u32, void *);
M2C_UNK func_8000DAB8(s32, u32, M2C_UNK, void *);
M2C_UNK func_8000F5D8(M2C_UNK, void *);
M2C_UNK func_800101EC(s16, M2C_UNK, void *);
s32 func_80023E44(u16, void *);
void *func_800306EC();
extern s32 D_801731C0;
extern void *D_801731DC;

void func_8000D8CC(s32 arg0, s16 arg1, M2C_UNK arg2, void *arg3) {
    u16 temp_s2;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v0_3;
    u16 temp_v1;
    u16 var_a0;
    u16 var_v1;
    u16 temp_s1;
    void *temp_v0_2;
    void *temp_v1_2;
    void *var_s1;

    temp_s6 = D_801731C0;
    if (M2C_FIELD(M2C_FIELD(arg3, M2C_UNK **, 8), s32 *, 0x70) != arg3) {
        temp_s2 = arg0 & 0xFFFF;
        temp_s1 = arg1 & 0xFFFF;
        temp_v1 = func_8000D834(temp_s2, temp_s1, arg3) & 0xFFFF;
        if (temp_v1 != 1) {
            if (temp_v1 == 3) {
                if (temp_s1 >= 5U) {
                    func_8000E238(temp_s2, arg3);
                }
                temp_v0 = func_8000D7A8(temp_s2, temp_s1, arg3);
                if (temp_v0 != 0) {
                    temp_v0_2 = func_800306EC();
                    { void *__fence_temp_v0_2; do { __fence_temp_v0_2 = temp_v0_2; } while (0); D_801731DC = __fence_temp_v0_2; }
                    M2C_FIELD(temp_v0_2, s32 *, 0) = temp_v0;
                    M2C_FIELD(temp_v0_2, s32 *, 0xC) = 0x715;
                    temp_v1_2 = M2C_FIELD(M2C_FIELD(arg3, M2C_UNK **, 0), M2C_UNK **, 0x34);
                    switch (temp_s2) {
                        case 1:
                            var_a0 = M2C_FIELD(temp_v1_2, u16 *, 0x10);
                            var_v1 = M2C_FIELD(temp_v1_2, u16 *, 0x12);
                            var_s1 = arg3 + 0xC;
                            break;
                        case 2:
                            var_s1 = arg3 + 0x3C;
                            M2C_FIELD(temp_v0_2, u16 *, 4) = (u16) (M2C_FIELD(temp_v0_2, u16 *, 4) | 0x10);
                            var_a0 = M2C_FIELD(temp_v1_2, u16 *, 0x20);
                            var_v1 = M2C_FIELD(temp_v1_2, u16 *, 0x22);
                            var_s1 = arg3 + 0x24;
                            break;
                        default:
                            var_s1 = arg3 + 0x3C;
                            var_a0 = M2C_FIELD(temp_v1_2, u16 *, 0x18);
                            var_v1 = M2C_FIELD(temp_v1_2, u16 *, 0x1A);
                            break;
                    }
                    M2C_FIELD(temp_v0_2, s16 *, 0x10) = (s16) (M2C_FIELD(M2C_FIELD(arg3, M2C_UNK **, 0), u16 *, 0x14) + var_a0);
                    M2C_FIELD(temp_v0_2, s16 *, 0x14) = (s16) (M2C_FIELD(M2C_FIELD(arg3, M2C_UNK **, 0), u16 *, 0x18) + var_v1);
                    M2C_FIELD(temp_v0_2, s32 *, 0x20) = (s32) (M2C_FIELD(M2C_FIELD(arg3, M2C_UNK **, 0), u16 *, 0x80) + 7);
                    temp_v0_3 = func_80023E44(var_a0, temp_v0_2);
                    D_801731C0 = temp_v0_3;
                    if (temp_v0_3 != 0) {
                        if ((u32) (arg1 & 0xFFFF) < 2U) {
                            M2C_FIELD(var_s1, s32 *, 0x10) = temp_v0_3;
                            M2C_FIELD(var_s1, s16 *, 0x16) = arg1;
                        } else {
                            M2C_FIELD(var_s1, s32 *, 0) = temp_v0_3;
                            M2C_FIELD(var_s1, s16 *, 6) = arg1;
                        }
                    }
                    goto block_20;
                }
            } else if (temp_v1 == 2) {
                func_8000DAB8(temp_s2, temp_s1, arg2, arg3);
block_20:
                do { func_800101EC(arg1, arg2, arg3); } while (0);
                func_8000F5D8(arg2, arg3);
            }
        }
    }
    D_801731C0 = temp_s6;
}

