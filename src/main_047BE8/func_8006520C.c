#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80053BBC in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u32 active : 1;
    u32 b30 : 1;
    u32 dirty : 1;
    u32 rest : 29;
    u8 count;
    u8 pad5[7];
    u8 *list;
    u8 pad10[8];
} Entry80053BBC;

typedef struct {
    u8 pad0[0x10];
    u8 type;
    u8 pad11[0x3F];
} Obj80053BBC;

typedef struct {
    u8 pad0[0x18];
    void (*func)(Obj80053BBC *);
} Class80053BBC;

typedef struct {
    u8 pad0[4];
    u8 count;
    u8 pad5[5];
    u8 numObjs;
    u8 padB[0xD];
    Entry80053BBC *entries;
    Obj80053BBC *objs;
} Mgr80053BBC;

s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
void func_8006AC94(s32);
void func_8006ACC4(void);
void func_80064BA0(Obj80053BBC *, Entry80053BBC *);
extern Class80053BBC *D_80090C50[];
extern s32 D_80090C94;
extern Mgr80053BBC *D_800CE90C;

void func_8006520C(s32 arg0, s32 arg1) {
    s32 n;
    s32 cnt;
    Entry80053BBC *e;
    u8 *list;
    s32 k;
    s32 m;
    Obj80053BBC *obj;

    if (func_800629A8() == 0) {
        return;
    }
    func_8006885C();
    if (arg0 == 1) {
        func_8006AC94(arg1);
    }
    n = D_80090C94;
    cnt = D_800CE90C->count;
    e = D_800CE90C->entries;
    if (cnt != 0) {
        while (n--) {
            if (e->active && e->dirty) {
                e->dirty = 0;
                k = e->count;
                list = e->list;
                m = D_800CE90C->numObjs;
                while (m--) {
                    if (*list != 0xFF) {
                        obj = &D_800CE90C->objs[*list];
                        if (arg0 == 1) {
                            D_80090C50[obj->type]->func(obj);
                        }
                        func_80064BA0(obj, e);
                        if (--k == 0) {
                            break;
                        }
                    }
                    list++;
                }
                if (--cnt == 0) {
                    break;
                }
            }
            e++;
        }
    }
    if (arg0 == 1) {
        func_8006ACC4();
    }
    func_8006889C();
}

