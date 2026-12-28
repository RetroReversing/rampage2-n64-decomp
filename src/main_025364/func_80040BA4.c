#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80040CD8(s32, void *);
void func_80040EEC(s16, void *);
extern struct { u8 *value; } D_801731C0;

void func_80040BA4(void *arg0) {
    u8 *temp_s1;
    s32 a0;
    s16 a1;
    s16 v1;
    u16 t;

    temp_s1 = D_801731C0.value;
    D_801731C0.value = *(u8 **)arg0;
    if (*(u16 *)((u8 *)arg0 + 0x30) == 0 && *(u16 *)((u8 *)arg0 + 0x28) != 0) {
        u16 t_a1;
        *(u16 *)((u8 *)arg0 + 0x30) = 0x3C;
        t_a1 = *(u16 *)((u8 *)arg0 + 0x32) + 1;
        *(u16 *)((u8 *)arg0 + 0x32) = t_a1;
        func_80040CD8(t_a1 & 0xFFFF, arg0);
        if (*(u16 *)((u8 *)arg0 + 0x32) >= 4) {
            func_80040EEC(2, arg0);
        }
    } else {
        a0 = *(s32 *)(D_801731C0.value + 0x84) + *(s32 *)(D_801731C0.value + 0xC);
        *(s32 *)(D_801731C0.value + 0xC) = a0;
        *(s32 *)(D_801731C0.value + 0x14) += a0;
        v1 = *(s16 *)((u8 *)arg0 + 0x38);
        a1 = *(s16 *)(D_801731C0.value + 0x14);
        a0 = a1 - v1;
        if (a0 < 0) {
            a0 = v1 - a1;
        }
        if (a0 < 0x32) {
            if (*(s32 *)(D_801731C0.value + 0xC) != 0) {
                *(s32 *)(D_801731C0.value + 0x84) = 0;
            } else {
                *(s32 *)(D_801731C0.value + 0xC) = 0x3500;
            }
        } else {
            s32 val;
            a0 = v1 + 0x32;
            val = 0x300;
            if (a0 < a1) {
                val = -0x300;
            }
            *(s32 *)(D_801731C0.value + 0x84) = val;
        }
    }
    t = *(u16 *)((u8 *)arg0 + 0x30);
    if (t != 0) {
        *(u16 *)((u8 *)arg0 + 0x30) = t - 1;
    }
    *(u16 *)((u8 *)arg0 + 0x28) = 0;
    D_801731C0.value = temp_s1;
}

