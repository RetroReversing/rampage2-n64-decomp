#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80057838 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct { u32 flag : 1; u32 rest : 31; char pad[0x10]; } Elem14;
typedef struct { char pad[0x20]; Elem14 *list; } Obj20;
Obj20 *func_80062974(void);
extern u32 D_80090C8C;
extern char D_800CEA60[];

char *func_80068E88(void) {
    Obj20 *obj;
    s32 i;
    s32 n;

    obj = func_80062974();
    n = (D_80090C8C >= 0x80) ? 0x7F : D_80090C8C;
    if (obj != NULL) {
        for (i = 0; i < n; i++) {
            D_800CEA60[i] = obj->list[i].flag ? '1' : '0';
        }
        D_800CEA60[n] = 0;
    }
    return D_800CEA60;
}

