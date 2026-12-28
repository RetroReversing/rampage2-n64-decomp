#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void func_8002D230(s32);
extern void func_8002D33C(void *);
extern void func_8002E080(void *);
extern void func_8002E40C(void *);
extern s32 func_8002D0B0(void *);
extern s32 func_8002D77C(void *);
extern void func_80037DDC(void *, void *);
extern s32 D_800967AC;
extern s32 D_80096BE8;
extern s32 D_80096EC4;
extern s32 D_80097204;
extern s32 D_800A2E24;
extern s32 D_800A3158;
extern s32 D_800A3434;
extern s32 D_800A3774;
extern u16 D_80159210;
extern void * volatile D_801731C0;

void func_8002B6B8(void *arg0) {
    void *tmp;

    if (*(u16 *)((u8 *)D_801731C0 + 0x6C) & 0x80) {
        if (D_80159210 == 0) {
            func_8002E080(arg0);
            return;
        }
        func_8002E40C(arg0);
        func_8002D230(0x36000);
        *(s32 *)((u8 *)arg0 + 0x30) = 0;
        *(s32 *)((u8 *)D_801731C0 + 0x10) = 0;
        return;
    }
    if (*(u16 *)((u8 *)arg0 + 0xC) != 2) {
        func_8002D230(0x36000);
        if (*(u16 *)((u8 *)arg0 + 0x3A) == 2) {
            *(u16 *)((u8 *)arg0 + 0xC) = 2;
            tmp = D_801731C0;
            *(s32 *)((u8 *)tmp + 0xC) = *(s32 *)((u8 *)tmp + 0xC) >> 2;
            *(s32 *)((u8 *)D_801731C0 + 0x10) = 0;
            *(s32 *)((u8 *)arg0 + 0x30) = 0;
            *(u16 *)((u8 *)arg0 + 0x3A) = 0;
            if (*(u16 *)((u8 *)arg0 + 6) == 0x11) {
                func_80037DDC(&D_800A3158, D_801731C0);
            } else {
                func_80037DDC(&D_80096BE8, D_801731C0);
            }
            return;
        }
        if ((func_8002D0B0(arg0) & 0xFFFF) == 1) {
            *(u16 *)((u8 *)arg0 + 0xC) = 2;
            tmp = D_801731C0;
            *(s32 *)((u8 *)tmp + 0xC) = *(s32 *)((u8 *)tmp + 0xC) >> 2;
            *(s32 *)((u8 *)D_801731C0 + 0x10) = 0;
            *(s32 *)((u8 *)arg0 + 0x30) = 0;
            if (*(u16 *)((u8 *)arg0 + 6) == 0x11) {
                func_80037DDC(&D_800A3434, D_801731C0);
            } else {
                func_80037DDC(&D_80096EC4, D_801731C0);
            }
            return;
        }
        if (*(u16 *)((u8 *)arg0 + 6) == 0x11) {
            func_80037DDC(&D_800A2E24, D_801731C0);
        } else {
            func_80037DDC(&D_800967AC, D_801731C0);
        }
        if ((func_8002D77C(arg0) & 0xFFFF) == 1) {
            *(u16 *)((u8 *)arg0 + 0xC) = 0;
            *(s32 *)((u8 *)D_801731C0 + 0xC) = 0;
            *(s32 *)((u8 *)(*(void **)&D_801731C0) + 0x10) = 0;
            *(s32 *)((u8 *)arg0 + 0x30) = 0;
            func_8002D33C(arg0);
            *(s16 *)((u8 *)arg0 + 0xA) = 1;
            if (*(u16 *)((u8 *)arg0 + 6) == 0x11) {
                func_80037DDC(&D_800A3774, D_801731C0);
            } else {
                func_80037DDC(&D_80097204, D_801731C0);
            }
        }
    }
}

