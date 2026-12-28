#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_801203E4;
extern u8 D_80158E0C[];

s32 func_8004175C(u8 *arg0, void **arg1) {
    u16 t;
    u16 idx;
    u16 var;
    u8 *e;
    u16 orig;

    t = D_801203E4;
    if (t == 0) {
        return 0;
    }
    orig = *(u16 *)(arg0 + 0x1B2);
    idx = orig;
    if (--idx == 0) {
        idx = t;
    }
    var = orig;
    var++;
    if (var > t) {
        var = 1;
    }
    e = D_80158E0C + idx * 0x584;
    if (*(u16 *)(e + 0x14) != 0) {
        goto s2;
    }
    if (*(u16 *)(arg0 + 0x1B4) > *(u16 *)e) {
        goto s2;
    }
    if (*(s16 *)(arg0 + 0x120) < *(s16 *)(e + 4)) {
        goto s2;
    }
    if (!(*(s16 *)(arg0 + 0x120) < *(s16 *)(e + 0xE))) {
        *arg1 = e;
        return 1;
    }
s2:
    e = D_80158E0C + var * 0x584;
    if (*(u16 *)(e + 0x14) != 0) {
        *arg1 = e;
        return 0;
    }
    if (*(u16 *)(arg0 + 0x1B4) > *(u16 *)e) {
        *arg1 = e;
        return 0;
    }
    if (*(s16 *)(arg0 + 0x120) < *(s16 *)(e + 4)) {
        *arg1 = e;
        return 0;
    }
    if (*(s16 *)(arg0 + 0x120) < *(s16 *)(e + 0xE)) {
        *arg1 = e;
        return 0;
    }
    *arg1 = e;
    return 1;
}

