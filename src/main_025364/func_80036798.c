#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
u16 func_80037DDC(s32, void *);
struct C { s32 unk0; s32 unk4; s32 unk8; s32 fC; s32 f10; u8 pad[0x74]; s32 f88; };
extern struct { struct C *value; } D_801731C0;
void func_80036798(s32 arg0, u8 *arg1) {
    struct C *saved = D_801731C0.value;
    u8 *p1;
    u8 *p2;
    func_80037DDC(arg0, saved);
    p1 = *(u8 **)(arg1 + 0x1C);
    D_801731C0.value = *(struct C **)arg1;
    p2 = *(u8 **)(p1 + 0x68);
    D_801731C0.value->fC = (*(u16 *)(p2 + 0x22) & 0x10) ? -0x48000 : 0x48000;
    D_801731C0.value->f10 = -0x58000;
    D_801731C0.value->f88 = 0x4000;
    *(s16 *)(arg1 + 6) = 0xE;
    D_801731C0.value = saved;
}

