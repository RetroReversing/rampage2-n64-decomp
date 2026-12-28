#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_80159210;
extern u8 D_80153F94[];
extern s16 D_800813E6;
extern s32 D_80120540[];

s32 func_8001F310(s32 arg0);
void func_8003BA80(s32 arg0, void *arg1);
s32 func_8004AE5C(s16 arg0, s16 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5);
void func_8004C79C(s32 arg0);

void func_8004BA40(u8 *arg0, u8 *arg1) {
    u8 *e;
    s16 n;
    u16 s3;
    u8 *a1;
    do { n = 0; } while (0); a1 = arg1; do { s3 = *(u16 *)(arg0 + 0x14); } while (0); n = 0;
    for (; n < (s32)D_80159210; n++) {
        e = D_80153F94 + func_8001F310(D_80120540[n]) * 0x21C;
        if (e != NULL) {
            if (a1 != e) {
                if (*(u16 *)(e + 0x5A) < 7) {
                    if (func_8004AE5C((s16)s3, *(s16 *)(arg0 + 0x18), 0x3C, 0x64, *(void **)(e + 0x68), 4) != 0) {
                        func_8004C79C(0x1E);
                        if (D_800813E6 != 0) {
                            func_8003BA80(0x28000, e);
                        }
                        *(u16 *)(e + 0x5A) = 0xA;
                    }
                }
            }
        }
    }
}

