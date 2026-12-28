#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80025ABC(s32, void *, s32);

typedef struct {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x64 - 0xC];
    u16 unk64;
    u8 pad66[0xF0 - 0x66];
    s32 unkF0;
} Obj;


void func_80022C44(Obj *arg0) {
    s32 a0, a2, v0;
    a2 = arg0->unk8;
    v0 = arg0->unkF0;
    a0 = a2;
    if (v0 == 0) {
        v0 = arg0->unk64;
        if (v0 == 0) goto done;
        v0 = 0;
    }
    a2 += v0;
    if (a2 >= 0) {
        if (a2 > 0x440000) a2 = 0x440000;
        arg0->unkF0 = 0;
        arg0->unk8 = a2;
    } else {
        a2 = 0;
        arg0->unkF0 = 0;
        arg0->unk8 = 0;
    }
done:
    func_80025ABC(a0, arg0, a2);
}

