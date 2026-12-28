#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80108CA4 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_80031CC4 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80053AC4 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 c : 1;
    u32 rest : 29;
    u8 pad[0x14];
} Elem53AC4;

typedef struct {
    u8 pad[4];
    u8 count;
    u8 pad5[0x13];
    Elem53AC4 *elems;
} List53AC4;

s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
void func_800691F0(s32, s32);
void func_80069248(void *, s32);
extern List53AC4 *D_800CE90C;
extern s32 D_80090C94;

void func_80065114(s32 arg0, s32 arg1) {
    s32 n;
    s32 cnt;
    Elem53AC4 *p;
    List53AC4 *base;

    if (func_800629A8() != 0) {
        func_8006885C();
        base = D_800CE90C;
        n = D_80090C94;
        cnt = base->count;
        p = base->elems;
        if (cnt != 0) {
            while (n--) {
                if (p->a) {
                    p->c = 1;
                    if (--cnt == 0) {
                        break;
                    }
                }
                p++;
            }
        }
        func_800691F0(8, cnt);
        func_80069248(&arg0, 4);
        func_80069248(&arg1, 4);
        func_8006889C();
    }
}

