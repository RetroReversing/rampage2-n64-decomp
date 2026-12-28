#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern volatile s32 D_80155578;
extern volatile s32 D_80120094;
extern s32 D_8016A510[];
extern s32 D_8016A514[];
extern s32 D_80173EF0;
void requestGfxPump(void);

void func_8005C8C8(void) {
    s32 a;
    s32 b;
    s32 c;
    s32 t;

    if (D_80155578 != -1) {
        a = D_80155578;
        b = D_80155578;
        c = D_80155578;
        t = D_80173EF0 - D_8016A510[a * 3];
        D_80120094 = c;
        D_80155578 = -1;
        D_8016A514[b * 3] = t;
        requestGfxPump();
    }
}

