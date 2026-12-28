#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8002F70C(void);
void func_80006F90(void);
s32 func_80007490(void);
void func_80007A4C(void);
void func_80007EC0(void);
s32 func_80008558(s32 *);
void func_8000894C(void);
void func_800246DC(s32);
void func_80030764(void);
s32 func_80030F98(void);
void func_8005EE58(s32);

extern s16 D_800813EE;
extern s16 D_800D4716;
extern s16 D_800D4718;
extern s16 D_800D471A;
extern u16 D_800D4E10;
extern s16 D_800D4E18;
extern u16 D_800D4E66;
extern u16 D_800DE29A;
extern s16 D_8012039E;
extern s16 D_80169720;
extern s32 D_8018EFF0;

void func_8002F3C0(void) {
    switch (D_800D4E66) {
        case 0:
            func_80030764();
            if (D_800D4E10 & 2) {
                func_80007A4C();
                D_800D4E66 = 0x64;
            } else if ((s16)((s16)D_800DE29A % 25) != 0) {
                func_80007EC0();
                D_8018EFF0 = 0;
                D_800D4E66 = 0x62;
            } else {
                func_80030764();
                D_8012039E = 1;
                D_800D4E66 = 0x63;
                D_800D4E10 &= ~1;
            }
            break;
        case 0x62:
            if (func_80008558(&D_8018EFF0) == 0) {
                func_80030764();
                D_800D4E66 = 0x63;
                D_8012039E = 1;
                D_800D4E10 &= ~1;
            }
            break;
        case 0x63:
            if ((s16)((s16)D_800DE29A % 25) == 0 && D_800D4716 == 0 && D_800D4718 == 0 && D_800D471A == 0) {
                D_800813EE = 0;
                func_80006F90();
            } else {
                D_800D4E66 = 0x65;
            }
            break;
        case 0x64:
            if (func_80007490() == 0) {
                D_800D4E66 = 0;
                D_800D4E10 &= ~2;
            }
            break;
        case 0x65:
            func_80030764();
            D_800D4E18 = 1;
            func_8000894C();
            break;
        default:
            if (D_800D4E66 >= 3) {
                if (--D_8018EFF0 == 0) {
                    D_800D4E66 = 1;
                    func_800246DC(0x4FF);
                }
            } else if (D_800D4E66 == 2) {
                func_8005EE58(2);
            } else if (D_80169720 != 0) {
                if (D_80169720 < 0) {
                    if (func_80030F98() != 0) {
                        D_80169720 = -D_80169720;
                    }
                } else {
                    D_80169720--;
                }
            } else {
                func_8005EE58(2);
                func_8002F70C();
                D_80169720 = -1;
            }
            break;
    }
}

