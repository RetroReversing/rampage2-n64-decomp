#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_800306EC(void);
void *func_80023E44(void);
extern u8 D_8009D2D8[];
typedef struct {
    void *value;
} PtrBox;
extern PtrBox D_801731C0;
extern void *D_801731DC;

#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

s32 func_80013174(s16 arg0, void *arg1) {
    void *old;
    void *rec;
    void *sub;
    s16 dx;
    s16 dy;

    old = D_801731C0.value;
    rec = func_800306EC();
    D_801731DC = rec;
    sub = FLD(D_801731C0.value, void *, 0x34);
    dy = FLD(sub, u16, 0x12) - FLD(sub, u16, 0x8) - 5;
    dx = FLD(sub, u16, 0x10) - FLD(sub, u16, 0xA) - 5;
    if (FLD(D_801731C0.value, u16, 0x22) & 0x10) {
        dx = -dx;
    }
    do { } while (0);
    FLD(rec, s16, 0x10) = FLD(D_801731C0.value, u16, 0x14) + dx;
    FLD(rec, s16, 0x14) = FLD(D_801731C0.value, u16, 0x18) + dy;
    FLD(rec, s32, 0x20) = 0x1005;
    FLD(rec, s32, 0xC) = 0x744;
    FLD(rec, s32, 0) = 0x4F0000F2;
    FLD(rec, void *, 0x28) = D_8009D2D8;
    D_801731C0.value = func_80023E44();
    if (D_801731C0.value == 0) {
        D_801731C0.value = old;
        return 1;
    }
    FLD(D_801731C0.value, u16, 0x22) |= FLD(old, u16, 0x22) & 0x10;
    FLD(arg1, void *, 0) = D_801731C0.value;
    FLD(arg1, s16, 0x8) = arg0;
    FLD(arg1, s16, 0xA) = 1;
    FLD(D_801731C0.value, void *, 0x94) = arg1;
    FLD(D_801731C0.value, s32, 0xC) = (FLD(old, u16, 0x22) & 0x10) ? 0x70000 : 0xFFF90000;
    FLD(D_801731C0.value, s32, 0x10) = 0xFFFC0000;
    D_801731C0.value = old;
    return 0;
}

