#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80011978 (100% similar) by autopilot */
extern u8 * volatile D_801731C0;

void func_80011934(void) {
    u8 *d;
    u8 *e;
    u8 *var_a0;
    s32 var_v1;

    d = D_801731C0;
    var_a0 = *(u8 **)(d + 0x90);
    *(s32 *)(d + 0x10) = 0xFFFD8000;
    *(s32 *)(var_a0 + 0x30) = 0x4000;
    var_v1 = 0xFFFD0000;
    e = D_801731C0;
    if (*(u16 *)(e + 0x22) & 0x10) {
        var_v1 = 0x30000;
    }
    *(s32 *)(e + 0xC) = var_v1;
}

