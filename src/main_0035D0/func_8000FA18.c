#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44(void);
void *func_800306EC(void);
extern s32 D_800A4334;
extern s32 D_800A43D8;
extern struct { void *ptr; } D_801731C0;
extern void *D_801731DC;

void func_8000FA18(void *arg0) {
    s32 w;
    void *s1;
    char *a1;
    s32 *v1;
    s32 a2;
    s16 a0v;
    s32 q;
    void *v0;
    u16 type;

    s1 = D_801731C0.ptr;
    a1 = func_800306EC();
    type = *(u16 *)((char *)arg0 + 2);
    if (type == 2) {
        v1 = &D_800A4334;
    } else {
        v1 = &D_800A43D8;
    }
    if (type == 2) {
        a2 = 0x5E;
    } else {
        a2 = 0x82;
    }
    *(s32 **)(a1 + 0x28) = v1;
    *(s32 *)a1 = *v1;
    a0v = *(s16 *)((char *)arg0 + 4);
    w = a0v - 8;
    q = (*(s16 *)((char *)arg0 + 0xE) - w) - a2;
    a0v = a0v + q / 2;
    *(s16 *)(a1 + 0x10) = a0v;
    *(s16 *)(a1 + 0x14) = *(u16 *)((char *)arg0 + 6) - 0x1D;
    *(s32 *)(a1 + 0x20) = *(u16 *)((char *)arg0 + 8) + 0x90;
    D_801731DC = a1;
    v0 = func_80023E44();
    if (v0 != NULL) {
        *(void **)((char *)v0 + 0x90) = arg0;
    }
    D_801731C0.ptr = s1;
}

