#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80109BC0 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80032F30 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80054D30 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u32 b31 : 1;
    u32 b30 : 1;
    u32 rest : 30;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Item54D30;

typedef struct {
    char pad0[0x18];
    Item54D30 *m18;
} Table54D30;

extern u32 D_80090C94;
extern Table54D30 *D_800CE90C;

Item54D30 *func_80066380(s32 arg0) {
    Item54D30 *temp_v1;

    if (arg0 > 0 && D_80090C94 >= (u32)arg0) {
        temp_v1 = &D_800CE90C->m18[(u8)(arg0 - 1)];
        if (temp_v1->b30) {
            return temp_v1;
        }
    }
    return NULL;
}

