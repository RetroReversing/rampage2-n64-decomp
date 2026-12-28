#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x22];
    u16 f22;
} Sub;
typedef struct {
    u8 pad00[0x5A];
    u16 f5A;
    u8 pad5C[0x68 - 0x5C];
    Sub *sub;
    u8 pad6C[0xDC - 0x6C];
    u16 fDC;
    u8 padDE[0x108 - 0xDE];
    s16 f108;
    s16 pad10A;
    s16 f10C;
} Obj;
extern s16 D_800D46A8;
extern s32 D_80173294;

s32 func_8003C518(s16 arg0, s16 arg1, Obj *arg2) {
    Sub *sub = arg2->sub;
    s16 temp_a0;
    s16 var_a1 = arg0;
    s32 x;
    s32 var_v0;
    if (arg2->fDC != 0 && arg2->f5A != 0x37) {
        if (arg0 < D_800D46A8) {
            var_a1 = arg0 + ((s32)(D_80173294 + 1) >> 16);
        }
        x = var_a1;
        if ((arg2->f108 - 0x30) <= x) {
            temp_a0 = arg2->f10C;
            if ((temp_a0 + 0x30) >= x) {
                if (!(sub->f22 & 0x10)) {
                    var_v0 = x < temp_a0;
                } else {
                    var_v0 = arg2->f108 < x;
                }
                if (var_v0 == 0) return 1;
            }
        }
    }
    return 0;
}

