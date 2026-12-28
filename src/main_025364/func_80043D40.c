#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0[];
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_80043D40(void) {
    s32 var_a0;
    u16 temp_a2;
    void *temp_a1;

    temp_a1 = M2C_FIELD(D_801731C0[0], void **, 0x90);
    if (M2C_FIELD(D_801731C0[0], s16 *, 0x18) >= 0x50) {
        temp_a2 = M2C_FIELD(temp_a1, u16 *, 0x5A);
        M2C_FIELD(temp_a1, u16 *, 0x5A) = 0xFU;
        if (M2C_FIELD(temp_a1, u16 *, 0x168) != 7) {
            var_a0 = (-(temp_a2 == 0x3D) & 0x6000) | 0x4000;
        } else {
            var_a0 = -0x4000;
            if ((temp_a2 & 0xFFFF) == 0x3D) {
                var_a0 = -0x6000;
            }
        }
        M2C_FIELD(temp_a1, s32 *, 0x100) = var_a0;
        M2C_FIELD(temp_a1, s32 *, 0x104) = 0x4000;
        M2C_FIELD(D_801731C0[0], s32 *, 0x10) = 0xFFFC0000;
    } else {
        var_a0 = -0x8000;
        M2C_FIELD(temp_a1, u16 *, 0x5A) = 0x17U;
        M2C_FIELD(temp_a1, s32 *, 0x104) = 0x4000;
        if (M2C_FIELD(temp_a1, u16 *, 0x168) != 7) {
            var_a0 = 0x8000;
        }
        M2C_FIELD(temp_a1, s32 *, 0x100) = var_a0;
        M2C_FIELD(D_801731C0[0], s32 *, 0x10) = 0xFFFC0000;
    }
    M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
}

