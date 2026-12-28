#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8003BB8C(s32, void *);
s32 func_8003BA80(s32, void *);

void func_8003F040(void *arg0, void *arg1) {
    switch (*(u16 *)((u8 *)arg1 + 4)) {
    case 0x1F:
        func_8003BA80(0x28000, arg0);
        if ((*(u16 *)((u8 *)arg0 + 0x5C) != 2) & (*(u16 *)((u8 *)arg0 + 0x5C) != 0x4E)) {
            *(s16 *)((u8 *)arg0 + 0x5A) = 0x49;
            *(s16 *)((u8 *)arg0 + 0x126) = 1;
        }
        break;
    case 0x77:
    case 0x7A:
    case 0x7C:
        func_8003BB8C(8, arg0);
        *(s16 *)((u8 *)arg0 + 0x5A) = 8;
        break;
    default:
        func_8003BA80(0x28000, arg0);
        if ((*(u16 *)((u8 *)arg0 + 0x5C) != 2) & (*(u16 *)((u8 *)arg0 + 0x5C) != 0x4E)) {
            *(s16 *)((u8 *)arg0 + 0x5A) = 8;
            *(s16 *)((u8 *)arg0 + 0x126) = 1;
        }
        break;
    }
}

