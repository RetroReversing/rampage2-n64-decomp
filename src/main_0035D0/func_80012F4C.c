#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    void *value;
} PtrBox;
extern PtrBox D_801731C0;
extern void *D_801731DC;
extern u8 D_8009D2E4[];

void *func_800306EC(void);
void *func_80023E44(void);
s32 func_80001414(s32, s32);
s16 func_8003F1F0(s16, s16);

#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

s32 func_80012F4C(s16 arg0, void *arg1) {
    void *old;
    void *rec;
    void *sub;
    void *tmp;
    void *target;
    s16 dx;
    s16 dy;
    u16 neg;
    s32 dist;

    old = D_801731C0.value;
    D_801731DC = func_800306EC();
    sub = FLD(D_801731C0.value, void *, 0x34);
    neg = 0;
    dy = (FLD(sub, u16, 0x12) - FLD(sub, u16, 0x8)) - 5;
    dx = (FLD(sub, u16, 0x10) - FLD(sub, u16, 0xA)) - 5;
    rec = D_801731DC;
    if (FLD(D_801731C0.value, u16, 0x22) & 0x10) {
        dx = -dx;
    } else {
        neg = 1;
    }
    FLD(rec, s16, 0x10) = FLD(D_801731C0.value, u16, 0x14) + dx;
    FLD(rec, s16, 0x14) = FLD(D_801731C0.value, u16, 0x18) + dy;
    FLD(rec, s32, 0x20) = 0x1005;
    FLD(rec, s32, 0xC) = 0x730;
    FLD(rec, s32, 0x0) = 0x4F0000EA;
    FLD(rec, void *, 0x28) = D_8009D2E4;
    D_801731C0.value = func_80023E44();
    if (D_801731C0.value == 0) {
        D_801731C0.value = old;
        return 1;
    }
    FLD(D_801731C0.value, u16, 0x22) |= FLD(old, u16, 0x22) & 0x10;
    FLD(arg1, void *, 0x0) = D_801731C0.value;
    FLD(arg1, s16, 0x8) = arg0;
    FLD(arg1, s16, 0xA) = 1;
    FLD(D_801731C0.value, void *, 0x94) = arg1;
    FLD(D_801731C0.value, s32, 0x10) = -(((func_80001414(0x7F, 1) & 3) + 0xC) << 15);
    tmp = FLD(old, void *, 0x68);
    if (tmp != 0) {
        target = FLD(tmp, void *, 0x68);
        if (func_8003F1F0(FLD(target, s16, 0x14), FLD(old, s16, 0x14)) < 0) {
            dist = -func_8003F1F0(FLD(target, s16, 0x14), FLD(old, s16, 0x14));
        } else {
            dist = func_8003F1F0(FLD(target, s16, 0x14), FLD(old, s16, 0x14));
        }
        dist = ((dist >> 5) << 15) + 0x8000;
    } else {
        dist = ((func_80001414(0x7F, 1) & 7) + 5) << 15;
    }
    if (neg) {
        dist = -dist;
    }
    FLD(D_801731C0.value, s32, 0xC) = dist;
    D_801731C0.value = old;
    return 0;
}

