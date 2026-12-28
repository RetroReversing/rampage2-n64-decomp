#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800574B0 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct { u32 flag : 1; u32 rest : 31; char pad[0x14]; } Elem18;
typedef struct { char pad[0x18]; Elem18 *list; } Obj18;
Obj18 *func_80062974(void);
extern u32 D_80090C94;
extern char D_800CE960[];

char *func_80068B00(void) {
    Obj18 *obj;
    s32 i;
    s32 n;

    obj = func_80062974();
    n = (D_80090C94 >= 0x80) ? 0x7F : D_80090C94;
    if (obj != NULL) {
        for (i = 0; i < n; i++) {
            D_800CE960[i] = obj->list[i].flag ? '1' : '0';
        }
        D_800CE960[n] = 0;
    }
    return D_800CE960;
}

