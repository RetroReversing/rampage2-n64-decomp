#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 __osMotorAccess(void *, s32);
s32 func_8005C3C0(s32, void *);
extern u8 D_80158BF8[];
extern u8 D_80158C00[];
extern u8 D_80158C04[];
extern u8 D_80159248[];

void func_80061148(void) {
    s32 i;
    s64 one;
    s32 off;
    u8 *rec;
    u8 *p;

    i = 0;
    one = 1;
    rec = D_80158BF8;
    p = D_80159248;
    off = 0;
    do {
        *(s32 *)(D_80158C00 + off) = 0;
        *(s32 *)(D_80158C04 + off) = 0;
        *(s64 *)rec = 0;
        if (func_8005C3C0(i, p) == 0) {
            *(s64 *)rec = one;
            __osMotorAccess(p, 0);
            __osMotorAccess(p, 0);
            __osMotorAccess(p, 0);
        }
        rec += 0x30;
        p += 0x68;
        i++;
        off += 0x30;
    } while (i < 3);
}

