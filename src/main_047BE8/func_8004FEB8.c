#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
struct Obj {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    u16 f14;
    u8 pad16[0xA];
    s32 f20;
    u8 pad24[4];
    void *f28;
};

struct Entry {
    void *ptr;
    s16 a4;
    u16 a6;
    u16 a8;
    u16 a10;
    u16 a12;
    u8 pad14[6];
    s32 a20;
    s32 a24;
};

struct Src {
    u16 s0;
    u16 s2;
    u16 s4;
    s32 s8;
    s32 s12;
    u16 s16;
    u16 s18;
};

extern struct Obj *func_800306EC(void);
extern void *func_80023E44(void);
extern u16 D_8008C980[];
extern s32 D_800A1CC4;
extern s32 D_800A1CDC;
extern s32 D_800D46A8[];
extern s16 D_800DE29A;
extern s16 D_800DE2F2;
extern struct Entry D_80158B40[];
extern s16 D_8016A5CA;
extern struct { struct Obj *value; } D_801731C0;
extern void *D_801731DC;
extern s32 D_80173294;

void func_8004FEB8(void) {
    void *saved;
    struct Obj *obj;
    struct Entry *e;
    struct Src *src;
    void *p;
    s32 *cur;
    u16 i;
    s32 v;

    saved = D_801731C0.value;
    D_801731DC = func_800306EC();
    obj = D_801731DC;
    if (D_800DE29A >= 0x4B) {
        cur = &D_800A1CDC;
        obj->f28 = cur;
    } else {
        cur = &D_800A1CC4;
        obj->f28 = cur;
    }
    obj->f00 = *cur;
    i = 3;
    e = D_80158B40;
    src = (struct Src *) D_8008C980;
    do {
        e->a6 = src->s0;
        e->a10 = src->s2;
        e->a12 = src->s4;
        e->a20 = src->s8;
        e->a24 = src->s12;
        e->a4 = src->s16;
        e->a8 = src->s18;
        v = D_800D46A8[0] + ((s32) e->a4 << 16);
        obj->f10 = v;
        if (v <= 0) {
            obj->f10 = v + D_80173294;
        }
        obj->f14 = e->a8;
        obj->f20 = 0x4000;
        p = func_80023E44();
        D_801731C0.value = p;
        if (p == NULL) {
            D_800DE2F2 = 0xB;
            D_8016A5CA = 0;
            D_801731C0.value = saved;
            return;
        }
        e->ptr = p;
        e++;
        src++;
        D_801731C0.value->f0C = 0xC0000;
    } while (--i != 0);
    D_8016A5CA = 3;
    D_801731C0.value = saved;
}

