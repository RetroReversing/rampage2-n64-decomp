#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80038DCC(void *, void *);
void func_800425D8(s32, void *);
s32 func_80038DF8(void *, void *);
s32 func_8003C154(void *);

void func_80038F64(void *arg0, void *arg1) {
    s32 *temp_a1;

    func_80038DCC(arg0, arg1);
    *(s16 *)((u8 *)arg1 + 0x5A) = 0xA;
    func_800425D8(1, arg0);
    func_8003C154(arg0);
    *(s32 *)(*(u8 **)((u8 *)arg1 + 0x68) + 0x10) = 0xFFFA0000;
    temp_a1 = *(s32 **)((u8 *)arg1 + 0x68);
    temp_a1[3] = (((u16 *)temp_a1)[0x22 / 2] & 0x10) ? 0x20000 : 0xFFFE0000 | 0x20000;
    func_80038DF8(arg0, temp_a1);
}

