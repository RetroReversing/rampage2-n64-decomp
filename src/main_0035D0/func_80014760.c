#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern void *D_801731C0[];
extern s32 D_80173294;

void func_80014760(void) {
    s32 v1, v2;
    v1 = M2C_FIELD(D_801731C0[0], s32 *, 0x14) + M2C_FIELD(D_801731C0[0], s32 *, 0xC);
    v1 &= D_80173294;
    M2C_FIELD(D_801731C0[0], s32 *, 0x14) = v1;
    v1 = M2C_FIELD(D_801731C0[0], s32 *, 0x10) + 0x4000;
    if (v1 > 0x9FFFF) {
        v1 = 0xA0000;
    }
    M2C_FIELD(D_801731C0[0], s32 *, 0x10) = v1;
    v2 = v1 + M2C_FIELD(D_801731C0[0], s32 *, 0x18);
    if (v2 > 0xD90000) {
        v2 = 0xD90000;
    }
    M2C_FIELD(D_801731C0[0], s32 *, 0x18) = v2;
}

