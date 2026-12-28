#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80001414(s32, s32);
void func_8003CA58(void);
void func_8003CD74(void *);
void func_8003D064(void *);
void func_8003D7D4(void);
void **func_8003DBCC(void *);
extern s32 D_80088110;
extern s16 D_801203E4;
extern s32 D_80159390;
extern s16 D_8016983A;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
} Info;

typedef struct {
    Info *info;
    s32 f4;
    u16 f8;
    u16 fA;
    u16 fC;
    u16 fE;
    u16 f10;
    u16 f12;
    u16 f14;
    u16 f16;
} Entry;

typedef struct {
    u8 pad0[0x02];
    s16 f02;
    s16 f04;
    s16 f06;
    u16 f08;
    u16 f0A;
    u8 padC[0x02];
    s16 f0E;
    u8 pad10[0x04];
    s16 f14;
    u8 pad16[0x02];
    s32 f18;
    s16 f1C;
    s16 f1E;
    Info *f20;
    u8 pad24[0x06];
    s16 f2A;
    u8 pad2C[0x08];
    s16 f34;
    s16 f36;
    u8 pad38[0x24];
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    u8 pad6C[0x0E];
    u16 f7A;
    u8 pad7C[0x04];
    u16 f80;
    u8 pad82[0x08];
    u16 f8A;
    s32 f8C;
    u8 pad90[0x4F4];
} Obj;

void func_8003CBC0(void) {
    Obj *p;
    Entry *e;
    s16 count;
    s16 v;
    Info *info;
    s32 t;

    func_8003CA58();
    p = (Obj *)&D_80159390;
    count = 0;
    e = (Entry *)func_8003DBCC(&D_80088110);
    do {
        info = e->info;
        count++;
        p->f1E = count;
        p->f20 = info;
        p->f80 = e->fC;
        p->f7A = e->fA;
        p->f18 = e->f4;
        p->f8A = e->f8;
        p->f0A = e->f14;
        p->f08 = e->f12;
        p->f14 = 0;
        switch (p->f08) {
        case 768:
            v = 0xD5;
            break;
        case 512:
            v = 0xCD;
            break;
        default:
            v = 0xC5;
            break;
        }
        p->f06 = v;
        t = info->f4 - 9;
        p->f04 = e->f10;
        p->f0E = e->f10 + t;
        if (info->f0 != 4) {
            p->f5C = info->f8;
            p->f60 = info->fC;
            p->f64 = info->f10;
            p->f68 = info->f14;
            p->f8C = info->f18;
            p->f02 = info->f0;
            p->f1C = (func_80001414(0x1E, 0) % 2) + 1;
            p->f34 = 1;
            p->f36 = 1;
            p->f2A = 1;
            func_8003CD74(p);
        } else {
            func_8003D064(p);
        }
        p++;
        e++;
    } while (e->info != NULL);
    D_801203E4 = count;
    D_8016983A = count;
    func_8003D7D4();
}

