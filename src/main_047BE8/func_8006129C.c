#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 __osMotorAccess(void *, s32);
extern u8 D_80158C04[];
extern u8 D_80159248[];

void func_8006129C(s32 arg0) {
    s32 t;

    t = arg0 * 3;
    __osMotorAccess((void *)(D_80159248 + (((t * 4) + arg0) * 8)), 1);
    *(s32 *)(D_80158C04 + t * 16) = 1;
}

