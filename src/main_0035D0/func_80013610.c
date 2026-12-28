#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    void *value;
} PtrBox;
extern PtrBox D_801731C0;
extern void *D_801731DC;
extern u8 D_8009D144[];

void *func_800306EC(void);
void *func_80023E44(void);
s16 func_8003F1F0(s16 arg0, s16 arg1);

#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

s32 func_80013610(s16 arg0, void *arg1) {
    void *old;
    void *rec;
    void *sub;
    void *tmp;
    void *target;
    s16 dx;
    s16 dy;
    s32 vy;
    s32 tx;
    s32 cx;
    s32 dist;

    old = D_801731C0.value;
    rec = func_800306EC();
    D_801731DC = rec;
    sub = FLD(D_801731C0.value, void *, 0x34);
    dy = (FLD(sub, u16, 0x12) - FLD(sub, u16, 0x8)) - 5;
    dx = (FLD(sub, u16, 0x10) - FLD(sub, u16, 0xA)) - 5;
    if (FLD(D_801731C0.value, u16, 0x22) & 0x10) {
        dx = -dx;
    }
    FLD(rec, s16, 0x10) = FLD(D_801731C0.value, u16, 0x14) + dx;
    FLD(rec, s16, 0x14) = FLD(D_801731C0.value, u16, 0x18) + dy;
    FLD(rec, s32, 0x20) = 0x1005;
    FLD(rec, s32, 0xC) = 0x721;
    FLD(rec, s32, 0x0) = 0x4F0000D8;
    FLD(rec, void *, 0x28) = D_8009D144;
    D_801731C0.value = func_80023E44();
    if (D_801731C0.value == 0) {
        D_801731C0.value = old;
        return 1;
    }
    FLD(arg1, void *, 0x0) = D_801731C0.value;
    FLD(arg1, s16, 0x8) = arg0;
    FLD(arg1, s16, 0xA) = 1;
    FLD(D_801731C0.value, void *, 0x94) = arg1;
    tmp = FLD(old, void *, 0x68);
    if (tmp != 0) {
        target = FLD(tmp, void *, 0x68);
        if (target != 0) {
            vy = 0xFFF70000;
            if (FLD(D_801731C0.value, s16, 0x18) < FLD(target, s16, 0x18)) {
                vy = 0xFFF90000;
            }
            FLD(D_801731C0.value, s32, 0x10) = vy;
            tx = FLD(target, s16, 0x14);
            cx = FLD(D_801731C0.value, s16, 0x14);
            if (func_8003F1F0(FLD(old, s16, 0x14), tx) < 0) {
                dist = -func_8003F1F0(FLD(old, s16, 0x14), FLD(target, s16, 0x14));
            } else {
                dist = func_8003F1F0(FLD(old, s16, 0x14), FLD(target, s16, 0x14));
            }
            dist = ((dist >> 5) << 15) + 0x4000;
            if (tx < cx) {
                dist = -dist;
            }
            FLD(D_801731C0.value, s32, 0xC) = dist;
        }
    }
    D_801731C0.value = old;
    return 0;
}

