#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Slot { u8 pad0[4]; u16 used; u8 pad1[0x24 - 6]; } Slot;

void clearSlotSnapshot(s32);
void *func_80023E44();
void *func_800306EC();
extern u32 D_800872F0[];
extern u16 D_800DDFB4;
extern Slot D_8016A538[];
extern void *volatile D_801731C0;
extern void *D_801731DC[];

s32 func_800333AC(u16 arg0, s16 arg1, s16 arg2, u16 arg3, int added, u16 arg5) {
    Slot *s0;
    s32 v1;
    s32 temp_v0;
    void *s2;
    u32 *curp = (u32 *)&D_801731C0;
    void *t;
    void *t2;
    u16 count;

    s2 = (void *)*curp;
    if (!(arg0 & 0xFFFF)) {
        goto fail_ret;
    }
    v1 = 4;
    count = D_800DDFB4;
    if (count >= 4) {
        goto fail_ret;
    }
    s0 = &D_8016A538[0];
    while (1) {
        if (s0->used == 0) {
            goto found;
        }
        temp_v0 = v1 - 1;
        v1 = temp_v0;
        do {
            s0 = (Slot *)((u8 *)s0 + 0x24);
        } while (0);
        if (!(temp_v0 & 0xFFFF)) {
            *curp = (u32)s2;
fail_ret:
            return 1;
        }
    }
found:
    count += 1;
    D_800DDFB4 = count;
    clearSlotSnapshot((s32)s0);
    s0->used = arg0;
    t = func_800306EC();
    D_801731DC[0] = t;
    ((s32 *)t)[8] = (s32)(arg3 & 0xFFFF);
    ((s32 *)t)[3] = 0x717;
    ((s32 *)t)[0] = (s32)D_800872F0[arg0 & 0xFFFF];
    D_801731C0 = func_80023E44();
    *(s16 *)((u8 *)s0 + 0x16) = 1;
    *(s16 *)((u8 *)D_801731C0 + 0x14) = arg1;
    *(s16 *)((u8 *)D_801731C0 + 0x18) = arg2;
    *(volatile s32 *)((u8 *)D_801731C0 + 0xc) = 0;
    t2 = D_801731C0;
    *(volatile u16 *)((u8 *)s0 + 6) = arg5;
    *(void **)s0 = t2;
    *(void **)((u8 *)D_801731C0 + 0x90) = s0;
    D_801731C0 = s2;
    return 0;
}

