#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x8];
    s32 f8;
    u8 padC[0x14 - 0xC];
    u16 f14;
    u8 pad16[0x58 - 0x16];
    u16 f58;
    u16 f5A;
    u8 pad5C[0x68 - 0x5C];
    void *f68;
    u8 pad6C[0x100 - 0x6C];
    s32 f100;
    u8 pad104[0x184 - 0x104];
    u16 f184;
    u8 pad186[0x1DE - 0x186];
    u16 f1DE;
    u8 pad1E0[0x21C - 0x1E0];
} Player; /* size 0x21C */

typedef struct {
    u8 pad0[0x14];
    u16 f14;
    u8 pad16[0x58 - 0x16];
    u16 f58;
    u8 pad5A[0x584 - 0x5A];
} Struct584; /* size 0x584 */

typedef struct {
    s32 f0;
    u32 f4[4];
    s32 f14;
    u16 f18[4];
} State800857E0;

extern u16 D_800813E6;
extern State800857E0 D_800857E0;
extern s16 D_800857F8;
extern u16 D_800857FE;
extern void *D_80085828;
extern void *D_8008582C;
extern u16 D_800DE298;
extern s16 D_801203E4;
extern s32 D_80120540[];
extern u8 D_80153F94[];
extern s16 D_80154054;
extern u16 D_80159210;
extern Struct584 D_80159390[];
extern u16 D_8016A504;
extern s32 D_801731A8;
extern s32 D_8018CF84;

u16 func_8000B8E8(void *);
s32 func_8001F310(s32);
void func_80024764(void *);
void func_80027468(s32, s32);
void func_8002771C(s32);
void func_80028CC8(void);
s32 func_800290C0(s32);

void func_800266C0(void) {
    u16 i;
    s16 alive;
    s32 j;
    s32 count;
    Player *p;
    Player *p2;
    Struct584 *s;
    Struct584 *sn;

    D_801731A8 = 7;
    if (D_80154054 != 0) {
        return;
    }

    switch (D_8018CF84) {
    case 1:
    case 2:
    case 4:
        s = D_80159390;
        i = 0;
        alive = 0;
        if (s->f58 == 0) {
            if (s->f14 == 0x11) {
                alive = 1;
                if (D_80159210 >= 2) {
                    goto end_loop;
                }
            } else {
                sn = s + 1;
                goto loop_body;
            }
        }
        for (;;) {
            sn = s + 1;
        loop_body:
            s = sn;
            if (i++ >= D_801203E4) {
                break;
            }
            if (sn->f58 != 0) {
                continue;
            }
            if (sn->f14 != 0x11) {
                continue;
            }
            alive++;
            if (D_80159210 >= 2) {
                break;
            }
        }
    end_loop:;
        if ((D_80159210 == 1) & (alive == 2)) {
            if (D_80154054 == 0) {
                D_80154054 = D_80120540[0];
            }
            D_8016A504 = 0x1E0;
        } else if ((D_80159210 >= 2) & (alive != 0)) {
            if (D_80154054 == 0) {
                D_80154054 = D_80120540[i];
            }
            D_8016A504 = 0x1E0;
        } else if (D_800857E0.f14 == 0) {
            D_8016A504 = 0x1E0;
            D_80154054 = 1;
            D_800857F8 = alive;
            D_800857E0.f0 |= 0x100000;
        } else {
            func_8002771C(0);
        }
        break;

    case 8:
    case 0x10:
    case 0x20:
        if (D_800857E0.f14 == 0) {
            if (D_800857E0.f4[0] == D_80120540[D_80159210 - 1]) {
                D_8016A504 = 0x1E0;
                D_80154054 = 1;
                return;
            }
            D_800857E0.f4[0] = func_800290C0(D_800857E0.f4[0]);
            D_800857E0.f14 = 0x14;
            D_800857FE = 0;
            D_800857E0.f0 |= 0x200;
            if (D_8008582C != 0) {
                func_80024764(D_8008582C);
                D_8008582C = 0;
            }
            if (D_80085828 != 0) {
                func_80024764(D_80085828);
                D_80085828 = 0;
            }
            func_80027468(4, 4);
        }
        func_8002771C(1);
        p = (Player *)(D_80153F94 + func_8001F310(D_80120540[D_80159210 - 1]) * 0x21C);
        if (p->f1DE != 0) {
            p = (Player *)(D_80153F94 + func_8001F310(D_800857E0.f4[0]) * 0x21C);
            p->f100 = 0;
            *(s32 *)((u8 *)p->f68 + 0xC) = 0;
            if (func_8000B8E8(p) == 0) {
                p->f5A = 0;
            }
            D_80154054 = 1;
            D_8016A504 = 0x1E0;
        } else {
            p = (Player *)(D_80153F94 + func_8001F310(D_800857E0.f4[0]) * 0x21C);
            if (p->f1DE != 0) {
                D_800857E0.f0 |= 0x200;
                p = (Player *)(D_80153F94 + func_8001F310(D_800857E0.f4[0]) * 0x21C);
                p->f100 = 0;
                *(s32 *)((u8 *)p->f68 + 0xC) = 0;
                if (func_8000B8E8(p) == 0) {
                    p->f5A = 0;
                }
                D_800857FE = 0;
                D_800857E0.f14 = 0;
            }
        }
        break;

    case 0x40:
    case 0x80:
    case 0x100:
        if (D_800857E0.f14 == 0) {
            for (j = 0; j < D_80159210; j++) {
                D_800857E0.f4[D_80120540[j]] = (D_800857E0.f4[D_80120540[j]] << 16) | ((u16 *)((u8 *)&D_800857E0.f14 + 2))[D_80120540[j]];
            }
            D_80154054 = 0;
            for (j = 1; j < D_80159210; j++) {
                if (D_800857E0.f4[D_80120540[D_80154054]] <= D_800857E0.f4[D_80120540[j]]) {
                    D_80154054 = j;
                }
            }
            D_8016A504 = 0x1E0;
            D_80154054 = D_80120540[D_80154054];
        } else {
            func_8002771C(2);
        }
        break;

    case 0x200:
    case 0x400:
    case 0x800:
        if (D_800857E0.f14 == 0) {
            D_8016A504 = 0x1E0;
            D_80154054 = 1;
        } else {
            func_8002771C(3);
        }
        break;

    case 0x1000:
    case 0x2000:
    case 0x4000:
        func_80028CC8();
        if (D_800857E0.f14 == 0) {
            D_800857E0.f0 |= 0x100000;
            D_80154054 = 0;
            for (j = 1; j < D_80159210; j++) {
                p = (Player *)(D_80153F94 + func_8001F310(D_80120540[D_80154054]) * 0x21C);
                p2 = (Player *)(D_80153F94 + func_8001F310(D_80120540[j]) * 0x21C);
                if (p->f8 > p2->f8) {
                    D_800857E0.f0 &= ~0x100000;
                } else {
                    if (p->f8 < p2->f8) {
                        D_800857E0.f0 &= ~0x100000;
                    }
                    D_80154054 = j;
                }
            }
            D_8016A504 = 0x1E0;
            D_800813E6 = D_800DE298;
            D_80154054 = D_80120540[D_80154054];
        } else {
            count = 0;
            for (j = 0; j < D_80159210; j++) {
                p = (Player *)(D_80153F94 + func_8001F310(D_80120540[j]) * 0x21C);
                if ((p->f58 & 1) && p->f184 == 0) {
                    count++;
                    D_80154054 = D_80120540[j];
                }
            }
            if (count < 2) {
                D_8016A504 = 0x1E0;
                D_800813E6 = D_800DE298;
            } else {
                D_80154054 = 0;
                func_8002771C(4);
            }
        }
        break;
    }
}

