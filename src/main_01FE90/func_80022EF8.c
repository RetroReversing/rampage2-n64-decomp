#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern char D_80153F94[];
extern s16 D_80158AFE;
extern s16 D_80158CCC;
extern s32 D_801731A8;
extern s32 D_801731AC;
extern s32 D_801731B0;

void func_80022EF8(void) {
    s32 *base;
    s32 *p;
    s32 v;
    char *tbl;
    char *ent;

    base = &D_801731AC;
    p = base - 1;
    tbl = D_80153F94;
    *base = 0;
    D_801731B0 = 0;
    D_801731A8 = 7;
    do {
        s32 off = p[0] * 0x21C;
        ent = (char *)((u32)off + (u32)tbl);
        if (*(u16 *)(ent + 0x58) & 1) {
            if (*(u16 *)(ent + 0x1B0) != 0) {
                p[2] += 1;
            }
            if (*(u16 *)(ent + 0x1DE) != 0) {
                p[1] += 1;
            }
        }
        v = p[0] - 1;
        p[0] = v;
    } while (v != 0);
    D_80158AFE = (s16)D_801731AC;
    D_80158CCC = (s16)D_801731B0;
}

