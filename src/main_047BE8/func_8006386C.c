#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 D_80090C97;
extern u8 D_80090C9B;

s32 func_800629CC(s32);
void func_8006885C(void);
void func_8006889C(void);
void func_8006352C(void *, void *, s32);
void func_800637F8(void *, void *);

typedef struct {
    s16 f0;
    u8 pad2[0xA];
    u8 *fC;
} Arg0;

typedef struct {
    u32 b7 : 1;
    u32 b6 : 1;
    u32 b5 : 1;
    u32 b4 : 1;
    u32 rest : 28;
    u8 f4;
    u8 f5;
    u8 f6;
    u8 f7;
    s32 f8;
    u8 *fC;
    s32 f10;
    s32 f14;
} Chan;

typedef struct {
    u32 b7 : 1;
    u32 b6 : 1;
    u32 b5 : 1;
    u32 b4 : 1;
    u32 rest : 28;
    u8 pad[0x4C];
} Rec;

typedef struct {
    u8 pad0[4];
    u8 f4;
    u8 f5;
    u8 pad6[0x12];
    Chan *chans;
    Rec *recs;
} Mgr;

extern Mgr *D_800CE90C;

s32 func_8006386C(Arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 idx;
    u8 i;
    u8 cnt;
    u8 n;
    s16 left;
    Chan *chan;
    Rec *rec;
    u8 *slots;
    void *itm;

    if (func_800629CC(arg1) == 0) {
        return 0;
    }
    func_8006885C();
    n = D_80090C97;
    for (idx = 0; idx < n; idx++) {
        if (!D_800CE90C->chans[idx].b7) {
            break;
        }
    }
    if (idx == n) {
        func_8006889C();
        return 0;
    }
    chan = &D_800CE90C->chans[idx];
    cnt = 0;
    left = arg0->f0;
    slots = chan->fC;
    n = D_80090C9B;
    for (i = 0; i < n; i++) {
        if ((*(u32 *)&D_800CE90C->recs[i] >> 31) == 0) {
            rec = &D_800CE90C->recs[i];
            itm = arg0->fC + cnt * 0xC;
            *((u8 *)rec + 2) = idx;
            func_8006352C(rec, itm, arg4);
            func_800637F8(rec, itm);
            if (arg3 != 0) {
                rec->b5 = 1;
                rec->b4 = 1;
            } else {
                rec->b5 = 0;
                rec->b4 = 0;
                chan->f5++;
            }
            chan->f4++;
            D_800CE90C->f5++;
            *slots++ = i;
            cnt++;
            if (--left == 0) {
                break;
            }
        }
    }
    if (cnt != 0) {
        *(s16 *)((u8 *)chan + 2) = arg1;
        chan->f8 = arg2;
        if (arg3 != 0) {
            *((u8 *)chan + 1) = 0;
            chan->b6 = 1;
        } else {
            chan->b6 = 0;
            *((u8 *)chan + 1) = 1;
        }
        chan->f6 = 0x80;
        chan->f7 = 0x40;
        chan->b7 = 1;
        D_800CE90C->f4++;
    }
    func_8006889C();
    if (cnt) {
        return idx + 1;
    }
    return 0;
}

