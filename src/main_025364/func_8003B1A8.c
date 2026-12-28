#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

s32 func_8003B154();
extern u16 D_800D4E66;
extern char D_80153F94[];

void func_8003B1A8(void *arg0) {
    u16 i;
    void *other;

    if (D_800D4E66 == 0) {
        if (*(u16 *)((s8 *)arg0 + 0x5A) != 0x58) {
            i = 7;
            do {
                other = (i * 0x21C) + D_80153F94;
                if ((*(u16 *)((s8 *)other + 0x58) & 1) && (other != arg0) && ((func_8003B154(arg0, other) & 0xFFFF) == 1)) {
                    *(void **)((s8 *)arg0 + 0x200) = other;
                }
            } while ((u16)--i != 0);
        }
    }
}

