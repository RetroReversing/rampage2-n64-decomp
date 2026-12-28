#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_8010A284 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_800335F4 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_800553F4 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct FnTable {
    u8 pad[0x14];
    void (*fn)(void *);
} FnTable;
typedef struct {
    u8 pad[0x10];
    u8 type;
    u8 pad2[0x3F];
} Ent50;
typedef struct {
    s32 unk0;
    u8 cnt;
    u8 pad5[5];
    u8 max;
    u8 pad[0x11];
    Ent50 *ents;
} Mgr;
typedef struct {
    u8 pad[4];
    u8 cnt;
    u8 pad5[7];
    u8 *slots;
} Grp;

extern FnTable *D_80090C50[];
extern Mgr *D_800CE90C;

s32 func_800629A8(void);
Grp *func_80066380(s32);
void func_8006885C(void);
void func_8006889C(void);

void func_80066A44(s32 arg0) {
    Grp *g;
    s32 cnt;
    s32 n;
    s32 t;
    u8 *slot;
    Ent50 *ent;

    if (func_800629A8() != 0) {
        func_8006885C();
        g = func_80066380(arg0);
        if (g != NULL) {
            n = D_800CE90C->max;
            cnt = g->cnt;
            slot = g->slots;
            while (t = n, n--, t != 0) {
                if (*slot != 0xFF) {
                    ent = &D_800CE90C->ents[*slot];
                    D_80090C50[ent->type]->fn(ent);
                    if (--cnt == 0) {
                        break;
                    }
                }
                slot++;
            }
        }
        func_8006889C();
    }
}

