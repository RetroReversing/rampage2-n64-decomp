#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x70];
    void *unk70;
} Sub8;
typedef struct {
    u8 pad0[0x8];
    Sub8 *unk8;
} Arg2;
typedef struct {
    u8 pad0[0x142];
    u16 unk142;
} Arg1;
typedef struct {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad6[0x16];
    u16 unk1C;
} Ret;
typedef struct {
    u8 pad0[0x6];
    u16 unk6;
    u8 pad8[0x4];
    Ret *unkC;
} Res;

void func_8000CBC0(Ret *, Arg1 *);
Res *func_8000E93C(s32, Arg2 *);
void func_8000CBEC(s32, Arg1 *, void *);
void func_8000D8CC(s32, s16, Arg1 *, Arg2 *);
void func_800103D8(u16, Arg1 *);
void func_80010890(Arg1 *, Arg2 *);

Ret *func_8000CAC4(s32 arg0, Arg1 *arg1, Arg2 *arg2) {
    Ret *ret = NULL;
    if (arg2->unk8->unk70 == arg2) {
        do { func_8000CBEC(arg0 & 0xFFFF, arg1, (s8 *)arg2 - 0x54); } while (0);
    } else if (arg1->unk142 != 0) {
        do { func_80010890(arg1, arg2); } while (0);
    } else {
        Res *r;
        u16 old;
        u16 cur;
        u16 m;
        m = arg0 & 0xFFFF;
        r = func_8000E93C(m, arg2);
        old = r->unk6;
        func_8000D8CC(m, 5, arg1, arg2);
        cur = r->unk6;
        if (cur == old) {
            cur = 0xFFFF;
        }
        func_800103D8(cur, arg1);
        ret = r->unkC;
        if (ret != NULL) {
            if (ret->unk1C != 3 || ret->unk4 < 0xC) {
                func_8000CBC0(ret, arg1);
            } else {
                ret = NULL;
            }
        }
    }
    return ret;
}

