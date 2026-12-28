#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8003E2C4(s32);
s32 func_80024764(s32);
extern s32 D_800D4AB0;
extern u16 D_801203A6;

void func_8003E23C(void) {
    char *p;
    u16 n;

    n = D_801203A6;
    if (n != 0) {
        p = (char *)&D_800D4AB0;
        do {
            if (*(s32 *)(p + 0x18) != 0) {
                func_80024764(*(s32 *)(p + 0x18));
            }
            if (*(s32 *)p != 0) {
                func_80024764(*(s32 *)p);
            }
            func_8003E2C4((s32)p);
            p += 0x40;
        } while (--n != 0);
    }
    D_801203A6 = n;
}

