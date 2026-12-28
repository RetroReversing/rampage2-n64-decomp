#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 func_80027338(void);
extern void func_8004C79C(s32);
extern void func_80024764(void *);
typedef struct { s16 lo; s16 hi; } Range;
extern Range D_80083D60[];
extern void *D_800D474C[];
extern void *D_800D4750;
extern u16 D_800D5A2A;
extern u16 D_800DDF8C;
extern u16 D_8012011C;
extern u16 D_801203D4;
extern u16 D_801698E4;
extern void *D_801731C0;
extern u16 D_80173EF4;

s32 func_8000B8E8(void *arg0) {
    s16 i;
    s16 x;
    s16 b;
    s32 ret;

    if (func_80027338() == 1) {
        x = *(s16 *)((u8 *)*(void **)((u8 *)arg0 + 0x68) + 0x14);
        i = 0;
        do {
            if (x >= D_80083D60[i].lo && x <= D_80083D60[i].hi) {
                return 0;
            }
            i++;
        } while (i < 4);
        return 1;
    }
    ret = 0;
    if (D_800D5A2A != 0 && *(u16 *)((u8 *)arg0 + 0x1B0) == 0) {
        b = *(s16 *)((u8 *)D_801731C0 + 0x14);
        switch (*(u16 *)((u8 *)arg0 + 0x5A)) {
            case 1:
                if (D_8012011C == 0 && D_801203D4 == 0) {
                    if (b <= D_801698E4 && b >= D_800DDF8C) {
                        ret = 1;
                    }
                }
                break;
            case 0:
                if (D_8012011C == 0 && D_801203D4 == 0) {
                    if (b >= D_800DDF8C && b <= D_80173EF4) {
                        ret = 1;
                    }
                }
                break;
            case 0x34:
                if (b >= D_800DDF8C && b <= D_80173EF4) {
                    ret = 1;
                }
                break;
            default:
                if (D_8012011C != 0 || D_801203D4 != 0) {
                    if (b >= D_8012011C && b <= D_801203D4) {
                        if (D_800D474C[0] != 0) {
                            func_8004C79C(0x33);
                            func_80024764(D_800D474C[0]);
                            func_80024764(D_800D4750);
                        }
                        D_8012011C = 0;
                        D_801203D4 = 0;
                        ret = 1;
                    }
                } else {
                    if (b >= D_800DDF8C && b <= D_80173EF4) {
                        ret = 1;
                    }
                }
                break;
        }
    }
    return ret;
}

