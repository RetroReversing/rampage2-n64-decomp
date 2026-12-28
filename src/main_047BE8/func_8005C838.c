#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Rec_D_8016A510;

extern volatile s32 D_80155578;
extern Rec_D_8016A510 D_8016A510[2];
extern s32 D_80173EF0;

s32 func_8005C838(void) {
    s32 i;

    if (D_80155578 < 0) {
        goto search;
    }
    goto use;
set:
    D_8016A510[i].unk8 = 0;
    D_80155578 = i;
use:
    D_80173EF0 = D_8016A510[D_80155578].unk0;
    return 0;
search:
    for (i = 0; i < 2; i++) {
        if (D_8016A510[i].unk8 != 0) {
            goto set;
        }
    }
    return -1;
}

