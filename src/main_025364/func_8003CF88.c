#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44(void *);
void *func_800306EC(void);
extern s32 D_800A59FC;
extern s32 D_800A5A4C;
extern s16 D_800DE29A;
extern void *D_80158B1C;
extern s32 D_801731C0;
extern void *D_801731DC;

typedef struct {
    char pad0[0x80];
    u16 m80;
} Rec_func_8003CF88_arg1;

void func_8003CF88(void *arg0, void *arg1) {
    s32 saved;
    void *obj;
    void *ret;

    saved = D_801731C0;
    obj = D_801731DC = func_800306EC();
    if (D_800DE29A == 0x63) {
        *(s32 **)((s8 *)obj + 0x28) = &D_800A5A4C;
    } else {
        *(s32 **)((s8 *)obj + 0x28) = &D_800A59FC;
    }
    *(s32 *)obj = **(s32 ***)((s8 *)obj + 0x28);
    *(s32 *)((s8 *)obj + 0x1C) = 0;
    *(s16 *)((s8 *)obj + 0x10) = (s16)(*(u16 *)((s8 *)arg0 + 4) + 0x2F);
    *(s16 *)((s8 *)obj + 0x14) = (s16)(*(u16 *)((s8 *)arg0 + 6) - 0x3A);
    *(s32 *)((s8 *)obj + 0x20) = (s32)(((Rec_func_8003CF88_arg1 *)arg1)->m80 + 1);
    ret = func_80023E44(obj);
    *(s16 *)((s8 *)ret + 0x70) = 0x728;
    D_80158B1C = ret;
    *(s16 *)((s8 *)ret + 0x80) = (s16)(((Rec_func_8003CF88_arg1 *)arg1)->m80 + 1);
    D_801731C0 = saved;
}

