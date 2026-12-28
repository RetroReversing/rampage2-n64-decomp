#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80057650 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct { u32 flag : 1; u32 rest : 31; char pad[0x4C]; } Elem;
typedef struct { char pad[0x1C]; Elem *list; } Obj;
Obj *func_80062974(void);
extern u32 D_80090C98;
extern char D_800CE9E0[];

char *func_80068CA0(void) {
    Obj *obj;
    s32 i;
    s32 n;

    obj = func_80062974();
    n = (D_80090C98 >= 0x80) ? 0x7F : D_80090C98;
    if (obj != NULL) {
        for (i = 0; i < n; i++) {
            D_800CE9E0[i] = obj->list[i].flag ? '1' : '0';
        }
        D_800CE9E0[n] = 0;
    }
    return D_800CE9E0;
}

