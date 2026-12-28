#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80109C20 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80032F90 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80054D90 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct { u32 f31:1; u32 active:1; u32 rest:30; u8 pad[8]; u8 *map; u8 pad2[8]; } Rec18;
typedef struct { u32 f31:1; u32 f30:1; u32 active:1; u32 rest:29; u8 pad[0x4C]; } Obj50;
typedef struct { u8 pad[0x18]; Rec18 *recs; Obj50 *objs; } Mgr;
extern u32 D_80090C94;
extern Mgr *D_800CE90C;

Obj50 *func_800663E0(s32 arg0, s32 arg1) {
    Rec18 *rec;
    s32 idx;
    Obj50 *out;

    if (arg0 > 0 && (u32)arg0 <= D_80090C94) {
        rec = &D_800CE90C->recs[(u8)(arg0 - 1)];
        if (rec->active) {
            idx = rec->map[arg1];
            if (idx != 0xFF) {
                out = idx + D_800CE90C->objs;
                if (out->active) {
                    return out;
                }
            }
        }
    }
    return NULL;
}
