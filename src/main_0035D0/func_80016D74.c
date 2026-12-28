#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80016CF0(void *);
s32 func_80016E40(void *);
s32 func_80016EA4(void *);
s32 func_800171CC(void *);
s32 func_80017250(void *);
s32 func_80017300(void *);
s32 func_80018B08(void *);
extern s32 D_801731C0;

void func_80016D74(void *arg0) {
    u16 temp_v0;

    D_801731C0 = *(s32 *)((s8 *)arg0 + 0);
    if ((u32)(*(u16 *)((s8 *)arg0 + 6) - 0x12) < 2U) {
        func_80016CF0(arg0);
    }
    temp_v0 = *(u16 *)((s8 *)arg0 + 8);
    switch (temp_v0) {
    case 0x1:
    case 0x3B:
        func_80016E40(arg0);
        return;
    case 0x3:
        func_80017250(arg0);
        return;
    case 0x6:
        func_80017300(arg0);
        return;
    case 0x4:
        func_800171CC(arg0);
        return;
    case 0x5:
    case 0x9:
        func_80016EA4(arg0);
        return;
    case 0x33:
        return;
    default:
        func_80018B08(arg0);
        return;
    }
}

