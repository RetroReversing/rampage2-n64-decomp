#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800012DC(void);
void func_8000B5D0(void);
void func_8004E0E4(void *);
void func_8004F138(void *);
extern struct {
    void *ptr;
} D_801731C0;
extern s32 D_80173294;

void func_8004CDA0(void *arg0) {
    u16 temp_v1;

    *(s32 *)((s8 *)D_801731C0.ptr + 0xC) = 0;
    *(s32 *)((s8 *)D_801731C0.ptr + 0x10) = 0;
    temp_v1 = *(u16 *)((s8 *)arg0 + 6);
    if (temp_v1 == 0x13) {
        *(s16 *)((s8 *)arg0 + 8) = 1;
        *(s16 *)((s8 *)arg0 + 0x1C) = (s16)((func_800012DC() & 0xFF) + 0x190);
        *(s32 *)((s8 *)arg0 + 0x34) = 0;
        *(s32 *)((s8 *)arg0 + 0x30) = 0;
        func_8004F138(arg0);
        return;
    }
    if (temp_v1 == 0x31) {
        *(s16 *)((s8 *)arg0 + 8) = 1;
        *(s16 *)((s8 *)arg0 + 0x1C) = (s16)((func_800012DC() & 0xFF) + 0x12C);
        *(s32 *)((s8 *)arg0 + 0x34) = 0;
        *(s32 *)((s8 *)arg0 + 0x30) = 0;
        *(s16 *)((s8 *)D_801731C0.ptr + 0x14) = (s16)(func_800012DC() & D_80173294);
        func_8004E0E4(arg0);
        return;
    }
    *(s16 *)((s8 *)arg0 + 0x1C) = 0x96;
    *(s32 *)((s8 *)D_801731C0.ptr + 0x18) = 0x02000000;
    func_8000B5D0();
}

