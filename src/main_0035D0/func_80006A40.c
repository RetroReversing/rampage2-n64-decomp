#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8005F360(s32);
extern u8 D_8008119C[];

s16 func_80006A40(u8 *arg0) {
    s16 var_s1 = 0;
    u8 c;

    while (1) {
        c = *arg0;
        if (c == 0 || c == 3) {
            return 200 - var_s1 / 2;
        }
        switch (c) {
        case 4:
        case 5:
        case 11:
            arg0++;
        case 1:
        case 2:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 12:
            arg0++;
            break;
        default:
            if (c != 0x20) {
                arg0++;
                var_s1 += *(u16 *)((s8 *)func_8005F360(*(s32 *)(D_8008119C + c * 4)) + 6);
            } else {
                var_s1 += 4;
                arg0++;
            }
            break;
        }
    }
}

