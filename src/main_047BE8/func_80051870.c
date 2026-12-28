#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s32 f0C;
    u8 pad10[0x4];
    s16 f14;
    u8 pad16[0x2];
    s16 f18;
    u8 pad1A[0x8];
    u16 f22;
    u8 pad24[0x1C];
    s32 *f40;
    u32 f44;
    u8 pad48[0x2C];
    s16 f74;
} Obj;

typedef struct {
    s32 f00;
    u8 pad04[0x18];
    s32 f1C;
    s32 f20;
} Node;

s32 func_800012DC(void);
Node *func_800306EC(void);
s32 func_80016BA0(s32, u16, Obj *);
Obj *func_80023E44(void);
s16 *func_8003DBCC(s32 *);
extern s32 D_8008442C;
extern s32 D_8008D2F8;
extern s32 D_8008D308;
extern u16 D_800D46A8;
extern s16 D_800DE29A;
extern s16 D_801203A0;
extern s16 D_80120538;
extern Obj *D_801553E0[];
extern s32 D_80173058[];
extern Node *D_801731DC;

void func_80051870(s32 arg0) {
    s32 scale;
    Obj *obj;
    Node *n;
    s32 *tbl;
    s32 r;

    scale = *func_8003DBCC(&D_8008442C);
    if (D_80173058[arg0] != 0) {
        D_80173058[arg0]--;
        return;
    }
    if (D_801553E0[arg0] == NULL) {
        n = func_800306EC();
        if ((func_800012DC() & 0xFF) < 0x80) {
            n->f00 = 0x4F000966;
            tbl = &D_8008D2F8;
        } else {
            n->f00 = 0x4F000968;
            tbl = &D_8008D308;
        }
        n->f1C = 2;
        n->f20 = 0x1005;
        D_801731DC = n;
        obj = func_80023E44();
        obj->f40 = tbl;
        obj->f44 = 0;
        r = func_800012DC();
        obj->f14 = (s16)((((D_800D46A8 - 400) & scale) + (r % 800)) & scale);
        obj->f18 = -100;
        if (D_800DE29A >= 0x65) {
            if (D_80120538 == 0) {
                obj->f74 = 0x683;
            }
        }
        obj->f0C = 6;
        D_801553E0[arg0] = obj;
    } else {
        obj = D_801553E0[arg0];
        if (obj->f18 >= 0xD8) {
            u32 idx = obj->f44;
            obj->f18 = 0xDD;
            if (idx < 4U) {
                func_80016BA0(obj->f40[idx], obj->f22, obj);
                obj->f44 = obj->f44 + 1;
            } else {
                if ((func_800012DC() & 0xFF) < 0x80) {
                    func_80016BA0(0x4F000966, obj->f22, obj);
                } else {
                    func_80016BA0(0x4F000968, obj->f22, obj);
                }
                obj->f44 = 0;
                obj->f14 = (s16)((((D_800D46A8 - 400) & scale) + (func_800012DC() % 800)) & scale);
                {
                    s32 t = (func_800012DC() & 0x1F) + 50;
                    s32 base = (s16)D_801203A0;
                    obj->f18 = base - t;
                }
                return;
            }
        } else {
            obj->f14 = (u16)((obj->f14 + obj->f0C) & scale);
            obj->f18 = (s16)((u16)obj->f18 + obj->f0C);
        }
    }
    obj->f22 |= 0x400;
}

