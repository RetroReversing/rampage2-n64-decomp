#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_800A1FF0;
extern s32 D_800A2008;
extern s32 D_800A2020;
extern s32 D_800A2038;
extern u16 D_8008D570[];
extern s32 D_801731C0;

typedef struct Obj {
    s32 f0;
    u8 pad4[0xC];
    s16 f10;
    s16 f12;
    s16 f14;
    s16 f16;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 *f28;
} Obj;

Obj *func_800306EC(void);
s32 func_80023E44(void);

void func_80052028(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s32 saved;
    s32 *tag;
    Obj *obj;

    saved = D_801731C0;

    tag = &D_800A1FF0;
    obj = func_800306EC();
    obj->f28 = tag;
    obj->f0 = *tag;
    obj->f1C = 2;
    obj->f10 = arg0;
    obj->f14 = arg1;
    obj->f20 = 0x1005;
    *(u16 *)(func_80023E44() + 0x74) = D_8008D570[arg4];

    tag = &D_800A2008;
    obj = func_800306EC();
    obj->f28 = tag;
    obj->f0 = *tag;
    obj->f1C = 2;
    obj->f10 = arg2;
    obj->f14 = arg1;
    obj->f20 = 0x1005;
    *(u16 *)(func_80023E44() + 0x74) = D_8008D570[arg4];

    tag = &D_800A2020;
    obj = func_800306EC();
    obj->f28 = tag;
    obj->f0 = *tag;
    obj->f1C = 2;
    obj->f10 = arg0;
    obj->f14 = arg3;
    obj->f20 = 0x1005;
    *(u16 *)(func_80023E44() + 0x74) = D_8008D570[arg4];

    tag = &D_800A2038;
    obj = func_800306EC();
    obj->f28 = tag;
    obj->f0 = *tag;
    obj->f1C = 2;
    obj->f10 = arg2;
    obj->f14 = arg3;
    obj->f20 = 0x1005;
    *(u16 *)(func_80023E44() + 0x74) = D_8008D570[arg4];

    D_801731C0 = saved;
}

