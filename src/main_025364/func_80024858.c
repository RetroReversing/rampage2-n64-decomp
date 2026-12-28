#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 *func_8005F320(void *a, void *b);
unsigned int func_80000550(unsigned int);
extern u16 D_8017321A;

s32 func_80024858(void *arg0, void *arg1) {
    u16 *base;
    s32 *temp_s1;
    s32 temp_v0;
    s32 temp_v1;

    temp_s1 = func_8005F320(arg1, arg0);
    func_80000550(temp_s1[3]);
    base = &D_8017321A;
    if (*base == 1) {
        return 1;
    }
    *(u16 *)((s8 *)arg0 + 0x74) = 0xFFFF;
    *(s32 *)((s8 *)arg0 + 0x78) = -1;
    *(s32 **)((s8 *)arg0 + 0x34) = temp_s1;
    temp_v0 = temp_s1[1];
    *(u16 *)((s8 *)arg0 + 0x22) = 0;
    *(s32 *)((s8 *)arg0 + 0x2C) = temp_v0;
    *(s32 *)((s8 *)arg0 + 0x30) = temp_v0;
    temp_v1 = temp_s1[2];
    *(s32 *)((s8 *)arg0 + 0x28) = 0x02000200;
    *(s32 *)((s8 *)arg0 + 0x7C) = temp_v1;
    *(s32 *)((s8 *)arg0 + 0x1C) = temp_v1;
    *base = 0;
    return 0;
}
