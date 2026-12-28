#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80052BB4 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u32 active : 1;
    u32 b30 : 3;
    u32 flag : 1;
    u32 rest : 27;
    u8 count;
    u8 pad5[7];
    u8 *list;
    u8 pad10[8];
} Entry80052BB4;

typedef struct {
    u8 pad0[0x10];
    u8 type;
    u8 pad11[0x3F];
} Obj80052BB4;

typedef struct {
    u8 pad0[0x14];
    void (*func)(Obj80052BB4 *);
} Class80052BB4;

typedef struct {
    u8 pad0[4];
    u8 count;
    u8 pad5[5];
    u8 numObjs;
    u8 padB[0xD];
    Entry80052BB4 *entries;
    Obj80052BB4 *objs;
} Mgr80052BB4;

s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
void func_8006AEE4(s32);
s32 func_8006AEF0(void);
extern Class80052BB4 *D_80090C50[];
extern u8 D_80090C97;
extern Mgr80052BB4 *D_800CE90C;

void func_80064204(s32 arg0, s32 arg1) {
    u8 n;
    u8 cnt;
    Entry80052BB4 *e;
    u8 *list;
    s32 k;
    s32 m;
    Obj80052BB4 *obj;
    s32 saved;
    s32 pad[2];

    if (func_800629A8() == 0) {
        return;
    }
    func_8006885C();
    n = D_80090C97;
    cnt = D_800CE90C->count;
    e = D_800CE90C->entries;
    if (cnt != 0) {
        if (arg0) {
            saved = func_8006AEF0();
            func_8006AEE4(arg1);
        }
        while (n--) {
            if (e->active && e->flag) {
                e->flag = 0;
                k = e->count;
                list = e->list;
                m = D_800CE90C->numObjs;
                while (m--) {
                    if (*list != 0xFF) {
                        obj = &D_800CE90C->objs[*list];
                        D_80090C50[obj->type]->func(obj);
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
        if (arg0) {
            func_8006AEE4(saved);
        }
    }
    func_8006889C();
}

