#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_800A4224;
extern s32 D_801731C0;
extern void *D_801731DC;
void *func_800306EC(void);
void func_80023E44(s16, void *);

void func_80010DB0(void *arg0) {
    s32 saved;
    s32 *base;
    void *out;
    void *tmp;
    s32 a;

    saved = D_801731C0;
    out = D_801731DC = func_800306EC();
    base = &D_800A4224;
    *(s32 **)((u8 *)out + 0x28) = base;
    *(s32 *)out = *base;
    a = *(s16 *)((u8 *)arg0 + 4);
    if (*(u16 *)((u8 *)arg0 + 2) == 2) {
        *(s16 *)((u8 *)out + 0x10) = a + 0x28;
    } else {
        *(s16 *)((u8 *)out + 0x10) = a + 0x3C;
    }
    {
        void **pp = *(void ***)((u8 *)arg0 + 0x70);
        tmp = *pp;
    }
    *(s16 *)((u8 *)out + 0x14) = *(u16 *)((u8 *)tmp + 0x18) + ((s32)(*(u16 *)((u8 *)tmp + 0x30) << 16) >> 17);
    *(s32 *)((u8 *)out + 0x20) = *(u16 *)((u8 *)arg0 + 8) + 0x80;
    func_80023E44(a, out);
    D_801731C0 = saved;
}

