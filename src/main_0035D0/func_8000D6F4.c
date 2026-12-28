#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Inner {
    u8 pad0[0x18];
    s16 unk18;
    u8 pad1A[2];
    s16 unk1C;
} Inner;

typedef struct Elem {
    Inner *ptr;
    u8 pad4[0x50];
} Elem;

typedef struct Obj {
    u8 pad0[0x16];
    u16 idx;
    u8 pad18[0x58];
    Elem *list;
    u8 pad74[0x10];
    Inner *inner;
} Obj;

void func_8000F44C(Obj *, Elem *);
void func_8003293C(Inner *);
extern Inner *D_801731C0[];

void func_8000D6F4(Obj *arg0) {
    Inner *prev;
    Inner *inner;
    Elem *elem;
    s32 idx;
    s32 c;

    prev = D_801731C0[0];
    inner = arg0->inner;
    D_801731C0[0] = inner;
    func_8003293C(inner);
    idx = arg0->idx;
    elem = arg0->list;
    elem -= idx;
    c = inner->unk1C;
    if (inner->unk18 + c >= elem->ptr->unk18 + 0x18) {
        func_8000F44C(arg0, elem);
        arg0->idx++;
    }
    D_801731C0[0] = prev;
}

