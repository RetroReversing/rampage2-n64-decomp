#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u32 D_800D5A30[];
extern s32 D_8008F940;
extern u32 D_8011FFE0[];
s32 func_8005EED0(void);
void func_8005EEEC(s32);
void func_8005EAB0(u32);
s32 func_8005DFF0(s32);
s32 func_8005EF88(u32);
void decodeTextureBlocks(void *, u32 *, s32, u32 *);

u32 *func_8005EFD4(u32 **arg0, u32 arg1) {
    u32 idx;
    u32 *p;
    void *blk;

    idx = (arg1 << 8) >> 9;
    if (D_800D5A30[idx] & 0x04000000) {
        func_8005EAB0(idx);
        p = *arg0;
        if (p[1] != 0) {
            return (u32 *) p[1];
        }
        D_8008F940 = 1;
        for (;;) {
            p[1] = func_8005DFF0((u16) p[2] * (p[2] >> 16));
            if (p[1] != 0) {
                break;
            }
            func_8005EEEC(func_8005EED0());
            if (p[1] != 0) {
                break;
            }
        }
        blk = (void *) (*(u32 *) ((s8 *) D_8011FFE0 + ((arg1 >> 21) & 0x1F8)) + 4);
        D_8008F940 = 0;
        decodeTextureBlocks(blk, (u32 *) ((s8 *) p + 0xC), p[2], (u32 *) p[1]);
        return (u32 *) p[1];
    }
    if ((s32) *arg0 < 0) {
        func_8005EAB0(idx);
        return *arg0;
    }
    D_8008F940 = 1;
    while (func_8005EF88(idx) == 0) {
        func_8005EEEC(func_8005EED0());
    }
    D_8008F940 = 0;
    func_8005EAB0(idx);
    return *arg0;
}

