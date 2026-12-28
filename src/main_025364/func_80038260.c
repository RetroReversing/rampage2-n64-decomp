#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8001BF04(void);
void func_8001C114(void);
extern struct { void *ptr; } D_801731C0;

void func_80038260(void *arg0) {
    s32 var_a1;
    void *g;

    (*(s32 *)((s8 *)D_801731C0.ptr + 0xC)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x104)) = 0;
    g = D_801731C0.ptr;
    if ((*(s32 *)((s8 *)arg0 + 0x1C0)) <= 0x6FFFFF) {
        var_a1 = 0x20000;
    } else {
        var_a1 = 0xC0000;
    }
    (*(s32 *)((s8 *)g + 0x10)) = var_a1;

    if ((*(u16 *)((s8 *)arg0 + 0x168)) == 7) {
        func_8001BF04();
        return;
    }
    func_8001C114();
}

