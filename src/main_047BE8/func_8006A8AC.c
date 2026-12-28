#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef void (*Fn)(void *);

typedef struct {
    u32 f31 : 1;
    u32 f30 : 1;
    u32 f29 : 1;
    u32 f28 : 1;
    u32 f27 : 1;
    u32 f26 : 1;
    u32 f25 : 1;
    u32 f24 : 1;
    u32 rest : 24;
    u8 pad4[4];
    u32 delta;
    u8 padC[4];
    u8 type;
    u8 pad11[0xB];
    u32 tempo;
    u32 frac;
    u32 cur;
    u32 total;
    u32 len;
    u8 pad30[4];
    u8 *ptr;
    u8 pad38[0x18];
} Item;

typedef struct {
    u8 pad0[5];
    u8 cnt;
} Bank;

extern Bank *D_80090E10;
extern u8 D_80090E04;
extern Item *D_80090E08;
extern Fn *D_80090C50[];
extern u8 D_80090D20[];
extern Fn D_80090DBC[];

u8 *func_80069480(u8 *p, s32 *out) {
    static s32 s_val;
    static u8 s_c;

    s_val = *p++;
    if (s_val & 0x80) {
        s_val &= 0x7F;
        do {
            s_c = *p;
            s_val = (s_c & 0x7F) + (s_val << 7);
            p++;
        } while (s_c & 0x80);
    }
    *out = s_val;
    return p;
}

void func_8006A8AC(void) {
    static Item *s_item;
    static u8 s_cnt;
    static s32 s_n;
    static s32 s_cmd;

    s_cnt = D_80090E10->cnt;
    if (s_cnt != 0) {
        s_n = D_80090E04;
        s_item = D_80090E08;
        while (s_n--) {
            if (s_item->f31) {
                if (!s_item->f28) {
                    s_item->frac += s_item->tempo;
                    s_item->total += s_item->frac >> 16;
                    s_item->cur += s_item->frac >> 16;
                    s_item->frac &= 0xFFFF;
                    if (s_item->f27 && s_item->total >= s_item->len) {
                        D_80090C50[s_item->type][5](s_item);
                    } else {
                        while (s_item->cur >= s_item->delta && s_item->f31 && !s_item->f28) {
                            s_item->cur -= s_item->delta;
                            s_cmd = *s_item->ptr;
                            if (s_cmd >= 7 && s_cmd < 0x13) {
                                D_80090C50[s_item->type][s_cmd](s_item);
                                s_item->ptr += D_80090D20[s_cmd];
                                s_item->ptr = func_80069480(s_item->ptr, (s32 *)&s_item->delta);
                            } else if (s_cmd >= 0x13 && s_cmd < 0x24) {
                                D_80090DBC[s_cmd - 0x13](s_item);
                                if (s_item->f31 && !s_item->f25) {
                                    s_item->ptr += D_80090D20[s_cmd];
                                    s_item->ptr = func_80069480(s_item->ptr, (s32 *)&s_item->delta);
                                } else {
                                    s_item->f25 = 0;
                                }
                            } else {
                                D_80090DBC[10](s_item);
                            }
                        }
                    }
                }
                if (--s_cnt == 0) {
                    break;
                }
            }
            s_item++;
        }
    }
    D_80090C50[D_80090E08->type][2](D_80090E08);
}

