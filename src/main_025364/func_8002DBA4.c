#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *volatile D_801731C0;
extern s32 D_80096CC4;
extern s32 D_80096DC4;
extern s32 D_800A3234;
extern s32 D_800A3334;
u16 func_80037DDC(void *, void *);

#define ABS(x) ((x) >= 0 ? (x) : -(x))

s32 func_8002DBA4(void *arg0) {
    s16 diff;

    diff = (*(u16 *)((u8 *)arg0 + 0x28) - 0x6C) - *(u16 *)((u8 *)D_801731C0 + 0x18);
    if (diff >= 0 ? diff < 0xB : -diff < 0xB) {
        *(s32 *)((u8 *)D_801731C0 + 0x10) = 0;
        return 1;
    }
    *(s32 *)((u8 *)D_801731C0 + 0x10) = (diff >= 0) ? 0x18000 : -0x18000;
    if (diff >= 0 ? diff < 0x1F : -diff < 0x1F) {
        if (*(s32 *)((u8 *)D_801731C0 + 0xC) == 0) {
            *(u16 *)((u8 *)arg0 + 0xC) = 0;
            if (*(u16 *)((u8 *)arg0 + 0x38) != 1) {
                *(s32 *)((u8 *)D_801731C0 + 0xC) = 0x10000;
                if (*(u16 *)((u8 *)arg0 + 6) == 0x11) {
                    func_80037DDC(&D_800A3234, D_801731C0);
                } else {
                    func_80037DDC(&D_80096CC4, D_801731C0);
                }
            } else {
                *(s32 *)((u8 *)D_801731C0 + 0xC) = -0x10000;
                if (*(u16 *)((u8 *)arg0 + 6) == 0x11) {
                    func_80037DDC(&D_800A3334, D_801731C0);
                } else {
                    func_80037DDC(&D_80096DC4, D_801731C0);
                }
            }
        }
    }
    return 0;
}

