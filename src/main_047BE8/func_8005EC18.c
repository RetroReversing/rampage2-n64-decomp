#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 *func_8005DFF0();
void func_80060D70();
s32 func_8005EB80();
extern char D_8011FFE0[];
extern char D_8F7CB0[];
extern char D_9312A0[];
extern char D_96B8D0[];
extern char D_9A6200[];
extern char D_9E0D30[];
extern char D_A1CFE0[];
extern char D_A57570[];
extern char D_A908B0[];
extern char D_B45660[];
extern char D_B756C0[];
extern char D_BA1DC0[];
extern char D_BA7B90[];
extern char D_BADCA0[];
extern char D_BB3A90[];
extern char D_BB8FE0[];
extern char D_BBEC30[];
extern char D_BC5990[];
extern char D_BCD0A0[];

void func_8005EC18(s32 arg0, s32 arg1) {
    s32 *var_s0;
    s32 temp_s0;
    u32 var_s1;

    if (*(s32 *)(D_8011FFE0 + (arg0 * 8)) == 0) {
        switch (arg1) {
        case 2:
            var_s0 = D_9E0D30;
            var_s1 = D_A1CFE0 - (s32) &D_9E0D30;
            break;
        case 6:
            var_s0 = D_A1CFE0;
            var_s1 = D_A57570 - (s32) &D_A1CFE0;
            break;
        case 12:
            var_s0 = D_9312A0;
            var_s1 = D_96B8D0 - (s32) &D_9312A0;
            break;
        case 4:
            var_s0 = D_96B8D0;
            var_s1 = D_9A6200 - (s32) &D_96B8D0;
            break;
        case 8:
            var_s0 = D_9A6200;
            var_s1 = D_9E0D30 - (s32) &D_9A6200;
            break;
        case 10:
            var_s0 = D_A57570;
            var_s1 = D_A908B0 - (s32) &D_A57570;
            break;
        case 14:
            var_s0 = D_8F7CB0;
            var_s1 = D_9312A0 - (s32) &D_8F7CB0;
            break;
        case 21:
            var_s0 = D_A908B0;
            var_s1 = D_B45660 - (s32) &D_A908B0;
            break;
        case 30:
            var_s0 = D_B45660;
            var_s1 = D_B756C0 - (s32) &D_B45660;
            break;
        case 31:
            var_s0 = D_B756C0;
            var_s1 = D_BA1DC0 - (s32) &D_B756C0;
            break;
        case 38:
            var_s0 = D_BA1DC0;
            var_s1 = D_BA7B90 - (s32) &D_BA1DC0;
            break;
        case 39:
            var_s0 = D_BA7B90;
            var_s1 = D_BADCA0 - (s32) &D_BA7B90;
            break;
        case 40:
            var_s0 = D_BADCA0;
            var_s1 = D_BB3A90 - (s32) &D_BADCA0;
            break;
        case 35:
            var_s0 = D_BB3A90;
            var_s1 = D_BB8FE0 - (s32) &D_BB3A90;
            break;
        case 36:
            var_s0 = D_BB8FE0;
            var_s1 = D_BBEC30 - (s32) &D_BB8FE0;
            break;
        case 37:
            var_s0 = D_BBEC30;
            var_s1 = D_BC5990 - (s32) &D_BBEC30;
            break;
        case 41:
            var_s0 = D_BC5990;
            var_s1 = D_BCD0A0 - (s32) &D_BC5990;
            break;
        }
        temp_s0 = func_8005DFF0(var_s1);
        *(s32 *)(D_8011FFE0 + (arg0 * 8)) = temp_s0;
        func_80060D70((s32) var_s0, var_s1, temp_s0);
        func_8005EB80(temp_s0 + *(s32 *)temp_s0, temp_s0, 0x04000000);
    }
}

