#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800012DC(void);
s32 func_800306EC(void);
u16 func_80037DDC(s32, void *);
void *func_80023E44(s32);
s16 *func_8003DBCC(void *);
extern u8 D_8008442C;
extern s32 D_800A3914;
extern u8 D_800A3948;
extern u16 D_800D46A8;
extern s16 D_801203A0[];
extern s32 D_801553E0[];
extern s32 D_80173058[];
extern void *D_801731DC;

typedef struct Obj {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s16 f14;
    s16 f16;
    s16 f18;
    s16 f1A;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 *f28;
} Obj;

void func_80051E90(s32 arg0) {
    s32 rnd;
    Obj *obj;
    Obj *own;
    s32 *tag;
    s32 val;
    s32 y;
    s32 t;

    rnd = *func_8003DBCC(&D_8008442C);
    if (D_80173058[arg0] != 0) {
        D_80173058[arg0]--;
        return;
    }
    if (D_801553E0[arg0] == 0) {
        own = (Obj *)func_800306EC();
        tag = &D_800A3914;
        ((s32 **)own)[10] = tag;
        val = *tag;
        ((s32 *)own)[7] = 2;
        ((s32 *)own)[8] = 0x1005;
        ((s32 *)own)[0] = val;
        D_801731DC = own;
        obj = (Obj *)func_80023E44(val);
        obj->f14 = (((D_800D46A8 - 0x190) & rnd) + (func_800012DC() % 800)) & rnd;
        t = (func_800012DC() & 0x1F) + 0x32;
        y = D_801203A0[0];
        obj->fC = 8;
        obj->f18 = y - t;
        D_801553E0[arg0] = (s32)obj;
        return;
    }
    obj = (Obj *)D_801553E0[arg0];
    if (obj->f18 >= 0xD8) {
        obj->f18 = 0xDD;
        func_80037DDC((s32)&D_800A3948, obj);
        return;
    }
    obj->f14 = ((u16)obj->f14 + obj->fC) & rnd;
    obj->f18 = (u16)obj->f18 + obj->fC;
}

