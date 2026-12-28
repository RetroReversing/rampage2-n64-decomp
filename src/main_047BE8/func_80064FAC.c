#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8005395C in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u32 active : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 flag : 1;
    u32 rest : 12;
    s16 id;
    u8 count;
    u8 pad5[7];
    u8 *list;
    u8 pad10[8];
} Ent8005395C;

typedef struct {
    u8 pad0[4];
    u8 count;
    u8 pad5[5];
    u8 unkA;
    u8 padB[0xD];
    Ent8005395C *entries;
    u8 *unk1C;
} Mgr8005395C;

extern Mgr8005395C *D_800CE90C;
extern s32 D_80090C94;
s32 func_800629CC(void);
void func_8006885C(void);
void func_8006889C(void);
void func_80064B50(void *, Ent8005395C *);

void func_80064FAC(s32 arg0) {
    Ent8005395C *e;
    s32 remaining;
    s32 n;
    u8 *p;
    s32 cnt;
    s32 k;

    if (func_800629CC() != 0) {
        func_8006885C();
        remaining = D_800CE90C->count;
        e = D_800CE90C->entries;
        n = D_80090C94;
        if (remaining != 0) {
            while (n--) {
                if (e->active) {
                    if (arg0 == e->id && e->flag) {
                        e->flag = 0;
                        cnt = e->count;
                        p = e->list;
                        k = D_800CE90C->unkA;
                        while (k--) {
                            if (*p != 0xFF) {
                                func_80064B50(D_800CE90C->unk1C + *p * 0x50, e);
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

