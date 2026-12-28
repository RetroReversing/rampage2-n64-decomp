#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80032E0C(void *arg0) {
    u16 v;

    v = *(u16 *)((u8 *)arg0 + 8);
    switch (v) {
    case 1:
        *(u16 *)((u8 *)arg0 + 8) = 0;
        return;
    case 3:
    case 6:
        v = 2;
        break;
    case 9:
        v = 6;
        break;
    case 8:
        v = 7;
        break;
    case 5:
    case 10:
        v = 5;
        break;
    default:
        return;
    }
    *(u16 *)((u8 *)arg0 + 8) = v;
}

