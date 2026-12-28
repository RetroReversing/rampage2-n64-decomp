#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 pad00[3];
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 pad1C[27];
    s32 f88;
} Cur;

typedef struct {
    s32 pad00[4];
    Cur *f10;
    s32 f14;
    s32 f18;
} Entry;

extern Entry D_80158B40[];
extern Cur *D_80158B50;
extern u16 D_8016A5CA;
extern Cur *D_801731C0;
extern s32 D_80173294;
extern u16 D_801732A2;

void func_800249B4(Cur *arg0, s32 arg1);
void func_8004C79C(s32 arg0);
void func_80050850(void);

void func_80050658(void) {
    Cur *saved;
    Cur *cur;
    Entry *entry;
    u16 n;
    s32 val;

    n = D_8016A5CA;
    cur = D_80158B50;
    saved = D_801731C0;
    entry = D_80158B40;
    while (cur != NULL) {
        val = cur->f14 + cur->f0C;
        val &= D_80173294;
        cur->f14 = val;
        val = cur->f10 + cur->f88;
        if (val > 0xD0000) {
            val = 0xD0000;
        }
        cur->f10 = val;
        cur->f18 += val;
        if (cur->f18 > 0xDC0000) {
            cur->f18 = 0xDC0000;
            cur->f88 = 0;
            cur->f10 = 0;
            cur->f0C = 0;
            func_8004C79C(0xE);
            func_800249B4(cur, entry->f18);
            if (D_801732A2 == 0) {
                D_801732A2 = 1;
                func_80050850();
            }
        }
        entry++;
        if (--n == 0) {
            break;
        }
        cur = entry->f10;
    }
    D_801731C0 = saved;
}

