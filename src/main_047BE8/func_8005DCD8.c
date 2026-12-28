#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8005E0C8(void *);
void func_8005DB64(void *);
void func_8005DC1C(void *);
void func_8005DC90(void *);
extern s32 D_8008F940;
extern s32 D_8008F944;
extern s32 D_800C6760[];
extern void *D_800C1F18[];
extern u8 D_800C1F1C[];

typedef struct Block {
    u32 size;
    struct Block *next;
} Block;

u32 *func_8005DCD8(s32 arg0, u8 arg1) {
    u32 size;
    Block *p;
    Block *blk;

    size = (arg0 + 7) & ~7;
    if (size < 0x10) {
        size = 0x10;
    }
    p = ((Block *(*)(u32))D_800C1F18[D_800C6760[D_8008F944]])(size);
    if (p != NULL) {
        func_8005DC90(p);
        if (p->size - size < 0x10) {
            blk = p;
            p = NULL;
        } else {
            if (arg1) {
                p->size -= size + 8;
                blk = (Block *)((u8 *)p + p->size + 8);
            } else {
                blk = p;
                p = (Block *)((u8 *)blk + size + 8);
                p->size = blk->size - size - 8;
            }
            blk->size = size;
        }
        func_8005DB64(blk);
        if (p != NULL) {
            func_8005DC1C(p);
        }
        return (u32 *)(blk + 1);
    }
    if (D_8008F940 == 0) {
        func_8005E0C8(D_800C1F1C);
        for (;;) {
        }
    }
    return NULL;
}

