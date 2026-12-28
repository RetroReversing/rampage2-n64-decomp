#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8000B294(void *);
void func_8000B3D0(void *);
void func_8000B320(void *);
void func_8000B428(void *);
void func_8000B480(void *);
void func_8000B4E4(void *);
s32 func_8002A5F0(void *);
s32 func_8000A90C(void *);
extern s32 D_801731C0;

void func_8000B15C(void *arg0) {
    u16 temp_v1;

    D_801731C0 = *(s32 *)arg0;
    temp_v1 = *(u16 *)((s8 *)arg0 + 8);
    switch (temp_v1) {
    case 0x64:
        func_8000B294(arg0);
        return;
    case 0x1E:
        func_8000B3D0(arg0);
        return;
    case 0x3B:
    case 0x1:
        func_8000B320(arg0);
        return;
    case 0x5:
    case 0x3:
        func_8000B428(arg0);
        return;
    case 0x4:
        func_8000B480(arg0);
        return;
    case 0xD:
    case 0x33:
        return;
    default:
        if (*(u16 *)((s8 *)arg0 + 0xA) != 0) {
            func_8000B4E4(arg0);
            return;
        }
        func_8002A5F0(arg0);
        func_8000A90C(arg0);
        return;
    }
}

