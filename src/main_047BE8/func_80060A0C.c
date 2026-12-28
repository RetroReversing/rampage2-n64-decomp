#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80060908(void);
s32 func_80060964(u16, u16);

typedef struct {
    u16 a;
    u16 b;
} S800D4DF8;

extern u16 D_80085BAC[];
extern s32 D_8008F980;
extern S800D4DF8 D_800D4DF8[];
extern u16 D_801201A2;
extern s32 D_80169710;
extern s32 D_8016971C;

void func_80060A0C(s32 arg0) {
    s32 i;
    u16 *p2;
    S800D4DF8 *p1;
    s32 flag;

    if (D_8008F980 == 0) {
        i = 0;
        func_80060908();
        flag = arg0 & 0xFFFF;
        D_8016971C = D_80169710;
        D_80169710 = 0;
        p2 = D_80085BAC;
        p1 = D_800D4DF8;
        do {
            D_80169710 |= (func_80060964(i, (flag && D_801201A2 == 0) ? p1->b : 0) & 0xFFFF) << *p2;
            p1++;
            p2++;
            i++;
        } while (i < 3);
    }
}

