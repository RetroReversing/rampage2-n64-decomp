#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8010E5E8 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80037958 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80059758 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct { s16 x; s16 y; u8 a; u8 b; u8 pad[2]; s32 c; s32 d; } Rec10;
typedef struct { s32 count; s32 flags; Rec10 recs[32]; } RecList;
extern RecList *D_80090E7C;

void func_8006ADA8(u8 *arg0, s16 arg1, s16 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6) {
    if (D_80090E7C != NULL && ((arg0[3] == 1 && (D_80090E7C->flags & 1)) || (arg0[3] == 0 && (D_80090E7C->flags & 2)))) {
        if (D_80090E7C->count < 0x20) {
            D_80090E7C->recs[D_80090E7C->count].x = arg1;
            D_80090E7C->recs[D_80090E7C->count].y = arg2;
            D_80090E7C->recs[D_80090E7C->count].a = arg3;
            D_80090E7C->recs[D_80090E7C->count].b = arg4;
            D_80090E7C->recs[D_80090E7C->count].c = arg5;
            D_80090E7C->recs[D_80090E7C->count].d = arg6;
            D_80090E7C->count++;
        }
    }
}

