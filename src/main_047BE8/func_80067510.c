#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_8010AD50 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_800340C0 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80055EC0 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x28]; u32 unk28; u8 pad2[0x24]; } Ent50;
typedef struct { u8 pad[0xA]; u8 unkA; u8 padB[0x11]; Ent50 *unk1C; } Mgr;
typedef struct { u8 pad[4]; u8 unk4; u8 pad5[7]; u8 *unkC; } Obj;
s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
Obj *func_80066380(s32);
extern Mgr *D_800CE90C;

u32 func_80067510(s32 arg0) {
    u32 max = 0;
    Obj *o;
    u8 *p;
    s32 cnt;
    u8 id;
    s32 n;
    Ent50 *e;

    if (func_800629A8() == 0) {
        return 0;
    }
    func_8006885C();
    o = func_80066380(arg0);
    if (o != NULL) {
        cnt = o->unk4;
        n = D_800CE90C->unkA;
        p = o->unkC;
        while (n--) {
            id = *p++;
            if (id != 0xFF) {
                cnt--;
                e = id + D_800CE90C->unk1C;
                if (max < e->unk28) {
                    max = e->unk28;
                }
                if (cnt == 0) {
                    break;
                }
            }
        }
    }
    func_8006889C();
    return max;
}

