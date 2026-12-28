#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[2];
    u8 idx;
    u8 pad3[0x15];
    s16 maxSeq;
    u8 pad1A[0x1A];
    u8 *unk34;
} Arg0;

typedef struct {
    u8 pad0[2];
    s16 defIdx;
    u8 count;
    u8 pad5[7];
    u8 *data;
    u8 pad10[8];
} Entry; /* 0x18 */

typedef struct {
    s16 count;
    u8 pad2[14];
} Def; /* 0x10 */

typedef struct {
    u8 pad0[0x20];
    Def *defs;
} SubBank;

typedef struct {
    u8 pad0[0xC];
    SubBank *sub;
} Bank;

typedef union {
    u8 b;
    struct {
        u8 pad:6;
        u8 f1:1;
        u8 f0:1;
    } f;
} Flags;

typedef struct {
    Flags flags;   /* 0x0 */
    u8 pad1[7];
    s32 unk8;      /* 0x8 */
    u8 padC[0x24];
    s32 unk30;     /* 0x30 */
    s32 unk34;     /* 0x34 */
    s32 *unk38;    /* 0x38 */
    u8 pad3C[4];
    s32 *unk40;    /* 0x40 */
    u8 pad44[0xC];
} Item; /* 0x50 */

typedef struct {
    u8 pad0[0x1A];
    u8 unk1A;
} Struct90D20;

extern Struct90D20 D_80090D20;
extern Item *D_80090E08;
extern Entry *D_80090E0C;
extern Bank *D_80090E10;

void func_80069EC8(Arg0 *arg0) {
    static s16 s_seq;
    static s16 s_n;
    static s32 s_val;
    static u8 s_cnt;
    static u8 *s_p;
    static Item *s_item;
    static Entry *s_entry;

    s_seq = (arg0->unk34[2] << 8) | arg0->unk34[1];
    if (s_seq >= 0 && s_seq < arg0->maxSeq) {
        s_entry = &D_80090E0C[arg0->idx];
        s_n = D_80090E10->sub->defs[s_entry->defIdx].count;
        s_cnt = s_entry->count;
        s_p = s_entry->data;

        while (s_n--) {
            if (*s_p != 0xFF) {
                s_item = &D_80090E08[*s_p];
                *s_item->unk40++ = D_80090D20.unk1A + s_item->unk34;
                s_val = s_item->unk38[s_seq];
                s_val += s_item->unk30;
                s_item->unk34 = s_val;
                s_item->unk8 = 0;
                s_item->flags.f.f1 = 1;
                if (--s_cnt == 0) {
                    return;
                }
            }
            s_p++;
        }
    }
}

