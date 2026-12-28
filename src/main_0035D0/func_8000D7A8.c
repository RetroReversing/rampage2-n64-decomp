#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 pad0;
    s32 pad4;
    struct {
        u8 pad0[0x1C];
        u16 f1C;
    } *f8;
} Arg2;

typedef s32 Row[2];
extern Row *D_800A408C[];
s32 func_80001414(s32, s32);

s32 func_8000D7A8(s32 arg0, u16 arg1, Arg2 *arg2) {
    s32 ret = 0;
    u16 idx;

    if (arg1 < 7) {
        idx = arg2->f8->f1C;
        if (idx != 0) {
            Row **p = D_800A408C;
            if (idx < 3) {
                s32 *tbl;
                s32 off = idx * 4 - 4;
                p = (Row **)((u8 *)p + off);
                tbl = (s32 *)*p;
                tbl += func_80001414(0x20, 0) & 1;
                ret = tbl[arg1 * 2];
            }
        }
    }
    return ret;
}

