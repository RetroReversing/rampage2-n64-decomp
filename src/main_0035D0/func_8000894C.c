#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8000880C(void);
void func_8000889C(void);
void func_80000E14(void *);
void func_800007B8(void);
unsigned int func_80000450(void);
void func_800010CC(s32, s16, s16, s32, s32, s32, s32, s32);
s8 *func_80001670(s8 *, s32, s32);
void *func_800306EC(void);
void *func_80023E44(u16);
void func_80050988(s32);
void func_8005E368(s32);
extern s8 D_800828FC[];
extern s8 D_800934EC[];
extern s8 D_80093508[];
extern s8 D_80081220[];
extern s32 D_800828E0;
extern s32 D_800828F8;
extern s16 D_8008D140;
extern s16 D_800D4E66;
extern u32 D_800DE2D0;
extern s16 D_800DE2F6;
extern u16 D_80120090;
extern s16 D_80120158;
extern s16 D_801696F0;
extern s16 D_80169720;
extern s32 *D_80169764;
extern void *volatile D_801731C0;
extern s32 D_8018CF84;

void func_8000894C(void) {
    s32 hours;
    s32 mins;
    u8 pm;
    s8 *p;
    void *v;

    func_8000880C();
    D_80120158 = 1;
    func_8005E368(0);
    D_800DE2F6 = 0x676;
    if (D_8018CF84 == 0) {
        func_80050988(1);
    } else {
        v = func_800306EC();
        *(s16 *)((s8 *)v + 0x10) = 0xC8;
        *(s16 *)((s8 *)v + 0x14) = 0x3C;
        *(s32 *)((s8 *)v + 0) = 0x41003E84;
        *(s32 *)((s8 *)v + 0x20) = 0x7000;
        *(u16 *)((s8 *)v + 6) |= 0x20;
        D_801731C0 = func_80023E44(*(u16 *)((s8 *)v + 6));
        *(s16 *)((s8 *)D_801731C0 + 0x70) = 0x410;
    }
    D_800DE2F6 = 0x679;
    func_8000889C();
    D_800DE2F6 = 0x677;
    p = func_80001670(D_800828FC, D_8008D140 + 1, 0);
    *p++ = ' ';
    *p++ = ' ';
    *p++ = ' ';
    *p++ = ' ';
    *p++ = 'T';
    *p++ = 'I';
    *p++ = 'M';
    *p++ = 'E';
    *p++ = ' ';
    hours = D_800DE2D0 / 3600;
    mins = (D_800DE2D0 % 3600) / 60;
    pm = 0;
    if (hours >= 12) {
        pm = 1;
        hours -= 12;
    }
    if (hours == 0) {
        hours = 12;
    }
    p = func_80001670(p, hours, 0);
    *p = ':';
    p = func_80001670(p + 1, mins, 2);
    *p++ = ' ';
    if (pm) {
        *p = 'P';
    } else {
        *p = 'A';
    }
    p++;
    *p = 'M';
    *(p + 1) = 0;
    func_80000E14(&D_800828E0);
    D_80169764 = &D_800828F8;
    func_800007B8();
    D_800D4E66 = 1;
    D_80169720 = 0x12C;
    if (D_80120090 == 0x200) {
        D_80169720 = -0x1E;
        func_800010CC((s32)D_800934EC, 0xC8, 0xCD, 1, 0x87, (s32)D_80081220, 0, 0x400);
        func_800010CC((s32)D_80093508, 0xC8, 0xD7, 1, 0x87, (s32)D_80081220, 0, 0x400);
    }
    D_801696F0 = func_80000450();
    D_80120158 = 0;
    func_8005E368(1);
}

