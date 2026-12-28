#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[2];
    u8 idx;
    u8 pad3[0x31];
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

typedef struct {
    u8 pad0[0x14];
    s16 unk14;
    s16 unk16;
    u8 pad18[4];
    s32 unk1C;
    u8 pad20[0x30];
} Item; /* 0x50 */

extern Item *D_80090E08;
extern Entry *D_80090E0C;
extern Bank *D_80090E10;

s32 func_800688DC(void);
s32 func_800688E4(s16, s16, s16);

void func_80069D2C(Arg0 *arg0) {
    static s16 s_n;
    static u8 s_cnt;
    static u8 *s_p;
    static Item *s_item;
    static Entry *s_entry;

    s_entry = &D_80090E0C[arg0->idx];
    s_n = D_80090E10->sub->defs[s_entry->defIdx].count;
    s_cnt = s_entry->count;
    s_p = s_entry->data;

    while (s_n--) {
        if (*s_p != 0xFF) {
            s_item = &D_80090E08[*s_p];
            s_item->unk16 = (arg0->unk34[2] << 8) | arg0->unk34[1];
            s_item->unk1C = func_800688E4(func_800688DC(), s_item->unk14, s_item->unk16);
            if (--s_cnt == 0) {
                return;
            }
        }
        s_p++;
    }
}

