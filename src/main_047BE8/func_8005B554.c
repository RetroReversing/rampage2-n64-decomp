#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern char D_80094D24[];

void func_8005B554(u8 *arg0, char *arg1) {
    char *tbl = D_80094D24;
    s32 i;
    s32 n;
    u8 c;
    u8 d;

    for (i = 0, n = 0; i < 16; i++) {
        c = *(arg0 + i + 0xE);
        if (c == 0) {
            break;
        }
        if ((u8)(c - 0xF) >= 0x33) {
            arg1[n++] = '*';
        } else {
            arg1[n++] = tbl[c - 0xF];
        }
    }
    if (arg0[0xA] != 0) {
        arg1[n++] = '.';
        d = arg0[0xA];
        if ((u32)(d - 0xF) >= 0x33) {
            arg1[n++] = '*';
        } else {
            arg1[n++] = tbl[d - 0xF];
        }
    }
    arg1[n] = 0;
}

