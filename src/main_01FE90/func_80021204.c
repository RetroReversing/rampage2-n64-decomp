#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_80120178[];
extern s32 D_8018EFD0[];

void func_80021204(void) {
    s32 *p;
    s32 *q;
    s32 i;
    s32 j;

    p = D_80120178;
    q = &D_80120178[3];
    for (i = 1; i < 4; i++) {
        for (j = 0; j < 7; j++) {
            if (D_8018EFD0[j] == i) {
                break;
            }
        }
        if (j == 7) {
            *p = 0x12C0000;
            *q = 0;
        }
        p++;
        q++;
    }
}
