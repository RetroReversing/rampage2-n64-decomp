#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8010A4F0 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80033860 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80055660 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629A8();
u8 *func_80066380(s32);
s32 func_8006885C();
s32 func_8006889C();
s32 func_80069480(s32, void *);
extern u8 *D_800CE90C;
extern void *D_80090C50[];

s32 func_80066CB0(s32 arg0) {
    u8 *obj;
    u8 *p;
    u8 *t;
    s32 k;
    s32 n;

    if (func_800629A8() == 0) {
        return 0;
    }
    func_8006885C();
    t = func_80066380(arg0);
    if (t != NULL) {
        n = t[4];
        k = D_800CE90C[0xA];
        p = *(u8 **)(t + 0xC);
        while (k--) {
            if (*p != 0xFF) {
                obj = *(u8 **)(D_800CE90C + 0x1C) + *p * 0x50;
                ((void (*)(void *))(*(void **)((u8 *)D_80090C50[obj[0x10]] + 0x18)))(obj);
                *(s32 *)(obj + 0x20) = 0;
                *(s32 *)(obj + 0x28) = 0;
                *(s32 *)(obj + 0x34) = func_80069480(*(s32 *)(obj + 0x30), obj + 8);
                if (--n == 0) {
                    break;
                }
            }
            p++;
        }
    }
    func_8006889C();
    return 0;
}

