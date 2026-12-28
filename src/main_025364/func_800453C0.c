#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_800425D8(s32, void *);
void func_8003C154(u16 *);
void func_80060F30(void *, s32);
extern s16 D_80173218;

void func_800453C0(void *arg0, u16 *arg1, void *arg2) {
    s32 m;
    s32 k;
    *(u16 *)((u8 *)arg2 + 0xE4) = *arg1;
    *(s16 *)((u8 *)arg2 + 0x5A) = 0xA;
    *(s16 *)((u8 *)arg2 + 0x1B0) = 0;
    *(s32 *)((u8 *)arg2 + 0x100) = 0;
    k = 0xFFFC0000;
    m = -(((*(u16 *)((u8 *)arg0 + 0x22)) & 0x10) == 0);
    *(s32 *)((u8 *)arg0 + 0xC) = (m & k) | 0x40000;
    func_80060F30(arg2, 5);
    func_800425D8(1, arg1);
    D_80173218 = 1;
    func_8003C154(arg1);
}

