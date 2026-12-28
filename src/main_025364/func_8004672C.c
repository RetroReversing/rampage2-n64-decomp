#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x78];
    u16 unk78;
    u8 pad7A[0x50A];
} Obj;

typedef struct {
    u8 pad00[0x1B0];
    u16 unk1B0;
    u16 unk1B2;
} Player;

typedef struct {
    u8 pad00[0x90];
    Player *player;
} GameState;

void func_80010CE0(Player *, Obj *);
void func_8001D644(Player *);
void func_8001D690(Player *);
void func_8001D710(Player *);
extern u16 D_801203E4;
extern Obj D_80159390[];
extern GameState *D_801731C0;

void func_8004672C(void) {
    Player *s0 = D_801731C0->player;
    s32 n;
    u16 cnt;
    u16 i;
    Obj *p;

    if (s0->unk1B0 == 1) {
        func_8001D644(s0);
    } else {
        func_8001D690(s0);
    }
    func_8001D710(s0);
    if (s0->unk1B2 != 0) {
        cnt = D_801203E4;
        p = D_80159390;
        if (cnt != 0) {
            i = 0;
            n = s0->unk1B2;
            do {
                i++;
                if (i == n && p->unk78 == 0) {
                    func_80010CE0(s0, p);
                    break;
                }
                p++;
            } while (--cnt != 0);
        }
    }
}

