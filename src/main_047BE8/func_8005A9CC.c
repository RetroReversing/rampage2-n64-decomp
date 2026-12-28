#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8001F098(s32); /* matched callee */
void func_8001F0B8(s32); /* matched callee */
s32 func_8005D558(void);
s32 func_8005D5A0(s32 *);
void func_8005DA28(s32 *);
extern u16 D_800813E2;
extern u16 D_800813E4;
extern u16 D_800813E6;
extern u16 D_800813E8;
extern u16 D_800813EA;
extern s32 D_800D4DF8[];
extern s32 D_800D5718;
extern u8 D_800D5758[];
extern u16 D_800D5796[];
extern u16 D_800D5798[];
extern u16 D_800D579A[];
extern u16 D_800D57AE[];
extern u8 D_800D579C[];
extern u16 D_800D57BE[];
extern u16 D_800D57C0[];
extern u16 D_800D57C2[];
extern u16 D_800D57C4[];
extern u16 D_800D57C6[];
extern u16 D_800DE2C4;
extern u16 D_8015416A;
extern u16 D_8016A9CC;
extern u8 D_8016A9CD;
extern u16 D_8018CF8C[];

void func_8005A9CC(void) {
    s32 best_idx;
    s32 best_val;
    s32 *flag_ptr;
    s32 i;
    s32 j;
    s32 offset;
    s32 val;
    u16 *src16;
    u16 *dst16;
    u8 *src8;
    s32 *dst32;
    s32 idx_u16;
    u16 v;
    s32 limit = 0x989680;

    best_idx = 0;
    if (func_8005D558() == 0) {
        if (func_8005D5A0(&D_800D5718) != 0) {
            func_8005DA28(&D_800D5718);
            return;
        }
        best_val = -1;
        i = 0;
        offset = 0;
        flag_ptr = (s32 *)((u8 *)&D_800D5718 + 4);
        do {
            if (*flag_ptr == 0) {
                val = *(s16 *)(D_800D5758 + offset);
                if (best_val < val) {
                    if (val < limit) {
                        best_idx = i;
                        best_val = val;
                    }
                }
            }
            offset += 0x70;
            i++;
            flag_ptr++;
        } while (i < 6);
        j = 0;
        if (best_val != -1) {
            dst16 = D_8018CF8C;
            src16 = (u16 *)((u8 *)D_800D57AE + best_idx * 0x70);
            do {
                *dst16++ = *src16++;
                j++;
            } while (j < 7);
            j = 0;
            dst32 = D_800D4DF8;
            src8 = D_800D579C + best_idx * 0x70;
            do {
                *dst32++ = *src8++;
                j++;
            } while (j < 3);
            idx_u16 = best_idx * 0x38;
            D_8016A9CC = D_800D5796[idx_u16];
            v = D_800D5798[idx_u16];
            D_8015416A = v;
            D_800813E6 = D_800D579A[idx_u16];
            D_800813E8 = D_800D57BE[idx_u16];
            D_800DE2C4 = D_800D57C0[idx_u16];
            D_800813E2 = D_800D57C2[idx_u16];
            D_800813E4 = D_800D57C4[idx_u16];
            D_800813EA = D_800D57C6[idx_u16];
            func_8001F0B8(v & 0xFF);
            func_8001F098((s32)D_8016A9CD);
        }
    }
}

