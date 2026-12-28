#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void func_80032DA4(void *);
extern void func_80032E64(void *);
extern u8 D_800A0578[];

void func_80032CC8(void *arg0) {
    void *a1;

    a1 = 0;
    switch (*(u16 *)((u8 *)arg0 + 6)) {
    case 0x2F:
        a1 = D_800A0578;
        if (*(u16 *)((u8 *)arg0 + 4) < 2) {
            return;
        }
        break;
    case 0x2D:
    case 0x2E:
    case 0x30:
        *(u16 *)((u8 *)arg0 + 4) = 3;
        break;
    default:
        return;
    }
    if (*(u16 *)((u8 *)arg0 + 0xE) == 0) {
        return;
    }
    *(u16 *)((u8 *)arg0 + 0xE) = 0;
    *(s32 *)((u8 *)arg0 + 0x14) = 0;
    if (*(u16 *)((u8 *)arg0 + 4) == 3) {
        func_80032DA4(arg0);
        return;
    }
    *(u16 *)((u8 *)arg0 + 4) = 3;
    *(s16 *)((u8 *)arg0 + 8) = 6;
    if (a1 != 0) {
        func_80032E64(a1);
    }
}

