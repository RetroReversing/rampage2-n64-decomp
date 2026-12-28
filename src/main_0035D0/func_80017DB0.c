#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80017E9C(void *);
void func_80017F8C(void *);
void func_80017FC8(void *);
void func_8001805C(void *);
void func_80016CF0(void);
s32 func_80029C88(void *);
void func_8002E3DC(void);
extern s32 D_801731C0;

void func_80017DB0(void *arg0) {
    D_801731C0 = *(s32 *)arg0;
    if (*(u16 *)((u8 *)arg0 + 6) == 0x15) {
        func_80016CF0();
    }
    switch (*(u16 *)((u8 *)arg0 + 8)) {
    case 0x64:
        func_80017F8C(arg0);
        return;
    case 3:
        func_80017FC8(arg0);
        return;
    case 4:
        func_8001805C(arg0);
        return;
    case 1:
        func_80017E9C(arg0);
        return;
    default:
        if ((func_80029C88(arg0) & 0xFFFF) == 1) {
            *(u16 *)((u8 *)arg0 + 8) = 0x64;
            *(s16 *)((u8 *)arg0 + 0x1C) = 0x2EE;
            func_8002E3DC();
        }
        return;
    }
}

