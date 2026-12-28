#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xCC];
    u16 cc;
    u8 pad1[0x100 - 0xCE];
    volatile s32 x;
} S;

extern void *D_801731C0;

void func_8004340C(void) {
    S *temp_v1;

    temp_v1 = *(S **)((u8 *)D_801731C0 + 0x90);
    switch (temp_v1->cc) {
    case 7:
        temp_v1->x -= 0x2000;
        if (temp_v1->x > 0x10000) {
            temp_v1->x = 0x10000;
        }
        if (temp_v1->x < -0x10000) {
            temp_v1->x = -0x10000;
        }
        break;
    case 6:
    case 8:
        temp_v1->x -= 0x2000;
        if (temp_v1->x > 0x10000) {
            temp_v1->x = 0x10000;
        }
        if (temp_v1->x < -0x10000) {
            temp_v1->x = -0x10000;
        }
        break;
    case 2:
    case 3:
    case 4:
        temp_v1->x += 0x2000;
        if (temp_v1->x > 0x10000) {
            temp_v1->x = 0x10000;
        }
        if (temp_v1->x < -0x10000) {
            temp_v1->x = -0x10000;
        }
        break;
    }
}

