#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x24];
    u16 f24;
    u8 pad26[0xB8];
    u16 fDE;
    u8 padE0[0x0A];
    u16 fEA;
    u8 padEC[0x34];
    s16 f120;
    s16 f122;
} Player;

typedef struct {
    u8 pad00[0x08];
    s16 state;
    u8 pad0A[0x34];
    s16 f3E;
    s16 f40;
    s16 f42;
    s16 f44;
    s16 f46;
    s16 f48;
    s16 f4A;
    s16 f4C;
} Entry;

void func_80009B80(Player *, Entry *);
void func_8000ABD4(Entry *, void *);
void func_8003C34C(s32, Player *);
void func_80060F30(Player *, s32);

s32 func_80009720(Player *arg0, Entry *arg1, void *arg2, s32 arg3) {
    u16 x;
    u16 y;
    s16 val;

    x = arg0->f120;
    y = arg0->f122;
    func_8000ABD4(arg1, arg2);

    val = arg1->f3E;
    if ((s16)x < val) {
        val -= 4;
        if ((s16)x < val) {
            if (arg0->fDE == 0 || arg0->fEA != 1 || (s16)x < val - 0x19) {
                goto outer;
            }
        }
    }
    val = arg1->f40;
    if ((s16)x > val) {
        val += 4;
        if ((s16)x > val) {
            if (arg0->fDE == 0 || arg0->fEA != 2 || (s16)x > val + 0x19) {
                goto outer;
            }
        }
    }
    val = arg1->f44;
    if ((s16)y < val) {
        val -= 4;
        if ((s16)y < val) {
            if (arg0->fDE == 0 || arg0->fEA != 3 || (s16)y < val - 0x19) {
                goto outer;
            }
        }
    }
    val = arg1->f42;
    if ((s16)y > val) {
        val += 4;
        if ((s16)y > val) {
            if (arg0->fDE == 0 || arg0->fEA != 4 || (s16)y > val + 0x19) {
                goto outer;
            }
            return 1;
        }
        goto hit;
    }
    goto hit;

outer:
    val = arg1->f46;
    if ((s16)x < val) {
        val -= 4;
        if ((s16)x < val) {
            if (arg0->fDE == 0 || arg0->fEA != 1 || (s16)x < val - 0x19) {
                return 0;
            }
        }
    }
    val = arg1->f48;
    if ((s16)x > val) {
        val += 4;
        if ((s16)x > val) {
            if (arg0->fDE == 0 || arg0->fEA != 2 || (s16)x > val + 0x19) {
                return 0;
            }
        }
    }
    val = arg1->f4C;
    if ((s16)y < val) {
        val -= 4;
        if ((s16)y < val) {
            if (arg0->fDE == 0 || arg0->fEA != 3 || (s16)y < val - 0x19) {
                return 0;
            }
        }
    }
    val = arg1->f4A;
    if ((s16)y > val) {
        val += 4;
        if ((s16)y > val) {
            if (arg0->fDE == 0 || arg0->fEA != 4 || (s16)y > val + 0x19) {
                return 0;
            }
        }
    }
    arg0->f24++;
    func_8003C34C(0x28, arg0);
    func_80060F30(arg0, 4);
    arg1->state = arg3;
    goto ret1;

hit:
    func_80009B80(arg0, arg1);
ret1:
    return 1;
}

