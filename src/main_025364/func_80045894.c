#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[4];
    s16 unk18;
    u8 pad1A[0x2A];
    s32 unk44;
    u8 pad48[0x14];
    s32 *unk5C;
    u8 pad60[0x30];
    void *unk90;
} *D_801731C0;

void func_80045894(void) {
    u8 *p = D_801731C0->unk90;
    s32 *q = D_801731C0->unk5C;
    s32 a = *q++;
    s32 b = *q++;

    if (*(u16 *)(p + 0xC8) & 1) {
        if (D_801731C0->unk10 == 0) {
            if (*(s32 *)(p + 0x104) == 0) {
                *(s32 *)(p + 0x104) = 0x4000;
            }
            goto done;
        }
        if ((D_801731C0->unk10 <= 0) || (D_801731C0->unk18 < 0xC9)) {
done:
            D_801731C0->unk44 = a;
            return;
        }
    }
    if (D_801731C0->unk10 == 0) {
        D_801731C0->unk10 = 0x10000;
    }
    *(u16 *)(p + 0x5A) = 2;
    D_801731C0->unk44 = b;
}

