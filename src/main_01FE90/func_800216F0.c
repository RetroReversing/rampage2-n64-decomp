#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void (*D_80085BB4[])(void);
extern void (*D_80085BD8[])(void);
extern void (*D_80085BFC[])(void);

void func_800216F0(void *arg0) {
    u16 idx;
    void (**tbl)(void);

    idx = 0;
    if (*(s32 *)((u8 *)arg0 + 8) != 0) {
        if (*(u16 *)((u8 *)arg0 + 0x5A) != 0x60) {
            idx = *(u16 *)((u8 *)arg0 + 0xC8);
        }
    }
    if ((idx & 0xF) >= 9) {
        idx = 0;
    } else {
        idx &= 0xF;
    }
    tbl = D_80085BD8;
    if (*(u16 *)((u8 *)arg0 + 0x5A) == 0x4D) {
        tbl = D_80085BB4;
    } else if ((*(u16 *)((u8 *)arg0 + 0x5A) == 2) || (*(u16 *)((u8 *)arg0 + 0x5A) == 0x4E) ||
               (*(u16 *)((u8 *)arg0 + 0x5C) == 2) || (*(u16 *)((u8 *)arg0 + 0x5C) == 0x4E)) {
        tbl = D_80085BFC;
    }
    tbl += idx;
    (*tbl)();
}

