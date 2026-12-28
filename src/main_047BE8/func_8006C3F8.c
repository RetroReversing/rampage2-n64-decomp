#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void alSynSetVol(void *, void *, s32, s32);
void func_80071D10(s32, void *, s16);
extern s32 D_800CE820;
extern s32 *D_800D0E48;
extern s32 alGlobals;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rest : 5;
    u8 f1;
    u8 f2;
    u8 pad[0xD];
    s32 f10;
} S;
void func_8006C3F8(S *arg0, s32 arg1) {
    func_80071D10(alGlobals, (void *)(arg0->f2 * 0x1C + D_800CE820), 0);
    alSynSetVol((void *)alGlobals, (void *)(arg0->f2 * 0x1C + D_800CE820), 0, arg1 * 1000);
    arg0->b6 = 1;
    arg0->b5 = 0;
    arg0->f10 = arg1 + (*D_800D0E48);
}
