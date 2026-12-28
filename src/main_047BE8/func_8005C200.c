#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8005C30C(s32);
s32 func_8005C3C0(s32);
s32 osPfsIsPlug(void *, u8 *);
extern s32 D_8016AAD0;

s32 func_8005C200(s32 arg0) {
    u8 sp10;
    s32 r;

    if (osPfsIsPlug(&D_8016AAD0, &sp10) == 0) {
        if (sp10 & 1) {
            r = func_8005C30C(arg0);
            if (r == 2 || r == 0xA) {
                r = func_8005C3C0(arg0);
                return r == 0;
            }
            return 0;
        }
    }
    return 1;
}

