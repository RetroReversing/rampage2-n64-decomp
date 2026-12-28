#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
} Unk80086AF4;

typedef struct {
    u16 mode;
    u16 unk2;
    s32 p1;
    s32 p2;
    s32 p3;
} Unk80086E1C;

typedef struct {
    u8 pad0[0x1E0];
    s16 unk1E0;
    u8 pad1E2[2];
    s32 unk1E4;
    u8 pad1E8[0x34];
} Unk80153F94;

s32 func_8001F310(s32);
void func_8002F3C0(void);
void func_8005EE58(s32, s32);

extern Unk80086AF4 D_80086AF4[];
extern Unk80086E1C D_80086E1C;
extern u16 D_800DE29A;
extern s16 D_80120090;
extern s16 D_80120098;
extern u16 D_80120118;
extern u16 D_80120128;
extern s16 D_80120538;
extern u16 D_80152560;
extern Unk80153F94 D_80153F94[];
extern s16 D_801547C8;
extern s32 D_801547CC;
extern s16 D_801550F4;
extern s16 D_801553D0;
extern u16 D_80169838;
extern s32 D_8018EFD0[7];

void func_8003098C(void) {
    Unk80086E1C *info = &D_80086E1C;
    u16 idx;
    u16 v;
    Unk80086AF4 *cfg;
    s32 i;
    Unk80153F94 *e;

    D_801553D0 = 0;
    D_80120538 = 0;
    idx = info->mode % 3;
    v = D_80086AF4[idx].unk0;
    D_801550F4 = 2;
    D_80152560 = v;
    D_80120118 = v;
    D_800DE29A = v;
    D_80120128 = v;
    cfg = &D_80086AF4[(u16)(info->mode % 3)];
    func_8005EE58(2, (u16)(info->mode % 3) * 8);

    for (i = 6; i >= 0; i--) {
        D_8018EFD0[i] = 0;
    }

    D_8018EFD0[cfg->unk4] = (info->p1 != 0) ? 1 : 0;
    D_80120098 = 0;
    D_8018EFD0[cfg->unk6] = (info->p2 != 0) ? 2 : 0;
    func_8002F3C0();

    D_80120090 = 0x120;
    D_80169838 = 0;

    if (info->p1 != 0) {
        e = &D_80153F94[func_8001F310(1)];
        e->unk1E4 = info->p1;
        D_80169838 = 1;
        e->unk1E0 = 2;
    }
    if (info->p2 != 0) {
        e = &D_80153F94[func_8001F310(2)];
        D_80169838 |= 2;
        e->unk1E4 = info->p2;
        e->unk1E0 = 2;
    }
    if (info->p3 != 0) {
        D_801547C8 = 2;
        D_80169838 |= 4;
        D_801547CC = info->p3;
    }
}

