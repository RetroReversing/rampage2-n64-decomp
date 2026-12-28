#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void func_80025C60(void *);
void func_8004C79C(s32);

void func_80032254(s32 arg0, void *arg1) {
    u16 var_s0 = arg0;
    func_8004C79C(0xC);
    if (M2C_FIELD(arg1, u16 *, 0x186) != 0) {
        var_s0 = arg0 * 2;
        M2C_FIELD(arg1, u16 *, 0x186) = 0U;
        if (var_s0 >= 0x5A1U) {
            var_s0 = 0x5A0;
        }
    }
    M2C_FIELD(arg1, s16 *, 0x142) = var_s0;
    M2C_FIELD(arg1, s16 *, 0x56) = 2;
    func_80025C60(arg1);
}

