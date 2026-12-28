#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_800306EC(void);
void *func_80023E44(void);
extern s32 D_800850C8;
extern s32 D_800850CC;
extern s32 D_800981E0;
typedef struct {
    void *value;
} PtrBox;
extern PtrBox D_801731C0;
extern void *D_801731DC;

s32 func_80012BC0(u16 arg0, u16 arg1, void *arg2) {
    void *old;
    void *rec;
    void *sub;
    s16 dx;
    s16 dy;

    old = D_801731C0.value;
    D_801731DC = func_800306EC();
    sub = *(void **)((char *)D_801731C0.value + 0x34);
    dy = *(u16 *)((char *)sub + 0x22) - *(u16 *)((char *)sub + 0x8);
    dx = *(u16 *)((char *)sub + 0x20) - *(u16 *)((char *)sub + 0xA);
    rec = D_801731DC;
    if (*(u16 *)((char *)D_801731C0.value + 0x22) & 0x10) {
        dx = -dx;
        *(u16 *)((char *)rec + 4) |= 0x10;
    } else {
        *(u16 *)((char *)rec + 4) &= ~0x10;
    }
    *(s16 *)((char *)rec + 0x10) = *(u16 *)((char *)D_801731C0.value + 0x14) + dx;
    *(s16 *)((char *)rec + 0x14) = *(u16 *)((char *)D_801731C0.value + 0x18) + dy;
    *(s32 *)((char *)rec + 0x20) = 0x1005;
    *(s32 **)((char *)rec + 0x28) = &D_800981E0;
    *(s32 *)((char *)rec + 0) = 0x4F0000D6;
    *(s32 *)((char *)rec + 0xC) = 0x720;
    D_801731C0.value = func_80023E44();
    if (D_801731C0.value == 0) {
        D_801731C0.value = old;
        return 1;
    }
    *(void **)((char *)arg2 + 0) = D_801731C0.value;
    *(s16 *)((char *)arg2 + 8) = arg1;
    *(s16 *)((char *)arg2 + 0xA) = 1;
    *(void **)((char *)D_801731C0.value + 0x94) = arg2;
    *(s32 *)((char *)D_801731C0.value + 0x10) = *(s32 *)((char *)&D_800850CC + (arg0 * 8));
    *(s32 *)((char *)D_801731C0.value + 0xC) = (*(u16 *)((char *)D_801731C0.value + 0x22) & 0x10)
        ? -*(s32 *)((char *)&D_800850C8 + (arg0 * 8))
        : *(s32 *)((char *)&D_800850C8 + (arg0 * 8));
    D_801731C0.value = old;
    return 0;
}

