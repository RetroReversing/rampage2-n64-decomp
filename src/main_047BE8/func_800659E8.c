#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80054398 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u32 active : 1;
    u32 rest : 31;
    u8 count;
    u8 pad5[3];
    s32 id;
    u8 *list;
    u8 pad10[8];
} Entry54398;

typedef struct {
    u8 pad0[4];
    u8 numActive;
    u8 pad5[5];
    u8 numSlots;
    u8 padB[0xD];
    Entry54398 *entries;
    u8 *items;
} Mgr54398;

s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
void func_800656FC(u8 *, s32);
extern u8 D_80090C97;
extern Mgr54398 *D_800CE90C;

void func_800659E8(s32 arg0, s32 arg1) {
    u8 i;
    u8 remaining;
    Entry54398 *e;
    s32 j;
    u8 *p;
    s32 cnt;
    u8 *item;

    if (func_800629A8() != 0) {
        func_8006885C();
        remaining = D_800CE90C->numActive;
        e = D_800CE90C->entries;
        i = D_80090C97;
        if (remaining) {
            while (i--) {
                if (e->active) {
                    if (arg0 == e->id) {
                        cnt = e->count;
                        p = e->list;
                        j = D_800CE90C->numSlots;
                        while (j--) {
                            if (*p != 0xFF) {
                                item = D_800CE90C->items + *p * 0x50;
                                if (arg1) {
                                    func_800656FC(item, arg1);
                                }
                                if (--cnt == 0) {
                                    break;
                                }
                            }
                            p++;
                        }
                    }
                    if (--remaining == 0) {
                        break;
                    }
                }
                e++;
            }
        }
        func_8006889C();
    }
}

