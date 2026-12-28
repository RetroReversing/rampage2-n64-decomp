#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8000DEF0();
s32 func_8000CD10();
s32 func_80022888();
extern s16 D_801203E4;
extern s32 D_80173294;
extern s32 D_8018CF84;

typedef struct {
    u8 pad0[4];
    s16 f4;
    u8 pad6[8];
    s16 fE;
    u16 f10;
    u16 f12;
    u16 f14;
    u8 pad16[0x42];
    u16 f58;
    u8 pad5A[0x52A];
} Rec;

typedef struct {
    u8 pad0[0x14];
    s16 f14;
} Sub68;

typedef struct {
    u8 pad0[0x68];
    Sub68 *f68;
    u8 pad6C[0xAC];
    u16 f118;
    u8 pad11A[2];
    s16 f11C;
    u8 pad11E[0x4A];
    u16 f168;
} Arg;

extern Rec D_80159390[];

s32 func_80048DE0(Arg *arg0) {
    s16 left;
    s16 right;
    s16 i;
    s16 j;
    s32 shift;
    Rec *rec;
    Rec *r2;
    Sub68 *sub;

    if (D_8018CF84 != 0) {
        return 0;
    }

    right = arg0->f11C;
    left = arg0->f118;
    sub = arg0->f68;
    shift = (D_80173294 + 1) >> 16;
    if (shift < right) {
        left -= shift;
        right -= shift;
    }

    i = 0;
    do {
        rec = &D_80159390[i];
        r2 = rec;
        if (rec->f14 < 4) {
            if ((arg0->f168 == 3 && left < rec->f4 && rec->f4 < right) ||
                (arg0->f168 == 7 && left < rec->fE && rec->fE < right)) {
                if (rec->f58 != 2 && rec->f58 != 3) {
                    rec->f10 = rec->f12;
                    if (r2->f58 == 0) {
                        func_8000DEF0(arg0, rec);
                    }
                } else {
                    j = 0;
                    do {
                        func_8000CD10(arg0, rec);
                        j++;
                    } while (j < 10);
                }
                func_80022888(8, 8);
                if (arg0->f168 == 3) {
                    sub->f14 = (rec->f4 - 0x23) & D_80173294;
                } else {
                    sub->f14 = (rec->fE + 0x19) & D_80173294;
                }
                return 1;
            }
        }
        i++;
    } while (i < D_801203E4);

    return 0;
}

