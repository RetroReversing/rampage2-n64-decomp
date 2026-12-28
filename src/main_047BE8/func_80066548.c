#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80109D88 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_800330F8 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80054EF8 in OFFROAD (matched), with its names changed by decompdecomp */
extern u8 *D_800CE90C;
extern void *D_80090C50[];
s32 func_800629A8();
u8 *func_80066380();
s32 func_8006885C();
s32 func_8006889C();

void func_80066548(s32 arg0) {
    u8 *t;
    u8 *p;
    u8 *obj;
    s32 n;
    u32 k;

    if (func_800629A8() != 0) {
        func_8006885C();
        t = func_80066380(arg0);
        if (t != NULL) {
            n = t[4];
            k = D_800CE90C[0xA];
            p = *(u8 **)(t + 0xC);
            while (k--) {
                if (*p != 0xFF) {
                    obj = *(u8 **)(D_800CE90C + 0x1C) + *p * 0x50;
                    obj[0] &= 0xFFDF;
                    ((void (*)(void *))(*(void **)((u8 *)D_80090C50[obj[0x10]] + 0x14)))(obj);
                    if (--n == 0) {
                        break;
                    }
                }
                p++;
            }
            t[0] &= 0xFFBF;
        }
        func_8006889C();
    }
}

