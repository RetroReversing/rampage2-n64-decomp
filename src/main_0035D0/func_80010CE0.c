#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8000F16C(s32 arg0, void *arg1);
void func_8004C79C(s32 arg0);
s32 func_8000CD10(s32 arg0, void *arg1);
s32 func_80010DB0(void *arg0);
extern s32 D_80085010[];
extern s32 D_80085068[];

typedef struct {
    u8 pad00[0x20];
    s32 unk20;
    u8 pad24[0x34];
    u16 unk58;
    u8 pad5A[0x16];
    s32 *unk70;
    u8 pad74[4];
    u16 unk78;
} Obj;

void func_80010CE0(s32 arg0, Obj *arg1) {
    s32 *p;
    s32 key;
    s32 *sub;

    p = D_80085068;
    key = arg1->unk20;
    if (arg1->unk58 == 0) {
        p = D_80085010;
    }
    while (*p != 0 && *p != key) {
        p++;
    }
    if (*p != 0) {
        if (arg1->unk58 != 0) {
            func_8000CD10(arg0, arg1);
            return;
        }
        sub = arg1->unk70;
        if ((sub != NULL) && (sub[0] != 0) && (sub[2] != 0)) {
            func_8000F16C(arg0, arg1);
            func_8004C79C(0xE);
            arg1->unk78 += 1;
            func_80010DB0(arg1);
        }
    }
}

