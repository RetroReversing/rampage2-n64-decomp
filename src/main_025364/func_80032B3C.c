#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void func_80032E64(void *);
extern void func_8004C86C(s32, s32);
extern u8 D_8009FFA0[];

void func_80032B3C(void *arg0) {
    void *s1;

    s1 = 0;
    switch (*(u16 *)((u8 *)arg0 + 6)) {
    case 42:
        s1 = D_8009FFA0;
        if (*(u16 *)((u8 *)arg0 + 4) < 2) {
            return;
        }
        break;
    case 39:
    case 40:
    case 41:
    case 43:
    case 44:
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
    *(s16 *)((u8 *)arg0 + 8) = 3;
    *(s16 *)((u8 *)arg0 + 0x18) = 0x34;
    if (*(u16 *)((u8 *)arg0 + 4) == 3) {
        return;
    }
    func_8004C86C(0xC8, 0x3A);
    *(s16 *)((u8 *)arg0 + 4) = 3;
    *(s16 *)((u8 *)arg0 + 0x18) = -1;
    if (s1 != 0) {
        func_80032E64(s1);
    }
}

