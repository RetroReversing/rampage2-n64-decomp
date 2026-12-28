#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
char *func_800306EC(void);
void func_80023E44(s32);
extern char *D_801731DC;

void func_80006184(char *arg0) {
    char *p;
    s32 t;

    p = func_800306EC();
    D_801731DC = p;
    *(char **)(p + 0x28) = *(char **)arg0;
    *(s32 *)p = **(s32 **)arg0;
    *(s32 *)(p + 0x10) = *(s16 *)(arg0 + 4) << 16;
    *(s32 *)(p + 0x14) = *(s16 *)(arg0 + 6) << 16;
    t = *(u16 *)(arg0 + 8);
    *(u16 *)(p + 6) = *(u16 *)(p + 6) | 0x20;
    *(s32 *)(p + 0x20) = t;
    func_80023E44(t);
}
