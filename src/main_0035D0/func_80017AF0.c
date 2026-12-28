#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80017BC4(void *);
void func_80017C94();
void func_80017CD0(void *);
void func_80017D64(void *);
s32 func_80029C88(void *);
void func_8002E3DC();
extern void *volatile D_801731C0;

void func_80017AF0(void *arg0) {
    u16 temp_v1;

    do { D_801731C0 = *(void **)arg0; } while (0);
    *(s32 *)((char *)D_801731C0 + 0x18) = 0x320000;
    temp_v1 = *(u16 *)((char *)arg0 + 0x8);
    if (temp_v1 == 0x64) {
        func_80017C94();
        return;
    }
    if (temp_v1 == 3) {
        func_80017CD0(arg0);
        return;
    }
    if (temp_v1 == 4) {
        func_80017D64(arg0);
        return;
    }
    if (temp_v1 == 1) {
        func_80017BC4(arg0);
        return;
    }
    if ((func_80029C88(arg0) & 0xFFFF) == 1) {
        *(u16 *)((char *)arg0 + 0x8) = 0x64;
        *(s16 *)((char *)arg0 + 0x1C) = 0x2EE;
        func_8002E3DC();
    }
}

