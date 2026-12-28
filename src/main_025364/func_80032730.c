#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_80120090;
extern u8 *D_801731C0;
extern u16 func_8004C79C(u16);

void func_80032730(void) {
    u8 *p = D_801731C0;
    u16 *q = *(u16 **)(p + 0x5C);
    if (!(*(u16 *)(p + 0x6C) & 0x80) && (D_80120090 != 0x220)) {
        func_8004C79C(*q);
    }
}

