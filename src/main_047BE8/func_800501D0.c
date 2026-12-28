#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s32 fC;
    u8 pad10[0x4];
    s32 f14;
    u16 f18;
} Obj;

typedef struct {
    Obj *obj;
    u8 pad4[0x18];
} Entry;

s32 func_80050308(Entry *, Obj *, s32, s32);
void func_80050400(void);
void func_800504C0(void);
void func_80050658(void);
extern u16 D_800DE2F2;
extern u16 D_80155522;
extern Entry D_80158B40[];
extern u16 D_8016A5CA;
extern struct { u8 pad[0x4]; s32 value; } D_80173290;

void func_800501D0(void) {
    u16 temp_v0;
    u16 n;
    Entry *e;
    Obj *obj;

    n = D_8016A5CA;
    e = D_80158B40;
    do {
        obj = e->obj;
        e++;
        obj->f14 = (obj->fC + obj->f14) & D_80173290.value;
    } while (--n != 0);

    func_80050658();

    if (D_80155522 == 2) {
        n = 1;
    } else {
        n = 2;
    }
    e = D_80158B40;
    if ((u16)func_80050308(e, e->obj, 0x64, n) == 0) {
        if (D_80155522 == 3) {
            func_800504C0();
        }
    } else {
        n = D_8016A5CA;
        do {
            obj = e->obj;
            e++;
            obj->f18 = obj->f18 + 0x250;
        } while (--n != 0);
        temp_v0 = (u16)((-(D_800DE2F2 == 8) & 9) | 1);
        D_800DE2F2 = temp_v0;
        if (temp_v0 == 9) {
            func_80050400();
        }
    }
}

