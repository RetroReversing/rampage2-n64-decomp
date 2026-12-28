#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8001F224(void);
void func_80026278(void);
void func_80027240(void);
void func_80027468(s32, s32);
void func_80027B98(void);
void func_80028E18(void *);

extern u16 D_800813E6;
extern s32 D_800857E0;
extern s32 D_800857F4;
extern u16 D_800DE298;
extern u8 D_80153F94[];
extern u16 D_80159210;
extern s32 D_801731A8;
extern s32 D_8018CF84;

void func_80026F44(void) {
    u8 *p;
    s32 *cnt;

    D_801731A8 = 7;
    func_80026278();
    func_80027B98();
    func_8001F224();
    switch (D_8018CF84) {
    case 1:
    case 2:
    case 4:
        {
            s32 *flags = &D_800857E0;
            *flags |= 0x80;
            if (D_80159210 == 1) {
                D_800857F4 = 0x2D;
            } else {
                D_800857F4 = 0x3C;
            }
            func_80027468(4, 4);
        }
        break;
    case 8:
    case 0x10:
    case 0x20:
        {
            s32 *flags = &D_800857E0;
            *flags |= 0x5C0;
            D_800857F4 = 0x14;
            func_80027468(4, 4);
            func_80027240();
        }
        break;
    case 0x40:
    case 0x80:
    case 0x100:
        D_800857F4 = 0x3C;
        D_800857E0 |= 0x4C0;
        func_80027468(4, 4);
        break;
    case 0x200:
    case 0x400:
    case 0x800:
        {
            s32 *flags;
            if (D_80159210 == 1) {
                D_800857F4 = 0x1E;
            } else {
                D_800857F4 = 0x2D;
            }
            flags = &D_800857E0;
            *flags |= 0x440;
            func_80027468(4, 4);
        }
        break;
    case 0x1000:
    case 0x2000:
    case 0x4000:
        D_800DE298 = D_800813E6;
        D_800813E6 = 1;
        D_800857F4 = 0x2D;
        D_800857E0 |= 0xC0;
        func_80027468(4, 4);
        cnt = &D_801731A8;
        do {
            p = D_80153F94 + *cnt * 0x21C;
            if (*(u16 *)(p + 0x58) & 1) {
                *(s16 *)(p + 0x184) = 0;
                *(s32 *)(p + 0xF0) = 0;
                *(s32 *)(p + 8) = 0x440000;
                func_80028E18(p);
            }
            (*cnt)--;
        } while (*cnt != 0);
        break;
    }
}

