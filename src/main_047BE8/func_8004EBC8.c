#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_800306EC(void);
void *func_80023E44(void);
extern s32 D_8008C6E0;
extern s32 D_8008C6E4;
extern s32 D_8009D5B0;
typedef struct {
    void *value;
} PtrBox;
extern PtrBox D_801731C0;
extern void *D_801731DC;

s32 func_8004EBC8(u16 arg0, u16 arg1, void *arg2, s32 arg3) {
    void *old;
    void *rec;
    void *sub;
    s16 dx;
    s16 dy;

    old = D_801731C0.value;
    D_801731DC = func_800306EC();
    rec = D_801731DC;
    sub = *(void **)((char *)D_801731C0.value + 0x34);
    if (arg3 == 0) {
        dy = *(u16 *)((char *)sub + 0x22) - *(u16 *)((char *)sub + 0x8);
        dx = *(u16 *)((char *)sub + 0x20) - *(u16 *)((char *)sub + 0xA);
    } else {
        dy = *(u16 *)((char *)sub + 0x26) - *(u16 *)((char *)sub + 0x8);
        dx = *(u16 *)((char *)sub + 0x24) - *(u16 *)((char *)sub + 0xA);
    }
    if (*(u16 *)((char *)D_801731C0.value + 0x22) & 0x10) {
        dx = -dx;
        *(u16 *)((char *)rec + 4) |= 0x10;
    }
    *(s16 *)((char *)rec + 0x10) = *(u16 *)((char *)D_801731C0.value + 0x14) + dx;
    *(s16 *)((char *)rec + 0x14) = *(u16 *)((char *)D_801731C0.value + 0x18) + dy;
    *(s32 *)((char *)rec + 0x20) = 0x1005;
    *(s32 *)((char *)rec + 0) = 0x4F002E0A;
    *(s32 **)((char *)rec + 0x28) = &D_8009D5B0;
    D_801731C0.value = func_80023E44();
    if (D_801731C0.value == 0) {
        D_801731C0.value = old;
        return 1;
    }
    *(void **)((char *)arg2 + 0) = D_801731C0.value;
    *(s16 *)((char *)arg2 + 8) = arg1;
    *(s16 *)((char *)arg2 + 0xA) = 1;
    *(void **)((char *)D_801731C0.value + 0x94) = arg2;
    *(s32 *)((char *)D_801731C0.value + 0x10) = *(s32 *)((char *)&D_8008C6E4 + (arg0 * 8));
    *(s32 *)((char *)D_801731C0.value + 0xC) = (*(u16 *)((char *)old + 0x22) & 0x10)
        ? -*(s32 *)((char *)&D_8008C6E0 + (arg0 * 8))
        : *(s32 *)((char *)&D_8008C6E0 + (arg0 * 8));
    *(s16 *)((char *)D_801731C0.value + 0x8C) = 0x18;
    D_801731C0.value = old;
    return 0;
}

