#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80041A44();
extern s16 D_800D46A8;
extern u16 D_801203E4;
extern char D_80159390[];
extern s16 D_80173218;
extern u16 D_80173294;

typedef struct {
    u8 pad0[4];
    s16 f4;
    u8 pad6[8];
    s16 fE;
    u8 pad10[4];
    u16 f14;
    u8 pad16[0x56E];
} Obj;

typedef struct {
    u8 pad0[0x120];
    s16 f120;
} Arg0;

s32 func_80041894(Arg0 *arg0, Obj **arg1, s32 *arg2) {
    u16 cnt;
    Obj *p;
    s16 x1;
    s16 x2;
    s16 ref;
    s16 diff;

    cnt = D_801203E4;
    p = NULL;
    if (cnt != 0) {
        p = (Obj *)D_80159390;
        do {
            if (p->f14 != 0) {
                goto next;
            }
            x1 = p->f4;
            ref = D_800D46A8;
            if (x1 < ref) {
                diff = (ref - x1 < 0) ? (x1 - ref) : (ref - x1);
                ref = diff;
                if (((s32)(D_80173294 << 0x10) >> 0x11) <= ref) {
                    x1 += D_80173294;
                }
            }
            if (arg0->f120 < x1) {
                goto next;
            }
            x2 = p->fE;
            if (x2 < ref) {
                diff = (x2 - ref < 0) ? (ref - x2) : (x2 - ref);
                if (((s32)(D_80173294 << 0x10) >> 0x11) <= diff) {
                    x2 += D_80173294;
                }
            }
            if (x2 < arg0->f120) {
                goto next;
            }
            if ((func_80041A44(arg0, p, arg2) & 0xFFFF) == 1) {
                *arg1 = p;
                D_80173218 = 1;
                return 1;
            }
next:
            p++;
        } while (--cnt != 0);
    }
    *arg1 = p;
    *arg2 = 0;
    D_80173218 = 0;
    return 0;
}

