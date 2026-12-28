#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800322E0(s32, void *);
s32 func_80032378(s32, void *);
void func_8003BB8C(s32, void *);

void func_8003C6E4(s32 arg0, void *arg1) {
    s32 var_a0;
    s32 var_v1;
    s32 temp_v0;
    s32 r;
    s16 var_v0;

    *(u16 *)((u8 *)arg1 + 0x22) = *(u16 *)((u8 *)arg1 + 0x22) + 1;
    if ((func_80032378(arg0, arg1) & 0xFFFF) == 1) {
        var_v0 = 0x55;
    } else {
        r = func_800322E0(arg0, arg1) & 0xFFFF;
        var_a0 = 0xA0000;
        if (r == 1) {
            var_a0 = 0x220000;
            var_v1 = 0x1A0000;
        } else {
            var_v1 = 0x1C000;
        }
        temp_v0 = *(s32 *)((u8 *)arg1 + 0x10) + var_v1;
        *(s32 *)((u8 *)arg1 + 0x10) = temp_v0;
        if (temp_v0 > 0x440000) {
            *(s32 *)((u8 *)arg1 + 0x10) = 0x440000;
        }
        func_8003BB8C(var_a0, arg1);
        var_v0 = 8;
        *(s16 *)((u8 *)arg1 + 0x126) = 0;
    }
    *(s16 *)((u8 *)arg1 + 0x5A) = var_v0;
}
