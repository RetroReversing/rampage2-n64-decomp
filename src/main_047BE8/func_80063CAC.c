#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_8010783C in Cruis'n USA (100% similar) by autopilot */
/* identical to func_8003085C in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_8005265C in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct Ent8005265C {
    u32 active : 1;
    u32 f6 : 1;
    u32 f5 : 1;
    u32 f4 : 1;
    u32 f3 : 1;
    u32 pad : 11;
    s16 id;
    u8 rest[0x14];
} Ent8005265C;

typedef struct Mgr8005265C {
    u8 pad0[4];
    u8 count;
    u8 pad5[0x13];
    Ent8005265C *entries;
} Mgr8005265C;

s32 func_800629CC(s32);
void func_8006885C(void);
void func_8006889C(void);
void func_800691F0(s32, u8);
void func_80069248(void *, s32);
extern u8 D_80090C97;
extern Mgr8005265C *D_800CE90C;

void func_80063CAC(s32 arg0, s32 arg1, s32 arg2) {
    u8 cnt;
    u8 i;
    s32 tmp;
    Ent8005265C *p;

    if (func_800629CC(arg0) != 0) {
        func_8006885C();
        cnt = D_800CE90C->count;
        p = D_800CE90C->entries;
        i = D_80090C97;
        if (cnt != 0) {
            tmp = i;
            i--;
            if (tmp != 0) {
                do {
                    tmp = i;
                    if (p->active) {
                        if (arg0 == p->id) {
                            p->f3 = 1;
                            p->f5 = 0;
                            p->f4 = 0;
                        }
                        if (--cnt == 0) {
                            break;
                        }
                    }
                    i--;
                    p++;
                } while (tmp != 0);
            }
        }
        if (arg1 != 0) {
            func_800691F0(0xD, cnt);
            func_80069248(&arg2, 4);
        } else {
            func_800691F0(1, cnt);
        }
        func_80069248(&arg0, 4);
        func_8006889C();
    }
}

