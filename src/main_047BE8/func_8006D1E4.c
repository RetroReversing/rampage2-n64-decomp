#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8005BB94 in OFFROAD (matched), with its names changed by decompdecomp */
#define W(x, o) (*(s32 *)((char *)(x) + (o)))
#define DF10(o) (*(s32 *)((u8 *)&D_800D11A0 + (o)))
#define DF10B(o) (*(u8 *)((u8 *)&D_800D11A0 + (o)))

s32 func_800687D4(u8, s32, s32, s32, s32);
s32 func_80068A20(void *, s32, s32);
s32 func_80068A74(s32, s32, s32);
s32 func_8006CBC0(s32, ...);
s32 func_8006CC48(void);
s32 func_8006CCB8(void);
extern s32 D_800D11A0;
extern void *D_800D11C0;
extern s32 D_800D11C4;
extern s32 D_800D11C8;
extern s32 D_800D11D8;
extern s32 D_800D11DC;
extern s32 D_800D11E0;

s32 func_8006D1E4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret;
    s32 t;
    s32 *home2 = &arg2;
    s32 *home3 = &arg3;

    D_800D11E0 = 0;
    D_800D11C4 = arg1;
    ret = 0;
    D_800D11C0 = arg0;
    if (D_800D11C0 != NULL) {
        if (func_8006CC48() == 0) {
            func_8006CBC0(1);
            return 0;
        }
        if (func_80068A74(D_800D11D8, 0, 0) != 0) {
            func_8006CBC0(3);
            return 0;
        }
        if (func_80068A20(&D_800D11A0, 0x20, D_800D11D8) != 0x20) {
            func_8006CBC0(2);
            return 0;
        }
        D_800D11C8 = *(u16 *)((u8 *)&D_800D11A0 + 0xE);
        ret = DF10(0x18);
        W(W(D_800D11C0, 0xC), 0x20) = arg3;
        if (DF10B(0x10) == 0) {
            s32 r;
            t = DF10(0x18);
            r = func_80068A20((void *)W(W(D_800D11C0, 0xC), 0x20), t, D_800D11D8);
            if (t != r) {
                func_8006CBC0(2);
                return 0;
            }
            D_800D11DC = DF10(0x18) + 0x20;
        } else {
            if (func_800687D4(DF10B(0x10), D_800D11C4, 0x20, W(W(D_800D11C0, 0xC), 0x20), DF10(0x18)) < 0) {
                return 0;
            }
            D_800D11DC = DF10(0x14) + 0x20;
        }
        if (arg2 != 1) {
            func_8006CCB8();
        }
        D_800D11E0 = 1;
    }
    return ret;
}
