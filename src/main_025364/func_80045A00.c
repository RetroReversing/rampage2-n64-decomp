#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern void *volatile D_801731C0;

void func_80045A00(void) {
    void *temp_a0;

    M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
    temp_a0 = M2C_FIELD(D_801731C0, M2C_UNK **, 0x90);
    if (M2C_FIELD(temp_a0, u16 *, 0x1D8) == 0) {
        M2C_FIELD(temp_a0, s32 *, 0x100) = (M2C_FIELD(temp_a0, u16 *, 0x168) == 7) ? 0x9000 : -0x9000;
        M2C_FIELD(D_801731C0, s32 *, 0x10) = -0x30000;
        M2C_FIELD(temp_a0, s32 *, 0x104) = 0x6000;
    } else {
        M2C_FIELD(temp_a0, s32 *, 0x100) = (M2C_FIELD(temp_a0, u16 *, 0x168) == 7) ? 0x10000 : -0x10000;
        M2C_FIELD(D_801731C0, s32 *, 0x10) = -0x60000;
        M2C_FIELD(temp_a0, s32 *, 0x104) = 0x6000;
        M2C_FIELD(temp_a0, u16 *, 0x1D8) = 0;
    }
}

