#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Rec {
    u8 pad0[4];
    u16 unk4;
    u16 unk6;
    u8 pad8[0x8];
    s32 unk10;
    u8 pad14[0x40];
} Rec;

s32 func_8000E93C(u16, Rec *);
s32 func_8000F110(void *);
void func_800103D8(u16, u16 *);
void func_8000D8CC(u16, u16, u16 *, Rec *);
void func_8000E0A0(u16 *, Rec *);
void func_8000F93C(u16 *, Rec *);

void func_8000D19C(u16 *arg0, u8 *arg1) {
    Rec *s1;
    u16 s0;
    u16 s2;
    u16 s5;
    Rec *r;

    s1 = *(Rec **)(arg1 + 0x70);
    s1--;
    s5 = 0;
    if (s1->unk6 != 0) {
        do {
            s1--;
            if (s1->unk4 < 2U) {
                *(u16 *)(arg1 + 0x10) = *(u16 *)(arg1 + 0x12);
                return;
            }
        } while (s1->unk6 != 0);
    }
    if (*(u16 *)((u8 *)arg0 + 0x142) != 0) {
        func_8000E0A0(arg0, s1);
        return;
    }
    s2 = 0;
    s0 = func_8000F110(arg1);
    while (1) {
        r = (Rec *)func_8000E93C(s0, s1);
        if (r->unk6 == 0) {
            s5 = (r->unk10 != 0) ? 5 : 1;
            break;
        }
        s2++;
        if (r->unk6 < 5U) {
            s5 = 5;
            break;
        }
        if (s2 >= *(u16 *)(arg1 + 2)) {
            func_8000F93C(arg0, s1);
            func_800103D8(s5, arg0);
            return;
        }
        s0++;
        if (*(u16 *)(arg1 + 2) < s0) {
            s0 = 1;
        }
    }
    func_8000D8CC(s0, s5, arg0, s1);
    func_800103D8(s5, arg0);
}

