#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8005DB1C();
extern s32 *D_800C6788;
extern s32 *D_800C678C;
extern s32 *D_800C6790;
extern s32 *D_800C6794;
extern s32 D_8018FD90[];
extern s32 D_8018FD94;
extern char D_803A2400[];

void func_8005DA90(void) {
    D_800C6788 = &D_8018FD90[0];
    D_800C678C = D_803A2400;
    D_800C6790 = D_803A2400;
    D_800C6794 = &D_8018FD90[0];
    D_8018FD90[0] = (D_803A2400 - (s32) &D_8018FD90[0]) - 8;
    D_8018FD94 = 0;
    func_8005DB1C(0);
}

