#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_8006129C(s32);
s32 func_800612F8(s32);
s32 func_80061374(s32);
extern char D_80158BF8[];

void func_800613B0(void) {
    s32 var_s1;
    s32 var_s2;
    void *temp_s0;
    s32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v0_3;

    var_s1 = 0;
    var_s2 = 0;
    do {
        temp_s0 = D_80158BF8 + var_s2;
        if (M2C_FIELD(temp_s0, s32 *, 8) != 0) {
            temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x24) - 1;
            M2C_FIELD(temp_s0, s32 *, 0x24) = temp_v0;
            if (temp_v0 == 0 || (M2C_FIELD(temp_s0, s32 *, 0x18) == 0 && M2C_FIELD(temp_s0, s32 *, 0x10) == 0)) {
                func_80061374(var_s1);
                func_800612F8(var_s1);
                M2C_FIELD(temp_s0, s32 *, 8) = 0;
            } else {
                temp_v0_2 = M2C_FIELD(temp_s0, u32 *, 0x28) + M2C_FIELD(temp_s0, u32 *, 0x18);
                M2C_FIELD(temp_s0, u32 *, 0x28) = temp_v0_2;
                if (temp_v0_2 >= 0x40U) {
                    if (M2C_FIELD(temp_s0, s32 *, 0xC) == 0) {
                        func_8006129C(var_s1);
                    }
                    M2C_FIELD(temp_s0, u32 *, 0x28) -= 0x40;
                } else if (M2C_FIELD(temp_s0, s32 *, 0xC) != 0) {
                    func_800612F8(var_s1);
                }
                if (M2C_FIELD(temp_s0, s32 *, 0x10) != 0) {
                    temp_v0_3 = M2C_FIELD(temp_s0, u32 *, 0x18) + M2C_FIELD(temp_s0, u32 *, 0x20);
                    M2C_FIELD(temp_s0, u32 *, 0x18) = temp_v0_3;
                    if (temp_v0_3 >= M2C_FIELD(temp_s0, u32 *, 0x1C)) {
                        M2C_FIELD(temp_s0, u32 *, 0x18) = M2C_FIELD(temp_s0, u32 *, 0x1C);
                        M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
                    }
                } else if (M2C_FIELD(temp_s0, s32 *, 0x14) != 0) {
                    if (M2C_FIELD(temp_s0, u32 *, 0x20) >= M2C_FIELD(temp_s0, u32 *, 0x18)) {
                        func_80061374(var_s1);
                        func_800612F8(var_s1);
                        M2C_FIELD(temp_s0, s32 *, 8) = 0;
                    } else {
                        M2C_FIELD(temp_s0, u32 *, 0x18) = M2C_FIELD(temp_s0, u32 *, 0x18) - M2C_FIELD(temp_s0, u32 *, 0x20);
                    }
                }
            }
        }
        var_s1 += 1;
        var_s2 += 0x30;
    } while (var_s1 < 3);
}

