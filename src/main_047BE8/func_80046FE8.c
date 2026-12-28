#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8005F504(s32);
s32 func_800434A0(s32, void *);

void func_80046FE8(s32 arg0, void *arg1, s32 arg2) {
    s32 *tbl;

    tbl = (s32 *)(arg2 + (((*(u16 *)arg1 - 1) & 0xFFFF) * 4));
    tbl = (s32 *)*tbl;
    tbl = (s32 *)func_8005F504((s32)tbl + ((arg0 & 0xFFFF) * 8));
    *(u16 *)((u8 *)arg1 + 0xEA) = *(u16 *)((u8 *)tbl + 4);
    func_800434A0(*tbl, arg1);
}
