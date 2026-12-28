#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[2];
    s16 defIdx;
    u8 count;
    u8 pad5[7];
    u8 *data;
    u8 pad10[8];
} Entry; /* 0x18 */

typedef struct {
    u8 pad0[0xA];
    u8 n;
    u8 padB[0xD];
    Entry *entries;
} Bank;

typedef struct {
    u8 pad0[0x14];
    void (*fn)(void *);
} VTable;

typedef struct {
    u8 pad0[0x10];
    u8 type;
    u8 pad11[0x3F];
} Item; /* 0x50 */

typedef struct {
    u32 pad0:2;
    u32 f2:1;
    u32 pad3:3;
    u32 f1:1;
    u32 f0:1;
    u32 pad1:8;
    u32 idx:8;
    u32 pad2:8;
} Arg0;

extern Item *D_80090E08;
extern Bank *D_80090E10;
extern VTable *D_80090C50[];

void func_8006A348(Arg0 *arg0) {
    static Entry *s_entry;
    static Item *s_item;
    static u8 *s_p;
    static s32 s_cnt;
    static s32 s_n;

    if (!arg0->f2) {
        s_entry = &D_80090E10->entries[arg0->idx];
        s_n = D_80090E10->n;
        s_cnt = s_entry->count;
        s_p = s_entry->data;
        while (s_n--) {
            if (*s_p != 0xFF) {
                s_item = &D_80090E08[*s_p];
                D_80090C50[s_item->type]->fn(s_item);
                if (--s_cnt == 0) {
                    return;
                }
            }
            s_p++;
        }
    } else {
        s_entry = &D_80090E10->entries[arg0->idx];
        s_n = D_80090E10->n;
        s_cnt = s_entry->count;
        s_p = s_entry->data;
        while (s_n--) {
            if (*s_p != 0xFF) {
                s_item = &D_80090E08[*s_p];
                D_80090C50[s_item->type]->fn(s_item);
                if (--s_cnt == 0) {
                    break;
                }
            }
            s_p++;
        }
        arg0->f1 = 1;
    }
}

