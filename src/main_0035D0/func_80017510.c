#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((char *)(expr) + (offset)))
void func_80016EA4(void *, void *);
extern void *D_801731C0[];

void func_80017510(void *arg0) {
    s32 var_a0;

    M2C_FIELD(D_801731C0[0], s32 *, 0x14) += M2C_FIELD(D_801731C0[0], s32 *, 0xC);
    var_a0 = M2C_FIELD(D_801731C0[0], s32 *, 0x10) + 0x400;
    if (var_a0 > 0x80000) {
        var_a0 = 0x80000;
    }
    M2C_FIELD(D_801731C0[0], s32 *, 0x10) = var_a0;
    M2C_FIELD(D_801731C0[0], s32 *, 0x18) += var_a0;
    if ((M2C_FIELD(D_801731C0[0], s32 *, 0x10) >= 0) && (M2C_FIELD(D_801731C0[0], s32 *, 0x18) > 0xE10000)) {
        func_80016EA4(arg0, arg0);
    }
}

