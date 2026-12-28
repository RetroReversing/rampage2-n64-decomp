#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80107C08 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_80030C28 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80052A28 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629A8();
void func_8006885C();
void func_8006889C();
void func_800691F0(s32);
void func_80069248(void *, s32);
extern u8 D_80090C97;
typedef struct Ent52A28 {
    u32 active : 1;
    u32 b6 : 1;
    u32 b5 : 1;
    u32 b4 : 1;
    u32 b3 : 1;
    u32 rest : 27;
    u8 pad[0x14];
} Ent52A28;
typedef struct Obj52A28 {
    u8 pad0[4];
    u8 count;
    u8 pad5[0x13];
    Ent52A28 *ents;
} Obj52A28;
extern Obj52A28 *D_800CE90C;

void func_80064078(s32 arg0, s32 arg1) {
    Obj52A28 *obj;
    Ent52A28 *ent;
    u8 cnt;
    u8 n;

    if (func_800629A8() != 0) {
        func_8006885C();
        obj = D_800CE90C;
        n = D_80090C97;
        cnt = obj->count;
        ent = obj->ents;
        if (cnt != 0) {
            while (n--) {
                if (ent->active) {
                    ent->b3 = 1;
                    ent->b5 = 0;
                    ent->b4 = 0;
                    if (--cnt == 0) {
                        break;
                    }
                }
                ent++;
            }
        }
        if (arg0 != 0) {
            func_800691F0(0xC);
            func_80069248(&arg1, 4);
        } else {
            func_800691F0(0);
        }
        func_8006889C();
    }
}

