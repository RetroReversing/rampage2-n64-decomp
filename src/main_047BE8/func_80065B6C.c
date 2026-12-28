#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_801096FC in Cruis'n USA (100% similar) by autopilot */
/* identical to func_8003271C in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_8005451C in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
extern u8 D_80090C97;

typedef struct {
    u32 active : 1;
    u32 pad : 7;
    u8 kind;
    u8 pad2[6];
    s32 id;
    u8 pad3[0xC];
} Entry54;

typedef struct {
    u8 pad[4];
    u8 count;
    u8 pad5[0x13];
    Entry54 *entries;
} Table54;

extern Table54 *D_800CE90C;

s32 func_80065B6C(s32 arg0) {
    s32 pad[2];
    s32 ret;
    u8 n;
    u8 remaining;
    Entry54 *e;

    if (func_800629A8() == 0) {
        return 1;
    }
    ret = 1;
    func_8006885C();
    n = D_80090C97;
    remaining = D_800CE90C->count;
    e = D_800CE90C->entries;
    if (remaining != 0) {
        while (n--) {
            if (e->active) {
                if (arg0 == e->id) {
                    if (e->kind == 0) {
                        ret = 2;
                    } else if (e->kind == 1) {
                        ret = 3;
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
    return ret;
}
