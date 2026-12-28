#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
void func_8002A81C(void *);
void func_8002A904(void *);
void func_8002AB28(void *);
void func_8002ACB8(void *);
void func_8002AD3C(void *);
void func_8002AF70(void *);
void func_8002AFF8(void *);
extern s32 D_801731C0;

void func_8002A71C(void *arg0) {
    s32 v;

    D_801731C0 = *(s32 *)arg0;
    v = *(u16 *)((u8 *)arg0 + 8);
    switch (v) {
    case 0x64:
        func_8002AB28(arg0);
        return;
    case 0x63:
        func_8002ACB8(arg0);
        return;
    case 3:
        func_8002AD3C(arg0);
        return;
    case 0x14:
        func_8002AFF8(arg0);
        return;
    case 4:
        func_8002AF70(arg0);
        return;
    case 1:
        func_8002A904(arg0);
        return;
    case 2:
        func_8002A81C(arg0);
        return;
    default:
        *(u16 *)((u8 *)arg0 + 8) = 1;
        return;
    }
}

