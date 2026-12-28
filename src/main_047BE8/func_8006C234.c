#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_8010FA74 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_80038DE4 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_8005ABE4 in OFFROAD (matched), with its names changed by decompdecomp */
extern s32 func_8006AF64(void);
extern u8 *D_800D0E30;
extern s32 *D_800D0E48;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rest : 5;
    u8 pad1[2];
    u8 u3;
    u8 u4;
    u8 u5;
    u8 u6;
    u8 u7;
    u8 *p8;
    s32 sC;
    s32 s10;
} S;

void func_8006C234(S *arg0, u8 *arg1, u8 *arg2, s32 arg3, u8 arg4, u8 arg5) {
    arg0->b7 = 1;
    arg0->b6 = 0;
    arg0->b5 = 1;
    arg0->u3 = arg1[1];
    arg0->u4 = *arg2;
    arg0->u5 = arg4;
    arg0->u6 = arg5;
    arg0->u7 = 0;
    arg0->p8 = arg2;
    arg0->sC = arg3;
    arg0->s10 = *D_800D0E48;
    arg1[0x11]++;
    D_800D0E30[6]++;
    func_8006AF64();
}

