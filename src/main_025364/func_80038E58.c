#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80038FF0 (matched), with its names changed by decompdecomp */
void func_800425D8(s32, void *);
void func_80038DF8(void *);
void func_8003C154(void *);

void func_80038E58(void *arg0, void *arg1) {
    char *a2;
    s32 m;
    s32 k;

    a2 = *(char **)((char *)arg1 + 0x68);
    *(s16 *)((char *)arg1 + 0x5A) = 0xF;
    k = 0xFFFE0000;
    m = -(((*(u16 *)(a2 + 0x22)) & 0x10) == 0);
    *(s32 *)(a2 + 0xC) = (m & k) | 0x20000;
    func_800425D8(1, arg0);
    func_8003C154(arg0);
    func_80038DF8(arg0);
}
