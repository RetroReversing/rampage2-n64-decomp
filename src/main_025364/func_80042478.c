#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80010B88(s32, u32);
u32 func_80010BBC(u32, u32);
void func_800249B4(void *, void *);
u16 func_80043290(void);
extern void *D_800A0F50;
extern void *D_800A10AC;
extern void *data_800A10AC;
extern void *D_801731C0[];

void func_80042478(void) {
    u8 *s1;
    u32 s0;
    void *s2;

    s1 = *(u8 **)(((u8 *)D_801731C0[0]) + 0x90);
    if (s1 != NULL && *(u16 *)(s1 + 0x76) == 0) {
        if (*(void **)(s1 + 0x90) == NULL) {
            u16 h = *(u16 *)(s1 + 0x14);
            if (h == 0 || h == 2) {
                s2 = &data_800A10AC;
                if (*(u16 *)(s1 + 2) == 2) {
                    s2 = &D_800A10AC;
                }
                *(u16 *)(s1 + 0x14) = 4;
                *(void **)(s1 + 0x90) = D_801731C0[0];
                s0 = *(u32 *)(((u8 *)D_801731C0[0]) + 0x94);
                func_80010B88(0xA, s0);
                func_80010BBC(0xA, s0);
                *(s16 *)(s1 + 0x82) = (*(u16 *)(s1 + 0x58) == 0) ? 0xA0 : 0x50;
                *(s16 *)((u8 *)D_801731C0[0] + 0x18) = *(u16 *)((u8 *)D_801731C0[0] + 0x18) - 0x17;
            } else {
                s2 = &D_800A10AC;
                goto call;
            }
        } else {
            goto other;
        }
    } else {
        if (*(void **)(s1 + 0x90) != NULL) {
            goto other;
        }
        s2 = &D_800A10AC;
        goto call;
    }
    goto call;
other:
    if (func_80043290() == 1) {
        s2 = &D_800A0F50;
    } else {
        s2 = &D_800A10AC;
        *(s16 *)((u8 *)D_801731C0[0] + 0x18) = *(u16 *)((u8 *)D_801731C0[0] + 0x18) - 0x17;
    }
call:
    func_800249B4(D_801731C0[0], s2);
}

