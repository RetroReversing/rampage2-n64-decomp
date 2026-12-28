#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern void *D_801731C0;

void func_80044918(void) {
    void *temp_t0;
    s32 val;
    s32 delta;

    temp_t0 = M2C_FIELD(D_801731C0, void **, 0x90);
    if (M2C_FIELD(temp_t0, u16 *, 0x168) != 3) {
        val = M2C_FIELD(temp_t0, s32 *, 0x100);
        if (val > 0) {
            delta = -0x20000;
        } else {
            delta = -0x60000;
        }
        M2C_FIELD(D_801731C0, s32 *, 0xC) += delta;
        if (val >= -0x8000) {
            M2C_FIELD(temp_t0, s32 *, 0x100) = -0x8000;
        }
    } else {
        val = M2C_FIELD(temp_t0, s32 *, 0x100);
        if (val < 0) {
            delta = 0x20000;
        } else {
            delta = 0x60000;
        }
        M2C_FIELD(D_801731C0, s32 *, 0xC) += delta;
        if (val <= 0x8000) {
            M2C_FIELD(temp_t0, s32 *, 0x100) = 0x8000;
        }
    }
}

