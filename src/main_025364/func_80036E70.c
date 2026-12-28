#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    u16 f14;
} Sub1C;

typedef struct {
    u8 pad0[0x6];
    u16 f6;
} Sub6;

typedef struct {
    u8 pad0[0x10];
    Sub6 *f10;
    u8 pad14[0x6];
    u16 f1A;
    Sub1C *f1C;
    u8 pad20[0x8];
    Sub6 *f28;
} Obj;

s32 func_80027338(void);

s32 func_80036E70(Obj *arg0) {
    u16 a;
    if (func_80027338() == 3) {
        return 1;
    }
    a = arg0->f1C->f14;
    if (a == 0 || a == 2 || a == 3) {
        if (arg0->f1A != arg0->f10->f6) {
            return 1;
        }
        if (arg0->f28->f6 != 2) {
            return 0;
        }
    }
    return -1;
}

