#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8004C86C(s32, s32);
s32 func_80029BA0(void *);
s32 func_80029C88(void *);
extern char D_80085244[];
extern char D_80153F94[];
extern void *D_801731C0;

void func_80018B08(void *arg0) {
    u16 i;
    s16 temp_v0;
    s16 temp_v1_4;
    s16 var_v1_2;
    s32 var_v1_3;
    u16 temp_a0;
    u16 temp_v1_5;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    if (*(s32 *)((s8 *)D_801731C0 + 0xC) != 0) {
        if ((u16)*(u16 *)((s8 *)arg0 + 6) >= 0xDU) {
            temp_v1 = *(void **)((s8 *)arg0 + 0x40);
            if (temp_v1 != NULL) {
                *(u16 *)((s8 *)temp_v1 + 0x14) = *(u16 *)((s8 *)D_801731C0 + 0x14);
            }
        }
        if (*(u16 *)((s8 *)arg0 + 0xA) == 0) {
            func_80029BA0(arg0);
            func_80029C88(arg0);
        }
    } else {
        i = 7;
        do {
            temp_v1_2 = (i * 0x21C) + D_80153F94;
            if ((*(u16 *)((s8 *)temp_v1_2 + 0x58) & 1) &&
                (*(u16 *)((s8 *)temp_v1_2 + 0x1DE) != 0)) {
                temp_v1_3 = *(void **)((s8 *)temp_v1_2 + 0x68);
                if (*(s16 *)((s8 *)temp_v1_3 + 0x18) >= 0) {
                    temp_v1_4 = *(s16 *)((s8 *)temp_v1_3 + 0x14);
                    temp_v0 = *(s16 *)((s8 *)D_801731C0 + 0x14);
                    if ((temp_v0 - temp_v1_4) >= 0) {
                        var_v1_2 = temp_v0 - temp_v1_4;
                    } else {
                        var_v1_2 = temp_v1_4 - temp_v0;
                    }
                    if (var_v1_2 <= (((s32)(*(u16 *)((s8 *)D_801731C0 + 0x32) << 0x10) >> 0x12) + 0x10)) {
                        temp_v1_5 = *(u16 *)((s8 *)arg0 + 6);
                        if (temp_v1_5 < 0x14U) {
                            var_v1_3 = *(s32 *)((temp_v1_5 * 4) + D_80085244);
                        } else {
                            var_v1_3 = 0x38000;
                        }
                        if (*(u16 *)((s8 *)D_801731C0 + 0x22) & 0x10) {
                            var_v1_3 = -var_v1_3;
                        }
                        *(s32 *)((s8 *)D_801731C0 + 0xC) = var_v1_3;
                        temp_a0 = *(u16 *)((s8 *)arg0 + 6);
                        if ((((temp_a0 != 0xB) | (temp_a0 != 0x12)) != 0) || (temp_a0 != 0x13)) {
                            func_8004C86C(0x32, 0x5D);
                        }
                        break;
                    }
                }
            }
        } while (--i != 0);
    }
}

