#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct ActorSub {
    u8 pad00[6];
    u16 f6;
} ActorSub;

typedef struct Actor {
    u8 pad00[0x14];
    s32 f14;
    u8 pad18[0x22 - 0x18];
    u16 f22;
    u8 pad24[0x34 - 0x24];
    ActorSub *f34;
} Actor;

typedef struct ScriptState {
    u8 pad00[0x10];
    s32 vel;
    u8 pad14[4];
    s32 pos;
    u8 pad1C[0x22 - 0x1C];
    u16 flags;
    u8 pad24[0x48 - 0x24];
    u32 *cmd;
    u8 pad4C;
    u8 wait;
    u8 pad4E[0x64 - 0x4E];
    s32 dvel;
    u8 pad68[0x74 - 0x68];
    s16 f74;
    u8 pad76[0x80 - 0x76];
    s16 f80;
} ScriptState;

extern u16 D_80158CB0[];
extern u16 D_80159218[];
extern u16 D_8008D950[];
extern u16 D_8008D952[];
extern u16 D_8008D954[];
extern u16 D_8008D97A[];
extern u16 D_8008D97C[];
extern u16 D_8008D97E[];
extern u16 D_8008D980[];
extern u16 D_8008D982[];
extern u16 D_8008D984[];
extern u32 D_8008F574[];
extern s32 D_8008F5AC[];
extern s16 D_8008F5D8[];
extern s32 D_8008F5F8[];
extern s16 D_800DE2C4;
extern u8 D_8010F612[];
extern Actor *D_801697DC[];

void func_80016BA0(u32 arg0, u16 arg1, void *arg2);
void func_80024764(void *arg0);
void func_8004C79C(s32 arg0);
void func_80055898(s16 arg0);

void *func_80055F1C(ScriptState *self, s32 arg1) {
    s32 op;
    u32 val;
    Actor *act;
    s16 *tbl;

    if (self != NULL) {
        self->pos += self->vel;
        self->vel += self->dvel;
        if (arg1 < 3) {
            *(u16 *)&self->pos += D_80158CB0[arg1];
        }
        if (self->wait == 0) {
            do {
                op = self->cmd[0];
                val = self->cmd[1];
                switch (op) {
                case 0:
                    self->cmd = (u32 *)val;
                    break;
                case 1:
                    self->f80 = val;
                    self->cmd += 2;
                    break;
                case 2:
                    self->vel = val;
                    self->dvel = self->cmd[2];
                    self->cmd += 3;
                    break;
                case 3:
                    if (*(s16 *)&self->pos >= 0xBF) {
                        self->pos = 0xBE0000;
                        self->vel = 0;
                        self->dvel = 0;
                        self->cmd += 1;
                    } else {
                        goto rewind;
                    }
                    break;
                case 4:
                    if (*(s16 *)&self->pos >= 0x15F) {
                        self->pos = 0xFFEC0000;
                        tbl = D_8008F5D8;
                        self->vel = 0;
                        self->dvel = 0;
                        self->cmd = (u32 *)D_8008F574[tbl[arg1 * 5 + 2]];
                        self->wait = 0;
                        act = D_801697DC[arg1];
                        if (tbl[arg1 * 5 + 2] == 6) {
                            if (D_800DE2C4 == 0x688) {
                                self->f74 = D_8008F5F8[tbl[arg1 * 5 + 2]];
                                D_80159218[arg1 * 3] = D_8008D950[tbl[arg1 * 5 + 2] * 3];
                                D_80159218[arg1 * 3 + 1] = D_8008D952[tbl[arg1 * 5 + 2] * 3];
                                D_80159218[arg1 * 3 + 2] = D_8008D954[tbl[arg1 * 5 + 2] * 3];
                                func_80016BA0(D_8008F5AC[tbl[arg1 * 5 + 2]], act->f22, act);
                            } else if (D_800DE2C4 == 0x68B) {
                                self->f74 = 0x69B;
                                D_80159218[arg1 * 3] = D_8008D97A[0];
                                D_80159218[arg1 * 3 + 1] = D_8008D97C[0];
                                D_80159218[arg1 * 3 + 2] = D_8008D97E[0];
                                func_80016BA0(0x4F003EB2, act->f22, act);
                            } else {
                                self->f74 = 0x69C;
                                D_80159218[arg1 * 3] = D_8008D980[0];
                                D_80159218[arg1 * 3 + 1] = D_8008D982[0];
                                D_80159218[arg1 * 3 + 2] = D_8008D984[0];
                                func_80016BA0(0x4F003EB0, act->f22, act);
                            }
                        } else {
                            self->f74 = D_8008F5F8[tbl[arg1 * 5 + 2]];
                            D_80159218[arg1 * 3] = D_8008D950[tbl[arg1 * 5 + 2] * 3];
                            D_80159218[arg1 * 3 + 1] = D_8008D952[tbl[arg1 * 5 + 2] * 3];
                            D_80159218[arg1 * 3 + 2] = D_8008D954[tbl[arg1 * 5 + 2] * 3];
                            func_80016BA0(D_8008F5AC[tbl[arg1 * 5 + 2]], act->f22, act);
                        }
                        act->f14 = ((arg1 - 1) * 0x78 + (0xC8 - (s16)(act->f34->f6) / 2)) << 16;
                    } else {
                        goto rewind;
                    }
                    break;
                case 5:
                rewind:
                    self->cmd -= 2;
                    break;
                case 7:
                    D_8010F612[arg1] = val;
                    self->cmd += 2;
                    break;
                case 8:
                    D_80158CB0[arg1] = val;
                    *(u16 *)&self->pos += val;
                    self->cmd += 2;
                    func_80055898((s16)arg1);
                    func_8004C79C(0xE);
                    func_8004C79C(0x55);
                    break;
                case 10:
                    func_8004C79C(val & 0xFFFF);
                    self->cmd += 2;
                    break;
                case 9:
                    func_80024764(self);
                    return NULL;
                }
            } while (op < 0xB);
            {
                u32 cmd0 = self->cmd[0];
                u32 cmd1 = self->cmd[1];
                if (cmd0 != 0xDEAD) {
                    func_80016BA0(cmd0, self->flags, self);
                }
                self->wait = cmd1;
            }
            self->cmd += 2;
        } else {
            self->wait--;
        }
    }
    return self;
}


