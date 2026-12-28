#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80107750 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_80030770 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80052570 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u32 active : 1;
    u32 pad : 7;
    u32 kind : 8;
    s16 id;
    u8 rest[0x14];
} Entry52570;

typedef struct {
    u8 pad0[4];
    u8 count;
    u8 pad5[0x13];
    Entry52570 *entries;
} Table52570;

s32 func_800629CC();
void func_8006885C();
s32 func_8006889C();
extern u8 D_80090C97;
extern Table52570 *D_800CE90C;

s32 func_80063BC0(s32 arg0) {
    s32 pad[2];
    s32 result;
    u8 n;
    u8 cnt;
    Entry52570 *e;

    if (func_800629CC() == 0) {
        return 0;
    }
    result = 1;
    func_8006885C();
    n = D_80090C97;
    cnt = D_800CE90C->count;
    e = D_800CE90C->entries;
    if (cnt != 0) {
        while (n--) {
            if (e->active) {
                if (arg0 == e->id) {
                    if (e->kind == 0) {
                        result = 2;
                    } else if (e->kind == 1) {
                        result = 3;
                    }
                }
                if (--cnt == 0) {
                    break;
                }
            }
            e++;
        }
    }
    func_8006889C();
    return result;
}
