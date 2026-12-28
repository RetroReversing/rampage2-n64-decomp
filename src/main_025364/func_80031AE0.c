#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80001414(s32, s32);
void *func_80023E44();
void *func_800306EC();
void func_80031A50();
s32 func_80031D84(void *, void *);
void *func_80031D8C(u16 *, void **);
s32 func_800325A0(void *, void *, s32 **);
void *func_80032B14(void *);
u8 *func_8003DBCC(s32 *);
extern s32 D_800871B8;
extern void *D_80158CD0;
extern u16 D_80159390;
extern s16 D_801696D4;
extern struct { s32 value; } D_801731A0;
extern s32 D_801731A8;
extern s32 D_801731C8;
extern void *D_801731DC;
extern s16 D_8017321C;
extern s32 D_8018CF84;

void func_80031AE0(void) {
    u8 *temp_fp;
    u8 *var_s2;
    u8 *var_s6;
    u8 *var_s1;
    s32 temp_v0;
    s32 temp_v0_7;
    s32 temp_v0_8;
    u16 *var_s7;
    u16 temp_v0_3;
    void **var_s5;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    struct { s32 value; } *pa;

    if (D_8018CF84 == 0) {
        pa = &D_801731A0;
        func_80031A50();
        temp_fp = func_8003DBCC(&D_800871B8);
        temp_v0 = func_80001414(0xA, 0);
        pa->value = temp_v0;
        if (temp_v0 != 0) {
            pa->value = temp_v0 - 1;
        }
        var_s5 = &D_80158CD0;
        var_s7 = &D_80159390;
        D_801731A8 = 0x1C;
        var_s6 = temp_fp + (pa->value * 0x10);
        temp_v0_2 = func_800306EC();
        *(s16 *)((u8 *)temp_v0_2 + 0x10) = -0x190;
        *(s16 *)((u8 *)temp_v0_2 + 0x14) = -0x190;
        for (;;) {
            temp_v0_3 = *(u16 *)((u8 *)var_s7 + 0xA);
            D_801731C8 = (s32)temp_v0_3;
            if (temp_v0_3 != 0) {
                var_s2 = var_s6 + 4;
                var_s1 = (u8 *)var_s5 + 4;
loop_6:
                temp_v0_4 = func_80031D8C(var_s7, var_s5);
                if (temp_v0_4 != NULL) {
                    if (*(u16 *)((u8 *)temp_v0_4 + 0x14) != 0) {
                        *(s32 *)((u8 *)temp_v0_2 + 0x20) = 0;
                    } else {
                        temp_v0_5 = func_80032B14(temp_v0_4);
                        func_80031D84(temp_v0_5, temp_v0_2);
                        *(s32 *)((u8 *)temp_v0_2 + 0x20) = (s32)(*(u16 *)((u8 *)temp_v0_5 + 8) - 1);
                    }
                    if (D_8017321C == 1) {
                        if (*(u16 *)(var_s2 + 6) == 0) {
                            goto block_13;
                        }
                        goto block_17;
                    }
block_13:
                    func_800325A0(temp_v0_4, temp_v0_2, (s32 **)var_s5);
                    *(s32 **)((u8 *)temp_v0_2 + 0x28) = *(s32 **)var_s6;
                    *(s32 *)((u8 *)temp_v0_2) = (s32)**(s32 ***)var_s6;
                    *(s32 *)((u8 *)temp_v0_2 + 0xC) = 0x780;
                    D_801731DC = temp_v0_2;
                    temp_v0_6 = func_80023E44();
                    if (temp_v0_6 != NULL) {
                        *var_s5 = temp_v0_6;
                        if (*(u16 *)((u8 *)temp_v0_4 + 4) != 2) {
                            *(u16 *)((u8 *)temp_v0_6 + 0x22) = *(u16 *)((u8 *)temp_v0_6 + 0x22) & 0xFFEF;
                        }
                        *(void ***)((u8 *)temp_v0_6 + 0x90) = var_s5;
                        *(u16 *)(var_s1 + 0x18) = *(u16 *)(var_s2 + 8);
                        *(u16 *)(var_s1 + 2) = *(u16 *)(var_s2 + 0);
                        *(u16 *)(var_s1 + 6) = *(u16 *)(var_s2 + 2);
                        *(u16 *)(var_s1 + 8) = *(u16 *)(var_s2 + 4);
                        *(u16 *)(var_s1 + 4) = *(u16 *)(var_s2 + 6);
                        *(u16 *)(var_s1 + 0x16) = *(u16 *)(var_s2 + 0xA);
                        *(void ***)((u8 *)temp_v0_4 + 0xC) = var_s5;
                        *(void **)(var_s1 + 0xC) = temp_v0_4;
                        *(s16 *)(var_s1 + 0x14) = -1;
                        *(s16 *)var_s1 = 1;
                        goto block_17;
                    }
                } else {
block_17:
                    var_s1 += 0x30;
                    var_s2 += 0x10;
                    var_s5 += 12;
                    var_s6 += 0x10;
                    if (*(u16 *)var_s2 == 0) {
                        var_s2 = temp_fp + 4;
                        var_s6 = temp_fp;
                    }
                    temp_v0_7 = D_801731A8 - 1;
                    D_801731A8 = temp_v0_7;
                    if (temp_v0_7 != 0) {
                        temp_v0_8 = D_801731C8 - 1;
                        D_801731C8 = temp_v0_8;
                        if (temp_v0_8 == 0) {
                            goto block_21;
                        }
                        goto loop_6;
                    }
                }
            } else {
block_21:
                var_s7 += 706;
                if (*var_s7 != 0) {
                    continue;
                }
            }
            break;
        }
        D_801696D4 = 0x1C - D_801731A8;
    }
}

