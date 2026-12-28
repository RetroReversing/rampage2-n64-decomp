#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 * volatile D_801731C0;

void func_80011978(void) {
    u8 *d;
    u8 *e;
    u8 *var_a0;
    s32 var_v1;

    d = D_801731C0;
    var_a0 = *(u8 **)(d + 0x90);
    *(s32 *)(d + 0x10) = 0xFFFA8000;
    *(s32 *)(var_a0 + 0x30) = 0x3000;
    var_v1 = 0xFFF90000;
    e = D_801731C0;
    if (*(u16 *)(e + 0x22) & 0x10) {
        var_v1 = 0x70000;
    }
    *(s32 *)(e + 0xC) = var_v1;
}

