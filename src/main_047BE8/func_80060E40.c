#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; s32 c; } S3;
s32 func_80061230(u8, s32, s32, s32);
extern S3 D_800C2010;
extern u16 D_80120090;
extern u16 D_8012011E;
extern s32 D_8018EFCC[];

void func_80060E40(u16 *arg0, s32 arg1, s32 arg2) {
    S3 local;
    s32 idx;
    u16 v;

    local = D_800C2010;
    if (((arg0 == NULL) | (arg1 == 0)) != 0) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    if ((D_80120090 != 0x150) & (D_80120090 != 0x240)) {
        return;
    }
    if (D_8012011E == 1) {
        return;
    }
    v = *arg0;
    if (v != 0) {
        idx = D_8018EFCC[v] - 1;
        if (idx >= 0) {
            func_80061230(*((u8 *)&((s32 *)&local)[idx] + 3), arg1 & 0xFF, arg2 & 0xFF, 0);
        }
    }
}
