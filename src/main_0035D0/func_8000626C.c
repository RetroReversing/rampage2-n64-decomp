#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800010CC();
s32 func_8001F310();
s32 func_800246DC();
extern char D_80080F20[];
extern char D_8008772C[];
extern s32 *D_80087748;
extern u16 *D_800D4E60;
extern u16 D_800D4E66;
extern s32 D_800DE290;
extern s16 D_800DE2C4;
extern char D_80153F94[];
extern s16 D_80155524;
extern u16 D_80159210;
extern u16 D_80169720;

void func_8000626C(void) {
    s32 *var_a0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    u16 temp_v0;
    u16 temp_v1_10;
    u32 temp_v1;
    u32 temp_v1_4;
    u32 temp_v1_7;
    void *temp_a0;
    
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_8;
    void *temp_v1_9;

    var_s1 = 1;
    for (var_s0_2 = 0; var_s0_2 < 3; var_s0_2++) {
        temp_a0 = (func_8001F310(var_s0_2 + 1) * 0x21C) + D_80153F94;
        if (*(u16 *)temp_a0 != 0) {
            temp_a1 = *(s32 **)((s8 *)temp_a0 + 0xA4);
            temp_v1 = *(u32 *)((s8 *)temp_a1 + 0x64);
            if (temp_v1 < *(u16 *)((s8 *)temp_a0 + 0x20)) {
                *(u32 *)((s8 *)temp_a1 + 0x64) = temp_v1 + 1;
                temp_v1_2 = *(s32 **)((s8 *)temp_a0 + 0xA4);
                var_s1 = 0;
                if (*(u32 *)((s8 *)temp_v1_2 + 0x44) < 0x46U) {
                    *(u32 *)((s8 *)temp_v1_2 + 0x44) = (*(u32 *)((s8 *)temp_v1_2 + 0x64) * 2) + 0xB;
                    temp_v1_3 = *(s32 **)((s8 *)temp_a0 + 0xA4);
                    *(s16 *)((s8 *)temp_v1_3 + 0x18) = 0xCC - *(u32 *)((s8 *)temp_v1_3 + 0x44);
                }
            }
            temp_a1_2 = *(s32 **)((s8 *)temp_a0 + 0xA8);
            temp_v1_4 = *(u32 *)((s8 *)temp_a1_2 + 0x64);
            if (temp_v1_4 < *(u16 *)((s8 *)temp_a0 + 0x24)) {
                *(u32 *)((s8 *)temp_a1_2 + 0x64) = temp_v1_4 + 1;
                temp_v1_5 = *(s32 **)((s8 *)temp_a0 + 0xA8);
                var_s1 = 0;
                if (*(u32 *)((s8 *)temp_v1_5 + 0x44) < 0x46U) {
                    *(u32 *)((s8 *)temp_v1_5 + 0x44) = (*(u32 *)((s8 *)temp_v1_5 + 0x64) * 2) + 0xB;
                    temp_v1_6 = *(s32 **)((s8 *)temp_a0 + 0xA8);
                    *(s16 *)((s8 *)temp_v1_6 + 0x18) = 0xCC - *(u32 *)((s8 *)temp_v1_6 + 0x44);
                }
            }
            temp_a1_3 = *(s32 **)((s8 *)temp_a0 + 0xAC);
            temp_v1_7 = *(u32 *)((s8 *)temp_a1_3 + 0x64);
            if (temp_v1_7 < *(u16 *)((s8 *)temp_a0 + 0x26)) {
                *(u32 *)((s8 *)temp_a1_3 + 0x64) = temp_v1_7 + 1;
                temp_v1_8 = *(s32 **)((s8 *)temp_a0 + 0xAC);
                var_s1 = 0;
                if (*(u32 *)((s8 *)temp_v1_8 + 0x44) < 0x46U) {
                    *(u32 *)((s8 *)temp_v1_8 + 0x44) = (*(u32 *)((s8 *)temp_v1_8 + 0x64) * 2) + 0xB;
                    temp_v1_9 = *(s32 **)((s8 *)temp_a0 + 0xAC);
                    *(s16 *)((s8 *)temp_v1_9 + 0x18) = 0xCC - *(u32 *)((s8 *)temp_v1_9 + 0x44);
                }
            }
        }
    }
    temp_v0 = D_80169720 - 1;
    D_80169720 = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        D_800D4E66 += 1;
        func_800246DC(0x400);
    }
    if (var_s1 == 1 && D_800DE290 == var_s1) {
        D_800DE290 = 0;
        if (D_80159210 >= 2U) {
            temp_v1_10 = *D_800D4E60;
            if (temp_v1_10 == 7) {
                if (D_800DE2C4 == 0x688) {
                    var_a0 = D_80087748;
                } else {
                    var_a0 = (s32 *)"NOOB MYUKUS";
                    if (D_800DE2C4 == 0x68B) {
                        var_a0 = (s32 *)"??????";
                    }
                }
            } else {
                var_a0 = *(s32 **)(D_8008772C + (temp_v1_10 * 4));
            }
            func_800010CC(var_a0, 0xC8, 0x64, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
            func_800010CC("WINS", 0xC8, 0x8C, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
        }
        var_s0_2 = 0;
        do {
            temp_a0 = (func_8001F310(var_s0_2 + 1) * 0x21C) + D_80153F94;
            if (*(u16 *)temp_a0 != 0) {
                *(s16 *)((s8 *)temp_a0 + 0x20) = 0;
                *(s16 *)((s8 *)temp_a0 + 0x24) = 0;
                *(s16 *)((s8 *)temp_a0 + 0x26) = 0;
            }
            var_s0_2 += 1;
        } while (var_s0_2 < 3);
    }
}
