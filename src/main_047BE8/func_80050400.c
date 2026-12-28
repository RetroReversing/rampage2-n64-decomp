#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80024764();
u16 *func_8003DBCC();
s32 func_8004FBB0();
extern char D_8008C970[];
extern u16 D_800DDF94;
extern s32 D_80158B40;
extern u16 D_8016A5CA;

void func_80050400(void) {
    char *var_s0;
    s32 temp_a0;
    u16 var_s1;
    u16 var_v0;
    u16 var_a0;

    var_s1 = D_8016A5CA;
    var_s0 = &D_80158B40;
    loop_1: { do {
        temp_a0 = *(s32 *)var_s0;
        if (temp_a0 != 0) {
            func_80024764(temp_a0);
        }
        var_v0 = var_s1 - 1;
        var_s1 = var_v0;
        var_s0 += 0x1C;
    } while (0); } if (var_v0 & 0xFFFF) goto loop_1;
    var_a0 = (*func_8003DBCC(D_8008C970)) / D_800DDF94;
    if ((u32)var_a0 < 0x537U) {
        var_a0 = 0x538;
    } else {
        D_800DDF94 += 1;
    }
    func_8004FBB0(var_a0);
}

