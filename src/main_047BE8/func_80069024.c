#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800579D4 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct { u32 a : 1; u32 flag : 1; u32 rest : 30; char pad[0x10]; } ElemB14;
typedef struct { char pad[0x20]; ElemB14 *list; } ObjB20;
ObjB20 *func_80062974(void);
extern u32 D_80090C8C;
extern char D_800CEAE0[];

char *func_80069024(void) {
    ObjB20 *obj;
    s32 i;
    s32 n;

    obj = func_80062974();
    n = (D_80090C8C >= 0x80) ? 0x7F : D_80090C8C;
    if (obj != NULL) {
        for (i = 0; i < n; i++) {
            D_800CEAE0[i] = obj->list[i].flag ? '1' : '0';
        }
        D_800CEAE0[n] = 0;
    }
    return D_800CEAE0;
}
