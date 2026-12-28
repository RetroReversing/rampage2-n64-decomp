#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_80159210;
extern char *volatile D_801731C0;

void func_8002CD3C(char *arg0) {
    u16 v = 0xC8;

    if (D_80159210 != 0) {
        char *a = *(char **)(arg0 + 0x10);

        if ((a != 0) && (*(u16 *)a != 0)) {
            char *b = *(char **)(a + 0x68);

            if (b != 0) {
                char *d = D_801731C0;

                *(u16 *)(d + 0x22) = (*(u16 *)(d + 0x22) & 0xFFEF) | (*(u16 *)(b + 0x22) & 0x10);
                v = *(u16 *)(b + 0x14);
                if ((*(u16 *)(D_801731C0 + 0x22) & 0x10) != 0) {
                    v = v + 0x36;
                } else {
                    v = v - 0x36;
                }
            }
        }
    }
    *(s16 *)(D_801731C0 + 0x14) = v;
}

