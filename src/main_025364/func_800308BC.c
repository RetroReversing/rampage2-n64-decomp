#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80024AB0();
void func_8003055C();
void func_80030598();
void func_8004C760();
s32 func_8003075C();
s32 func_8003C3C8();
s32 func_8005EE58();
extern u16 D_80086AF0;
extern u16 D_80086E1C;
extern s16 D_800D4E66;
extern s16 D_800DE29A;
extern s16 D_80120090;
extern s16 D_80120128;
extern s16 D_8012039E;
extern s16 D_80169720;
extern s16 D_8016A638;
extern s32 D_8018EFE8;

void func_800308BC(void) {
    char *var_v0;
    s32 var_v1;

    var_v1 = 6;
    var_v0 = &D_8018EFE8;
    do {
        *(s32 *)var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 4;
    } while (var_v1 >= 0);
{
u16 *held_D_80086E1C = &D_80086E1C;
(*held_D_80086E1C) += 1;
}
    D_80086AF0 |= 1;
    func_8003055C();
    func_8004C760();
    func_8005EE58(0);
    func_8003075C();
    func_80024AB0();
    func_80030598();
    func_8003C3C8();
    D_80120090 = 0x130;
    D_8012039E = 0;
    D_80169720 = 0;
    D_8016A638 = 0;
    D_800DE29A = 0;
    D_80120128 = 0;
    D_800D4E66 = 0;
}

