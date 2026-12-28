#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8001F1C4(s32);
void *func_80023E44(void);
void *func_800306EC(void);

typedef struct {
    s32 pad00[5];
    s32 f14;
    s32 f18;
} Sub;

typedef struct {
    Sub *f0;
    s32 pad04[3];
    void *f10;
    s32 f14;
    s32 pad18;
} Entry;

typedef struct {
    s32 f0;
    s32 pad04[3];
    s32 f10;
    s32 f14;
    s32 pad18[2];
    s32 f20;
    s32 pad24;
    s32 *f28;
} Obj;

typedef struct {
    s32 pad00[3];
    volatile s32 fC;
    s32 pad10[30];
    s32 f88;
} Cur;

extern u16 D_800813F0;
extern s32 D_800A1BD4;
extern s32 D_800D46A8;
extern Entry D_80158B40[];
extern s32 D_80158B50;
extern u16 D_8016A5CA;
extern Cur *volatile D_801731C0;
extern Obj *D_801731DC;
extern s32 D_80173294;

void func_800504C0(void) {
    Cur *saved;
    Entry *e;
    s32 v;
    u16 i;
    Obj *obj;
    Sub *sub;
    s32 *p;
    Cur *cur;

    saved = D_801731C0;
    e = D_80158B40;
    if (D_80158B50 == 0) {
        sub = e->f0;
        v = sub->f14;
        if (v < D_800D46A8) {
            v += D_80173294;
        }
        if (v >= D_800D46A8 + 0x820000 && v <= (D_80173294 >> 1) + D_800D46A8) {
            i = D_8016A5CA;
            if (D_800813F0 & 8) {
                func_8001F1C4(0x7E);
                D_800813F0 &= ~8;
            }
            D_801731DC = func_800306EC();
            obj = D_801731DC;
            p = &D_800A1BD4;
            do {
                sub = e->f0;
                obj->f10 = sub->f14;
                obj->f14 = sub->f18;
                obj->f28 = p;
                obj->f0 = *p;
                obj->f20 = 0x1004;
                cur = func_80023E44();
                D_801731C0 = cur;
                *(s32 *)((s8 *)e + 0x10) = (s32)cur;
                D_801731C0->fC = e->f14;
                e++;
                D_801731C0->f88 = 0x9000;
            } while (--i != 0);
        }
    }
    D_801731C0 = saved;
}

