#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern struct { void *value; } D_801731C0;
extern s32 D_801731EC;

s32 func_800379E8(void);
void func_800405C4(void *);
void func_80040EEC(s16, void *);

void func_80040078(void *arg0) {
    D_801731C0.value = *(void **) arg0;
    if (*(u16 *) ((u8 *) arg0 + 0x28) != 0) {
        *(s32 *) ((u8 *) D_801731C0.value + 0x10) = 0xFFF60000;
        *(s32 *) ((u8 *) D_801731C0.value + 0x18) += 0xFFF80000;
        func_80040EEC(5, arg0);
        func_800405C4(arg0);
    }
    D_801731EC = 0;
    func_800379E8();
    if (D_801731EC != 0) {
        func_80040EEC(0x10, arg0);
    }
}

