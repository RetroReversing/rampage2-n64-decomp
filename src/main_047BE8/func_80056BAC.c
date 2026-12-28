#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    Obj *next;
    u16 unk4;
    u16 flags;
    u8 pad8[0x8];
    s32 x;
    s32 y;
    u8 pad18[0x8];
    s32 unk20;
    u8 pad24[0x4C];
    s16 id;
    u8 pad72[0x6];
    s32 color;
};
s32 func_800010CC(char *, s32, s32, s32, s32, void *, s32, s32);
Obj *func_80023E44(u16);
Obj *func_800306EC(void);
extern s32 D_800810A0;
extern Obj *D_80120120;
extern struct { Obj *value; } D_80158B14;
extern struct { Obj *value; } D_80158B18;
extern struct { Obj *value; } D_801731DC;
void func_80056BAC(void) {
    Obj *obj;
    Obj *iter;
    Obj *head;
    D_801731DC.value = obj = func_800306EC();
    obj->next = (Obj *)0x4F003E78;
    obj->x = 0x320000;
    obj->y = 0xD70000;
    obj->unk20 = 0x1FE;
    obj->flags |= 0x20;
    D_80158B14.value = func_80023E44(obj->flags);
    D_80158B14.value->id = 0x550;
    D_80158B14.value->color = 0x808080;
    D_801731DC.value = obj = func_800306EC();
    obj->next = (Obj *)0x4F003E7A;
    obj->x = 0x010E0000;
    obj->y = 0xD70000;
    obj->unk20 = 0x1FE;
    obj->flags |= 0x20;
    (D_80158B18.value = func_80023E44(obj->flags))->id = 0x550;
    D_80158B18.value->color = 0x808080;
    func_800010CC("SELECT", 0x4B, 0xD6, 1, 0x678, &D_800810A0, 1, 0x550);
    func_800010CC("BACK", 0x127, 0xD6, 1, 0x678, &D_800810A0, 1, 0x550);
    head = (Obj *)&D_80120120;
    for (iter = head->next; iter != head; iter = iter->next) {
        if ((u16)iter->id == 0x550) {
            iter->color = 0x808080;
        }
    }
}

