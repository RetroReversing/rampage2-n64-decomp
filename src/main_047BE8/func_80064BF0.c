#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80108780 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_800317A0 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_800535A0 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629CC(s32);
void func_8006885C(void);
void func_8006889C(void);
void func_800691F0(s32);
void func_80069248(void *, s32);
extern s32 D_80090C94;
extern void *D_800CE90C;

typedef struct {
    u32 active : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 13;
    s16 id;
    u8 pad[0x14];
} Unk535A0;

void func_80064BF0(s32 arg0, s32 arg1) {
    s32 i;
    s32 n;
    Unk535A0 *p;

    if (func_800629CC(arg0) != 0) {
        func_8006885C();
        i = D_80090C94;
        n = *(u8 *)((u8 *)D_800CE90C + 4);
        p = *(Unk535A0 **)((u8 *)D_800CE90C + 0x18);
        if (n != 0) {
            while (i--) {
                if (p->active) {
                    n--;
                    if (arg0 == p->id) {
                        p->b2 = 1;
                    }
                    if (n == 0) {
                        break;
                    }
                }
                p++;
            }
        }
        func_800691F0(6);
        func_80069248(&arg0, 4);
        func_80069248(&arg1, 4);
        func_8006889C();
    }
}

