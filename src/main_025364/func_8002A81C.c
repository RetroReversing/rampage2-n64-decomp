#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void (*(*D_80086370[]))(void *);
void *func_80023E44(void);
void func_8002A5F0(void *);
void func_8002E6C0(void *);
void *func_800306EC(void);
extern void *volatile D_801731C0;
extern void *D_801731DC;

void func_8002A81C(void *arg0) {
    void **p = (void **)&D_801731C0;
    void *saved;
    void *obj;
    void *child;

    saved = *p;
    func_8002A5F0(arg0);
    if (*(void **)((s8 *)arg0 + 0x50) == 0) {
        obj = func_800306EC();
        D_801731DC = obj;
        *(s32 *)((s8 *)obj + 0x0) = 0x08000084;
        *(s32 *)((s8 *)obj + 0x20) = *(u16 *)((s8 *)D_801731C0 + 0x80) + 1;
        child = func_80023E44();
        *p = child;
        *(void **)((s8 *)arg0 + 0x50) = child;
        *(void **)((s8 *)D_801731C0 + 0x90) = arg0;
        *(s16 *)((s8 *)D_801731C0 + 0x70) = 0x713;
        *p = saved;
    }
    func_8002E6C0(arg0);
    D_80086370[*(u16 *)((s8 *)arg0 + 0x24) & 3][*(u16 *)((s8 *)arg0 + 0xA) & 0x1F](arg0);
}

