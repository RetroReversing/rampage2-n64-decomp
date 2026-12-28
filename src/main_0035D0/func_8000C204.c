#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void func_8000D6F4(void *);
extern void func_800249B4(void *, void *);
extern s32 D_800A4714;
extern s32 D_800A473C;

typedef struct {
    u16 unk0;
    u16 unk2;
    u8 pad4[0x10];
    s16 unk14;
    u16 unk16;
    u8 pad18[0x18];
    s16 unk30;
    u8 pad32[0x52];
    void *unk84;
} Obj;

void func_8000C204(Obj *arg0) {
    if (arg0->unk0 > arg0->unk16) {
        func_8000D6F4(arg0);
        return;
    }
    if (arg0->unk84 != 0) {
        void *a1;
        if (arg0->unk2 == 2) {
            a1 = &D_800A4714;
        } else {
            a1 = (u8 *)&D_800A473C - 0x28;
        }
        func_800249B4(arg0->unk84, a1);
        arg0->unk84 = 0;
    }
    arg0->unk14 = 0x10;
    arg0->unk30 = 0;
    arg0->unk16 = 0;
}

