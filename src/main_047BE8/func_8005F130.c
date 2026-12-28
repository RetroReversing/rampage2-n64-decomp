#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8005F340(s32);
extern s32 *D_8008F960[];
extern s32 D_800D5A30[];
extern s32 D_8011FFC0;
extern s32 D_80154058;

s32 func_8005F130(void) {
    s32 i = 0;
    s32 *p;
    s32 v;

    while (D_8008F960[i] != NULL) {
        p = D_8008F960[i];
        i++;
        while (*p != 0) {
            v = *p;
            func_8005F340(v);
            D_800D5A30[(u32)(v & 0xFFFFFF) >> 1] |= 0x08000000;
            p++;
        }
    }
    D_8011FFC0 = D_80154058;
    return 1;
}

