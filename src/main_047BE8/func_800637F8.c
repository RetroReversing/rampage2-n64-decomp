#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80107388 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_800303A8 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_800521A8 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct { s32 pad[3]; s16 padE; s16 fE; s32 f10; } Sub;
typedef struct { Sub *sub; s32 f4; u8 *f8; } Arg1;
u8 *func_80069480(u8 *, void *);
void func_800637F8(u8 *arg0, Arg1 *arg1) {
    *(s32 *)(arg0 + 0x4C) = arg1->sub->f10;
    *(s16 *)(arg0 + 0x1A) = arg1->sub->fE;
    *(u8 **)(arg0 + 0x30) = arg1->f8;
    *(u8 **)(arg0 + 0x34) = func_80069480(*(u8 **)(arg0 + 0x30), arg0 + 8);
    *(s32 *)(arg0 + 0x38) = arg1->f4;
}
