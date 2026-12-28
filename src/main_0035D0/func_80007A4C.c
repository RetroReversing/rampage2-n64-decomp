#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 unk00;
    u16 unk04;
    u16 flags;
    u8 pad08[0x08];
    s32 x;
    s32 y;
    u8 pad18[0x08];
    s32 unk20;
} UnkObj;

typedef struct {
    u8 pad00[0x0C];
    s32 unk0C;
    s32 unk10;
    u8 pad14[0x34];
    s32 unk48;
    s8 unk4C;
    s8 unk4D;
    u8 pad4E[0x0E];
    s32 unk5C;
    s32 unk60;
    u8 pad64[0x08];
    u16 unk6C;
    u8 pad6E[0x06];
    s16 unk74;
} Entity;

typedef struct {
    u8 pad[0x10];
} UnkEntry;

extern s16 D_800D4716;
extern s16 D_800D4718;
extern s16 D_800D471A;
extern s32 D_80120114;
extern Entity *D_80169790;
extern struct { UnkObj *value; } D_801731DC;
extern s32 D_8018EFD0[];
extern s32 D_80081900[3];
extern UnkEntry D_80081E04[];
extern s16 D_8008259C[];
extern s16 D_800825A4[];
extern s32 D_800827DC[];
extern s32 D_800827F8[];
extern s32 D_80082814[];
extern s32 D_80082830[];
extern s32 D_80158C88;
extern Entity *D_80159230;
extern Entity *D_80159234;
extern Entity *D_80159238;
extern Entity *D_801697A8;
extern Entity *D_801697AC;
extern Entity *D_801697B0;
extern Entity *D_801697B4;
extern Entity *D_801697B8;
extern Entity *D_801697BC;
extern s32 D_8016A608;
extern s32 D_8016A63C;
extern s32 D_8017322C;

void func_80001EB4(void);
Entity *func_8000610C(void *arg0);
void func_80007330(s32 arg0);
UnkObj *func_800306EC(void);
void func_8004C79C(s32 arg0);
void func_8005EC18(s32 arg0, s32 arg1);
Entity *func_80023E44(void);
void func_80056BAC(void);

void func_80007A4C(void) {
    s32 i;
    s32 j;
    s32 mode;
    s32 *ptr;
    s32 *ptr2;
    Entity *ent;
    UnkObj *obj;

    if (D_800D4716 || D_800D4718 || D_800D471A) {
        func_80001EB4();
    } else {
        func_80056BAC();
    }

    func_8005EC18(6, 0x1F);

    {
        UnkEntry *e = D_80081E04;
        for (i = 0; i < 6; i++, e++) {
            ent = func_8000610C(e);
            ent->unk6C &= ~0x20;
        }
    }

    D_80081900[0] = 4;
    D_80081900[1] = 3;
    D_80081900[2] = 5;
    for (j = 0; j < 3; j++) {
        if (D_8018EFD0[D_80081900[j]] != 0) {
            for (i = 0; i < 3; i++) {
                if (D_8018EFD0[i] == 0) {
                    D_80081900[j] = i;
                    D_8018EFD0[i] = 0x63;
                    break;
                }
            }
        }
    }

    for (j = 0; j < 3; j++) {
        if (D_8018EFD0[j] == 0x63) {
            D_8018EFD0[j] = 0;
        }
    }

    mode = 1;
    if (D_800D4718 != 0) {
        mode = (D_800D4716 != 0) * 2;
    }

    obj = D_801731DC.value = func_800306EC();
    ptr2 = &D_80081900[mode];
    obj->unk00 = D_800827DC[*ptr2];
    obj->x = D_8008259C[mode] << 16;
    obj->y = D_800825A4[mode] << 16;
    obj->unk20 = 20;
    obj->flags |= 0x20;
    ent = func_80023E44();
    D_80169790 = ent;
    ent->unk48 = D_80082814[*ptr2];
    ent->unk4D = 0;
    ent->unk74 = D_80082830[*ptr2];
    D_80120114 = mode;
    D_8017322C = mode;
    ent->unk0C = 0;
    ent->unk10 = 0;
    ent->unk60 = 0;
    ent->unk5C = mode;

    obj = D_801731DC.value = func_800306EC();
    obj->unk00 = D_800827F8[D_80081900[0]];
    obj->x = 0x00C80000;
    obj->y = 0x01180000;
    obj->unk20 = 20;
    obj->flags |= 0x20;
    ent = func_80023E44();
    D_801697A8 = ent;
    D_80159230 = ent;

    obj = D_801731DC.value = func_800306EC();
    obj->unk00 = D_800827F8[D_80081900[1]];
    obj->x = 0x00C80000;
    obj->y = 0x01180000;
    obj->unk20 = 20;
    obj->flags |= 0x20;
    ent = func_80023E44();
    D_801697AC = ent;
    D_80159234 = ent;

    obj = D_801731DC.value = func_800306EC();
    obj->unk00 = D_800827F8[D_80081900[2]];
    obj->x = 0x00C80000;
    obj->y = 0x01180000;
    obj->unk20 = 20;
    obj->flags |= 0x20;
    ent = func_80023E44();
    D_801697B0 = ent;
    D_80159238 = ent;

    obj = D_801731DC.value = func_800306EC();
    obj->unk00 = 0x0B002FB0;
    obj->x = 0x01130000;
    obj->y = 0x01180000;
    obj->unk20 = 12;
    obj->flags |= 0x20;
    D_801697B4 = func_80023E44();

    obj = D_801731DC.value = func_800306EC();
    obj->unk00 = 0x0B002FB8;
    obj->x = 0x01080000;
    obj->y = 0x00190000;
    obj->unk20 = 12;
    obj->flags |= 0x20;
    D_801697B8 = func_80023E44();

    obj = D_801731DC.value = func_800306EC();
    obj->unk00 = 0x0B002FB6;
    obj->x = 0x01080000;
    obj->y = 0x01180000;
    obj->unk20 = 12;
    obj->flags |= 0x20;
    D_801697BC = func_80023E44();

    func_80007330(mode);
    D_8016A608 = 10;
    D_80158C88 = 0;
    D_8016A63C = 2;
    func_8004C79C(0x5F);
}

