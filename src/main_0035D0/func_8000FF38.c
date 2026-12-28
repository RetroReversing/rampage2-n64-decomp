#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_80155538[][2];
void func_8000FF38(void *arg0, void *arg1) {
    s16 *p;
    u16 i;
    if (*(u16 *)((s8 *)arg1 + 0x80) != 2) {
        p = D_80155538[0];
        i = 13;
        do {
            if (p[0] == 0) {
                u16 v = *(u16 *)((s8 *)arg0 + 0x14) - *(u16 *)((s8 *)arg0 + 0x1E); p[0] = v + 25; p[1] = v + *(u16 *)((s8 *)arg0 + 0x32) - 25;
                return;
            }
            p += 2;
        } while (--i != 0);
    }
}

