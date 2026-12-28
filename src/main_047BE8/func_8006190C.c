#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800502BC in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    s32 count;
    s32 rate;
} SynTable;

typedef struct {
    s32 unk0;
    u32 outputRate;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    SynTable *table;
} AudioConfig;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    void *func;
    s32 unk14;
    s32 freq;
    u8 type;
    SynTable *table;
} SynSetup;

s32 func_800618C0(s32, f32);
void func_80061B00(SynSetup *, AudioConfig *);
void func_80062600(void);
s32 func_80062AA4(void);
void func_8006AC50(u32);
void func_8006AC88(s32);
s32 osAiSetFrequency(u32);
void osCreateMesgQueue(void *, void *, s32);
extern s32 D_80090BEC;
extern s32 D_80090BF0;
extern s32 D_80090BF4;
extern s32 D_80090C8C;
extern s32 D_80090C90;
extern s32 D_800CE848;
extern s32 D_800CE860;
void func_8006244C(void);

void func_8006190C(AudioConfig *cfg) {
    SynSetup s;
    char pad[40];
    s32 i;
    s32 off;

    osCreateMesgQueue(&D_800CE848, &D_800CE860, 8);
    D_80090BEC = 0;
    D_80090BF0 = 0;
    func_8006AC88(cfg->unk10);
    s.a = D_80090C8C;
    s.b = D_80090C8C;
    s.c = D_80090C90;
    s.func = func_8006244C;
    s.type = cfg->unk14;
    func_8006AC50(cfg->outputRate);
    s.freq = osAiSetFrequency(cfg->outputRate);
    s.unk14 = cfg->unkC;
    if (s.type == 6) {
        cfg->table->rate = func_800618C0(cfg->table->rate, cfg->outputRate);
        for (i = 0, off = 8; i < cfg->table->count; i++) {
            *(s32 *)((u8 *)cfg->table + off) = func_800618C0(*(s32 *)((u8 *)cfg->table + off), cfg->outputRate);
            off += 4;
            *(s32 *)((u8 *)cfg->table + off) = func_800618C0(*(s32 *)((u8 *)cfg->table + off), cfg->outputRate);
            off += 0x1C;
        }
        s.table = cfg->table;
    }
    func_80061B00(&s, cfg);
    func_80062600();
    func_80062AA4();
    D_80090BF4 = 1;
}

