#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80109EC0 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80033230 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80055030 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
void func_80064B50(s32, void *);
void *func_80066380(s32);
void func_8006779C(s32, s32);
typedef struct { char pad[0xA]; u8 count; char padB[0x11]; s32 base; } Unk8B67C;
typedef struct { char pad0; s8 flag; char pad2[2]; u8 cnt; char pad5[7]; u8 *list; } Unk54D30;
extern Unk8B67C *D_800CE90C;

void func_80066680(s32 arg0, s32 arg1) {
    Unk54D30 *e;
    s32 cnt;
    s32 n;
    u8 *p;
    s32 obj;

    if (func_800629A8() != 0) {
        func_8006885C();
        e = func_80066380(arg0);
        if (e != NULL) {
            cnt = e->cnt;
            n = D_800CE90C->count;
            p = e->list;
            while (n--) {
                if (*p != 0xFF) {
                    obj = *p * 0x50 + D_800CE90C->base;
                    func_80064B50(obj, e);
                    func_8006779C(obj, arg1);
                    if (--cnt == 0) {
                        break;
                    }
                }
                p++;
            }
            e->flag = 1;
        }
        func_8006889C();
    }
}

