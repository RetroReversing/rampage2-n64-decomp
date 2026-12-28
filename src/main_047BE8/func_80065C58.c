#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_801097E8 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_80032808 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80054608 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
void func_800691F0(s32, u8);
void func_80069248(void *, s32);
typedef struct {
    u32 active:1;
    u32 b30:1;
    u32 b29:1;
    u32 b28:1;
    u32 b27:1;
    u32 rest:27;
    s32 unk4;
    s32 id;
    s32 pad[3];
} Ent;
typedef struct {
    s32 unk0;
    u8 cnt;
    u8 pad[0x13];
    Ent *ents;
} Mgr;
extern u8 D_80090C97;
extern Mgr *D_800CE90C;

void func_80065C58(s32 arg0, s32 arg1, s32 arg2) {
    u8 cnt;
    u8 n;
    s32 t;
    Ent *p;

    if (func_800629A8() != 0) {
        func_8006885C();
        n = D_80090C97;
        cnt = D_800CE90C->cnt;
        p = D_800CE90C->ents;
        if (cnt != 0) {
            while (t = n, n--, t != 0) {
                if (p->active) {
                    if (arg0 == p->id) {
                        p->b27 = 1;
                        p->b29 = 0;
                        p->b28 = 0;
                    }
                    if (--cnt == 0) {
                        break;
                    }
                }
                p++;
            }
        }
        if (arg1 != 0) {
            func_800691F0(0xE, cnt);
            func_80069248(&arg2, 4);
        } else {
            func_800691F0(0xA, cnt);
        }
        func_80069248(&arg0, 4);
        func_8006889C();
    }
}

