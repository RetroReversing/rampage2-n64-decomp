#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 __osMotorAccess(void *, s32);
void func_8005C3C0(s32, void *);
extern u8 D_80158C00[];
extern u8 D_80158C04[];
extern s32 D_80159248[];

void func_8006170C(s32 *arg0) {
    s32 i;
    s32 off;
    s32 temp;
    s32 one;
    s32 *p;

    i = 0;
    one = 1;
    off = 0;
    p = D_80159248;
    do {
        temp = *arg0 & (one << i);
        if (temp) {
            func_8005C3C0(i, p);
            func_8005C3C0(i, p);
            __osMotorAccess(p, 0);
            __osMotorAccess(p, 0);
            __osMotorAccess(p, 0);
            __osMotorAccess(p, 0);
        }
        *(s32 *)(D_80158C00 + off) = 0;
        *(s32 *)(D_80158C04 + off) = 0;
        off += 0x30;
        i++;
        p += 26;
    } while (i < 3);
}

