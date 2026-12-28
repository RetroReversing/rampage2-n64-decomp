#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
struct Obj {
    s32 unk0[3];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

extern struct Obj *D_80154198[];
extern struct { struct Obj *value; } D_801731C0;
extern struct { s32 value; } D_80173294;

void func_80017A78(void) {
    s32 i;
    struct Obj *p;
    s32 val;

    p = D_801731C0.value;
    val = p->unk14 + p->unkC;
    p->unk14 = val & D_80173294.value;
    for (i = 0; i < 3; i++) {
        if (D_80154198[i] != NULL) {
            D_80154198[i]->unk14 = (D_80154198[i]->unk14 + D_801731C0.value->unkC) & D_80173294.value;
        }
    }
}

