#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0xC];
    u16 unk20;
} Struct_func_8002614C;

void func_8002614C(Struct_func_8002614C *arg0) {
    arg0->unk20++;
    arg0->unk10 += 0x58000;
    if (arg0->unk10 > 0x440000) {
        arg0->unk10 = 0x440000;
    }
}

