#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80001414(s32, s32);
void func_8003BB8C(s32, void *);
extern void *D_801731C0;

void func_80044EB0(void) {
    u8 *a1;
    s32 v1;
    u16 v0;

    a1 = *(u8 **)((u8 *) D_801731C0 + 0x90);
    if (*(u16 *)(a1 + 0x18E) == 0) {
        if (*(u16 *)(a1 + 0x126) == 0x19) {
            *(u16 *)(a1 + 0x5A) = 0x4B;
            func_8003BB8C(0x440000, a1);
            return;
        }
        if (*(u16 *)(a1 + 0x5A) == 0x45) {
            return;
        }
    }
    v1 = *(u16 *)(a1 + 0x126);
    switch (v1) {
    case 1:
        v0 = 0x14;
        break;
    case 0:
        v0 = 0x18;
        break;
    case 0xC:
        *(u16 *)(a1 + 0x5A) = 0x49;
        return;
    case 0xB:
        *(u16 *)(a1 + 0x5A) = 0x65;
        return;
    default:
        v0 = 0x15;
        break;
    }
    *(u16 *)(a1 + 0x5A) = v0;
    func_80001414(3, 0);
}
