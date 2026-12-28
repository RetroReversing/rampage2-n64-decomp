#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_8008FB24[];
extern s32 D_80090B1C;

s32 func_80060C18(s32 arg0, s32 arg1) {
    s32 *ptr;
    s32 slope;
    s32 quad;
    s32 i;

    quad = 0;
    if (arg0 < 0) {
        quad = 1;
        if (arg1 < 0) {
            quad = 2;
        }
    } else if (arg1 < 0) {
        quad = 3;
    }
    if (arg0 == 0) {
        slope = D_80090B1C;
    } else {
        slope = arg1 / arg0;
    }
    if (slope < 0) {
        slope = -slope;
    }
    i = 1;
    ptr = D_8008FB24;
    while (i < 0x400 && slope >= *ptr) {
        i++;
        ptr++;
    }
    return i + (quad << 10);
}

