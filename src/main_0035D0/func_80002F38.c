#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define ABS(x) ((x) < 0 ? -(x) : (x))

s16 func_8003F1F0(s16, s16);
extern char D_80153F94[];
extern void *D_801731C0;
extern s16 D_80173218;

s32 func_80002F38(void) {
    u16 i; void *a0; void *s0;
    i = 7;
    do {
        a0 = D_80153F94 + i * 0x21C;
        if (*(u16 *)((u8 *)a0 + 0x58) & 1) {
            s0 = *(void **)((u8 *)a0 + 0x68);
            if (*(s16 *)((u8 *)s0 + 0x18) == 0xE1) {
                if (*(u16 *)((u8 *)a0 + 0x18E) != 0 || *(u16 *)((u8 *)a0 + 0x1DE) != 0) {
                    if (ABS(func_8003F1F0(*(s16 *)((u8 *)s0 + 0x14), *(s16 *)((u8 *)D_801731C0 + 0x14))) < 0x81) {
                        D_80173218 = 1;
                        return 1;
                    }
                }
            }
        }
    } while (--i != 0);
    D_80173218 = 0;
    return 0;
}

