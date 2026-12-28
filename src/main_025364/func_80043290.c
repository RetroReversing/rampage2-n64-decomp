#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern u16 D_800DDF8C;
extern void *D_801731C0;
extern u16 D_80173EF4;

s32 func_80043290(void) {
    s32 var_v0;
    u16 temp_v0;

    temp_v0 = M2C_FIELD(D_801731C0, u16 *, 0x14);
    if (D_800DDF8C == 0) {
        return 0;
    } else if ((s16) temp_v0 < (s32) D_800DDF8C) {
        var_v0 = 0;
    } else if ((s16) temp_v0 <= (s32) D_80173EF4) {
        var_v0 = 1;
    } else {
        return 0;
    }
    return var_v0;
}

