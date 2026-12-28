#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8005EED0(void);
s32 func_8005EAB0(u32);
s32 func_8005EEEC(s32);
s32 func_80060454(s32 *, u32);
extern s32 D_8008F940;
extern u8 D_800D5A30[];
extern s32 D_80154058;

s32 func_8005F220(s32 arg0, void *arg1) {
    u32 temp_s0;
    s32 var_v1;
    u16 flags;

    if (arg0 < 0) {
        return arg0;
    }
    temp_s0 = (u32) (arg0 << 8) >> 9;
    var_v1 = *(s32 *)(D_800D5A30 + temp_s0 * 4);
    if (var_v1 == 0) {
        D_8008F940 = 1;
        for (;;) {
            var_v1 = func_80060454(&D_80154058, temp_s0);
            if (var_v1 != 0) {
                break;
            }
            func_8005EEEC(func_8005EED0());
        }
        D_8008F940 = 0;
        *(s32 *)(D_800D5A30 + temp_s0 * 4) = var_v1;
        func_8005EAB0(temp_s0);
        var_v1 = *(s32 *)(D_800D5A30 + temp_s0 * 4);
    }
    var_v1 &= 0xF3FFFFFF;
    if (arg1 != NULL) {
        flags = *(u16 *)((s8 *)arg1 + 0x6C);
        *(s32 *)((s8 *)arg1 + 0x38) = arg0;
        if (!(flags & 0x80)) {
            if (!(flags & 0x400)) {
                *(u16 *)((s8 *)arg1 + 0x6C) = flags | 0x400;
            }
        }
    }
    return var_v1;
}

