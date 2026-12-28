#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} Entry;

s32 func_8001279C();
s32 func_8001284C();
s32 func_80012A20();
s32 func_80012BC0();
s32 func_80012D48();
s32 func_80012F4C();
s32 func_80013174();
s32 func_800132E8();
s32 func_80013408();
s32 func_80013610();
s32 func_800137F4();
s32 func_8001391C();
s32 func_80013A1C();
s32 func_80014E8C();
s32 func_800157F4();
s32 func_8004D8A8();
s32 func_8004EBC8();
extern Entry D_800D4958[21];
extern s32 D_801731C0;
extern s16 D_80173ACA;

u16 func_80015304(s32 arg0, u16 arg1, u16 arg2, s16 arg3, s16 arg4) {
    s32 saved;
    Entry *p;
    u16 i;

    saved = D_801731C0;
    if (D_80173ACA >= 0x15) {
        return 1;
    }
    D_80173ACA++;
    p = D_800D4958;
    i = 1;
    while (p->f0 != 0) {
        p++;
        if (++i >= 0x15) {
            return 1;
        }
    }
    func_800157F4(p);
    p->f4 = D_801731C0;
    i = 1;
    switch (arg2) {
    case 1:
        i = func_8001284C(arg1, arg2, p);
        break;
    case 2:
        i = func_80013610(arg2, p);
        break;
    case 8:
        i = func_80012D48(arg2, p);
        break;
    case 11:
        i = func_80012F4C(arg2, p);
        break;
    case 12:
        i = func_80013408(arg2, p);
        break;
    case 3:
        i = func_800137F4(arg2, p);
        break;
    case 4:
        i = func_8001391C(arg2, p);
        break;
    case 5:
        i = func_80013A1C(arg0, arg2, p);
        break;
    case 6:
        i = func_80014E8C(arg1, arg2, p);
        break;
    case 7:
        i = func_8004D8A8(arg0, arg1, arg2, p);
        break;
    case 9:
        i = func_8001279C(arg1, arg2, arg3, arg4, p);
        break;
    case 21:
        i = func_8004EBC8(arg1, arg2, p, 0);
        break;
    case 22:
        i = func_8004EBC8(arg1, arg2, p, 1);
        break;
    case 18:
        i = func_80012BC0(arg1, arg2, p);
        break;
    case 17:
        i = func_80012A20(arg1, arg2, p);
        break;
    case 23:
        i = func_80013174(arg2, p);
        break;
    case 19:
        i = func_800132E8(arg2, p);
        break;
    }
    if (i == 1) {
        D_80173ACA--;
    }
    D_801731C0 = saved;
    return i;
}

