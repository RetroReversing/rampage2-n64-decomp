#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))
extern u8 D_80095CF0[], D_80095CFC[], D_80095D14[], D_80095D20[];
void func_800249B4(void *, s32);

void func_8002A038(void *arg0, void *arg1) {
    u32 var_a1 = 0;
    u16 v1, flags;
    void *temp_a0;

    v1 = FLD(arg1, u16, 6);
    if (((u32)(v1 - 0x16) < 2U) || ((u32)(v1 - 0xD) < 5U)) {
        FLD(arg1, s16, 0xA) = 1;
        return;
    }
    flags = FLD(arg0, u16, 0x22);
    if (flags & 0x10) {
        FLD(arg0, u16, 0x22) = flags & 0xFFEF;
    } else {
        FLD(arg0, u16, 0x22) = flags | 0x10;
    }
    FLD(arg1, s32, 0x34) = -FLD(arg1, s32, 0x34);
    FLD(arg0, s32, 0xC) = -FLD(arg0, s32, 0xC);
    switch (FLD(arg1, u16, 6)) {
    case 6:
        var_a1 = (u32) D_80095CFC;
        FLD(arg1, u16, 6) = 7;
        break;
    case 7:
        var_a1 = (u32) D_80095CF0;
        FLD(arg1, u16, 6) = 6;
        break;
    case 8:
        var_a1 = (u32) D_80095D20;
        FLD(arg1, u16, 6) = 9;
        break;
    case 9:
        var_a1 = (u32) D_80095D14;
        FLD(arg1, u16, 6) = 8;
        break;
    }
    if (var_a1 != 0) {
        func_800249B4(FLD(arg1, void *, 0), (s32) var_a1);
    }
    temp_a0 = FLD(arg1, void *, 0x40);
    if (temp_a0 != NULL) {
        FLD(temp_a0, u16, 0x22) = FLD(arg0, u16, 0x22);
    }
}

