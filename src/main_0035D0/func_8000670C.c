#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u16 unk0;
    u8 pad2[0x1E];
    u16 unk20;
    u16 pad22;
    u16 unk24;
    u16 unk26;
    u8 pad28[0x21C - 0x28];
} Unk80153F94;

typedef struct {
    u8 pad0[0x14];
    s16 unk14;
    u8 pad16[0x5E];
    s16 unk74;
} Obj670C;

Obj670C *func_8000610C(void *);
void func_80056B30(s32, s32, s32);
void func_80006570(void);
s32 func_8001F310(s32);

extern u8 D_800818FC[];
extern u8 D_8008196C[];
typedef struct { u8 d[0x10]; } Ent10;
extern Ent10 D_800819EC[];
extern u8 D_80081A0C[];
extern u8 D_8008D9C8[];
extern s32 D_800D46A8;
extern Unk80153F94 *D_800D4E60;
extern s32 D_800DE290;
extern s16 D_800DE29A;
extern s16 D_800DE2C4;
extern s32 D_801203A0;
extern Unk80153F94 D_80153F94[];
extern s16 D_80169720;

void func_8000670C(void) {
    s16 scores[3];
    s32 i;
    s32 j;
    s16 w1;
    s16 w2;
    s16 w3;
    s16 maxScore;
    Unk80153F94 *p;
    Obj670C *obj;
    Ent10 *ptr;
    s32 id;

    D_800D46A8 = 0;
    D_801203A0 = 0;
    D_800DE290 = 1;
    maxScore = 0;
    w1 = 1;
    w2 = 1;
    w3 = 1;
    func_80056B30((s32)&D_8008D9C8, 4, 0x606060);

    switch (D_800DE29A % 3) {
    case 0:
        w2 = 4;
        break;
    case 1:
        w1 = 2;
        w2 = 1;
        break;
    case 2:
        w1 = 1;
        w2 = 1;
        w3 = 3;
        break;
    }

    for (i = 0; i < 3; i++) {
        scores[i] = 0;
        p = &D_80153F94[func_8001F310(i + 1)];
        id = p->unk0;
        if (id != 0) {
            {
                ptr = D_800819EC;
                for (j = 0; j < 2; j++) {
                    obj = func_8000610C(ptr++);
                    obj->unk14 = i * 0x78 + 0x1E;
                }
            }
            obj = func_8000610C(&D_80081A0C);
            obj->unk14 = i * 0x78 + 0x23;
            scores[i] = (p->unk20 * w1) + (p->unk26 * w2) + (p->unk24 * w3);
            if (maxScore < scores[i]) {
                maxScore = scores[i];
                D_800D4E60 = p;
            }
        }
    }

    for (i = 0; i < 3; i++) {
        p = &D_80153F94[func_8001F310(i + 1)];
        {
            id = p->unk0;
            if (id != 0) {
                if (D_800D4E60 == p) {
                    ptr = (Ent10 *)&D_800818FC[(id + (id * 0xF))];
                } else {
                    ptr = (Ent10 *)&D_8008196C[id * 0x10];
                }
                obj = func_8000610C(ptr);
                obj->unk14 = i * 0x78 + 0x4B;
                if ((D_800DE2C4 == 0x68B) && (id == 7)) {
                    obj->unk74 = 0x686;
                } else if ((D_800DE2C4 == 0x68C) && (id == 7)) {
                    obj->unk74 = 0x687;
                }
            }
        }
    }

    func_80006570();
    D_80169720 = 0x12C;
}

