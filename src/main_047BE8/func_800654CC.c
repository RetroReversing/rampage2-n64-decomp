#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80053E7C in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u32 active : 1;
    u32 b1 : 2;
    u32 dirty : 1;
    u32 rest : 28;
    u8 count;
    u8 pad5[3];
    s32 id;
    u8 *list;
    u8 pad10[8];
} Entry53E7C;

typedef struct {
    u8 pad0[4];
    u8 numActive;
    u8 pad5[5];
    u8 numSlots;
    u8 padB[0xD];
    Entry53E7C *entries;
    u8 *items;
} Mgr53E7C;

s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
void func_80064B50(u8 *, Entry53E7C *);
void func_8006ACD0(s16, u8, u8 *);
extern s32 D_80090C94;
extern Mgr53E7C *D_800CE90C;

void func_800654CC(s32 arg0) {
    s32 i;
    s32 remaining;
    Entry53E7C *e;
    s32 j;
    u8 *p;
    s32 cnt;
    u8 *item;

    if (func_800629A8() != 0) {
        func_8006885C();
        i = D_80090C94;
        remaining = D_800CE90C->numActive;
        e = D_800CE90C->entries;
        if (remaining) {
            while (i--) {
                if (e->active) {
                    if (e->dirty) {
                        e->dirty = 0;
                        cnt = e->count;
                        p = e->list;
                        j = D_800CE90C->numSlots;
                        while (j--) {
                            if (*p != 0xFF) {
                                item = D_800CE90C->items + *p * 0x50;
                                func_80064B50(item, e);
                                if (arg0) {
                                    func_8006ACD0(*(s16 *)((u8 *)e + 2), *p, item);
                                }
                                if (--cnt == 0) {
                                    break;
                                }
                            }
                            p++;
                        }
                        if (--remaining == 0) {
                            break;
                        }
                    }
                }
                e++;
            }
        }
        func_8006889C();
    }
}

