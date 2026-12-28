#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80108A54 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_80031A74 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80053874 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629CC();
void func_8006885C();
void func_8006889C();
void func_800691F0(s32);
void func_80069248(s32 *, s32);

typedef struct Ent53874 {
    u32 active : 1;
    u32 b1 : 2;
    u32 flag10 : 1;
    u32 rest : 12;
    s16 id;
    u8 pad[0x14];
} Ent53874;

typedef struct Mgr53874 {
    u8 pad0[4];
    u8 count;
    u8 pad5[0x13];
    Ent53874 *ents;
} Mgr53874;

extern s32 D_80090C94;
extern Mgr53874 *D_800CE90C;

void func_80064EC4(s32 arg0) {
    Ent53874 *e;
    s32 n;
    s32 i;

    if (func_800629CC() != 0) {
        func_8006885C();
        n = D_800CE90C->count;
        e = D_800CE90C->ents;
        i = D_80090C94;
        if (n != 0) {
            while (i--) {
                if (e->active) {
                    n--;
                    if (arg0 == e->id) {
                        e->flag10 = 1;
                    }
                    if (n == 0) {
                        break;
                    }
                }
                e++;
            }
        }
        func_800691F0(7);
        func_80069248(&arg0, 4);
        func_8006889C();
    }
}

