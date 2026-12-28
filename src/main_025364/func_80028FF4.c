#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80022CB4(void);
extern s32 D_80120540[];
extern s32 D_8018EFD0[];

void func_80028FF4(void) {
    s32 k, i, j, tmp;
    s32 *p, *base, *src;
    func_80022CB4();
    k = 0;
    src = D_8018EFD0;
    base = D_80120540;
    D_80120540[2] = 0x63;
    D_80120540[1] = 0x63;
    *base = 0x63;
    p = base;
    for (; k < 7; k++) {
        if (*src != 0) {
            *p++ = *src;
        }
        src++;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            if (D_80120540[j] > D_80120540[j + 1]) {
                tmp = D_80120540[j];
                D_80120540[j] = D_80120540[j + 1];
                D_80120540[j + 1] = tmp;
            }
        }
    }
}

