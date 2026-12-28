#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80000760(s32);
void func_80055180(s32, s32);

typedef struct Item {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
} Item;

typedef struct MenuHdr {
    s32 count;     /* 0x00 */
    Item *unk4;    /* 0x04 */
    s16 unk8;      /* 0x08 */
} MenuHdr;

extern s32 D_8008D65C;
extern u16 D_800DE2F6;
extern void *D_80120120;
extern s16 D_8016A78A;
extern u16 D_80173EE0;

s16 func_80054CB4(MenuHdr *arg0_in, s32 arg1, s32 arg2, s32 arg3) {
    MenuHdr *arg0 = arg0_in;
    s32 i;
    Item *item;
    s32 id;
    void **head;
    void *node;

    i = 2;
    if ((arg0->count + 1) >= 2) {
        item = (Item *)((u8 *)arg0 + 0x18);
        do {
            if (arg1 == (i - 2)) {
                D_800DE2F6 = arg2;
            } else {
                D_800DE2F6 = arg3;
            }
            func_80000760(item->unk0);
            item++;
            i++;
        } while ((arg0->count + 1) >= i);
    }
    if ((D_8016A78A == 1) && ((void *)arg0 != (void *)&D_8008D65C)) {
        i = arg0->unk8 + 2;
        D_800DE2F6 = D_80173EE0;
        func_80000760(arg0->unk4[i].unk0);
        id = arg0->unk4[i].unk8;
        func_80055180(id, 0);
        head = &D_80120120;
        node = *head;
        if (node != (void *)head) {
            do {
                if (*(u16 *)((u8 *)node + 0x70) == id) {
                    *(s32 *)((u8 *)node + 0x18) = 0x200000;
                    *(s32 *)((u8 *)node + 0x28) = (*(u16 *)((u8 *)node + 0x2A)) | (*(s16 *)((u8 *)node + 0x18) << 16);
                }
                node = *(void **)node;
            } while (node != (void *)head);
        }
    }
    return *(s16 *)((u8 *)arg0 + 2);
}

