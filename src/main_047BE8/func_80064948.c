#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800532F8 in OFFROAD (matched), with its names changed by decompdecomp */
s32 func_800629A8();
void func_8006885C();
void func_8006889C();
extern s32 D_80090C94;
extern s8 D_80090E70;

typedef struct {
    u8 type;
    u8 arg;
    u8 pad[2];
} Msg;

typedef struct Obj {
    u8 pad0[3];
    u8 active;
    u8 pad4[9];
    u8 unkD;
    u8 padE[2];
    u8 kind;
    u8 pad11[0x23];
    Msg *msg;
    u8 pad38[0x18];
} Obj;

typedef struct {
    u8 pad[0x30];
    void (*handler)(Obj *);
} ObjClass;

typedef struct {
    u32 enabled : 1;
    u32 rest : 31;
    u8 count;
    u8 pad5[7];
    u8 *list;
    u8 pad10[8];
} Group;

typedef struct {
    u8 pad0[4];
    u8 nGroups;
    u8 pad5[5];
    u8 nObjs;
    u8 padB[0xD];
    Group *groups;
    Obj *objs;
} Mgr;

extern Mgr *D_800CE90C;
extern ObjClass *D_80090C50[];

void func_80064948(u8 arg0) {
    u8 cnt;
    u8 n;
    Group *grp;
    s32 i;
    s32 rem;
    u8 *p;
    Msg msg;
    Obj *obj;
    Msg *saved;

    if (func_800629A8() != 0) {
        D_80090E70 = arg0;
        func_8006885C();
        cnt = D_80090C94;
        n = D_800CE90C->nGroups;
        grp = D_800CE90C->groups;
        if (n != 0) {
            for (; cnt--; grp++) {
                if (grp->enabled) {
                    rem = grp->count;
                    i = D_800CE90C->nObjs;
                    p = grp->list;
                    while (i--) {
                        if (*p != 0xFF) {
                            obj = &D_800CE90C->objs[*p];
                            if (obj->active == 1) {
                                saved = obj->msg;
                                obj->msg = &msg;
                                msg.type = 0xC;
                                obj->msg->arg = obj->unkD;
                                obj->unkD = 0;
                                D_80090C50[obj->kind]->handler(obj);
                                obj->msg = saved;
                            }
                            if (--rem == 0) break;
                        }
                        p++;
                    }
                    if (--n == 0) break;
                }
            }
        }
        func_8006889C();
    }
}
