#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800547D4 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u32 active : 1;
    u32 pad1 : 3;
    u32 flag : 1;
    u32 pad2 : 27;
    u8 count;
    u8 pad5[3];
    s32 id;
    u8 *list;
    u8 pad10[8];
} Entry547D4;

typedef struct {
    u8 pad0[0x10];
    u8 type;
    u8 pad11[0x3F];
} Obj547D4;

typedef struct {
    u8 pad0[0x14];
    void (*fn)(Obj547D4 *);
} Class547D4;

typedef struct {
    u8 pad0[4];
    u8 count;
    u8 pad5[5];
    u8 listLen;
    u8 padB[0xD];
    Entry547D4 *entries;
    Obj547D4 *objs;
} Mgr547D4;

void func_8006AEE4(s32);
s32 func_800629A8(void);
void func_8006885C(void);
void func_8006889C(void);
s32 func_8006AEF0(void);
extern Class547D4 *D_80090C50[];
extern u8 D_80090C97;
extern Mgr547D4 *D_800CE90C;

void func_80065E24(s32 arg0, s32 arg1, s32 arg2) {
    u8 i;
    u8 remaining;
    s32 pad[5];
    s32 saved;
    Entry547D4 *e;
    u8 *list;
    s32 cnt;
    s32 n;
    Obj547D4 *obj;

    if (func_800629A8() != 0) {
        func_8006885C();
        remaining = D_800CE90C->count;
        i = D_80090C97;
        e = D_800CE90C->entries;
        if (remaining) {
            if (arg1) {
                saved = func_8006AEF0();
                func_8006AEE4(arg2);
            }
            while (i--) {
                if (e->active) {
                    if (arg0 == e->id && e->flag) {
                        cnt = e->count;
                        e->flag = 0;
                        list = e->list;
                        n = D_800CE90C->listLen;
                        while (n--) {
                            if (*list != 0xFF) {
                                obj = &D_800CE90C->objs[*list];
                                D_80090C50[obj->type]->fn(obj);
                                if (--cnt == 0) {
                                    break;
                                }
                            }
                            list++;
                        }
                    }
                    if (--remaining == 0) {
                        break;
                    }
                }
                e++;
            }
            if (arg1) {
                func_8006AEE4(saved);
            }
        }
        func_8006889C();
    }
}
