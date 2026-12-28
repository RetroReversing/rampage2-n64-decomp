#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8000E238(s32, void *);
void func_8000F93C(u32, void *);
void func_800101EC(s16, u32, void *);
void func_8001029C(void *, s16, u32, void *);
void func_800103D8(s32, u32);

typedef struct {
    u8 unk0[6];
    u16 unk6;
    u8 unk8[0x10];
} Sub;

typedef struct {
    u8 unk0[6];
    u16 unk6;
    u16 *unk8;
    Sub sub[3];
} Obj;

void func_8000E0A0(u32 arg0, Obj *arg1) {
    u16 changed;
    u16 five;
    Sub *sub;

    if (arg1->unk6 == 0) {
        changed = 0;
        sub = &arg1->sub[0];
        if (sub->unk6 < 5) {
            five = 5;
            func_8000E238(1, arg1);
            if (arg1->sub[0].unk6 != 0) {
                func_8001029C(sub, five, arg0, arg1);
                arg1->sub[0].unk6 = five;
            } else {
                arg1->sub[0].unk6 = five;
                func_800101EC(five, arg0, arg1);
            }
            changed++;
        }
        sub = &arg1->sub[1];
        if (sub->unk6 < 5) {
            five = 5;
            func_8000E238(2, arg1);
            if (arg1->sub[1].unk6 != 0) {
                func_8001029C(sub, five, arg0, arg1);
                arg1->sub[1].unk6 = five;
            } else {
                arg1->sub[1].unk6 = five;
                func_800101EC(five, arg0, arg1);
            }
            changed++;
        }
        if (arg1->unk8[1] != 2) {
            sub = &arg1->sub[2];
            if (sub->unk6 < 5) {
                five = 5;
                func_8000E238(3, arg1);
                if (arg1->sub[2].unk6 != 0) {
                    func_8001029C(sub, five, arg0, arg1);
                    arg1->sub[2].unk6 = five;
                } else {
                    arg1->sub[2].unk6 = five;
                    func_800101EC(five, arg0, arg1);
                }
                changed++;
            }
        }
        if (changed != 0) {
            func_8000F93C(arg0, arg1);
            func_800103D8(6, arg0);
        }
    }
}

