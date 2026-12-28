#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

typedef struct Obj {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ u16 unk06;
    /* 0x08 */ u8 pad08[0x08];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ u8 pad12[0x02];
    /* 0x14 */ s16 unk14;
    /* 0x16 */ u8 pad16[0x02];
    /* 0x18 */ s16 unk18;
    /* 0x1A */ u8 pad1A[0x06];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ u8 pad24[0x04];
    /* 0x28 */ void *unk28;
    /* 0x2C */ u8 pad2C[0x64];
    /* 0x90 */ struct Obj **unk90;
} Obj;

s16 func_800232B8(void);
Obj *func_80023E44(void);
Obj *func_800306EC(void);
u16 func_80037DDC(void *arg0, Obj *arg1);
extern s32 D_8009FA04;
extern s32 D_8009FA38;
extern u16 D_800D46CE;
extern Obj *D_800D4760;
extern u16 D_800D4764;
extern u16 D_800D4766;
extern s16 D_80120166;
extern s32 D_801203A0;
extern s16 D_8016983A;
extern s16 D_8016A504;
extern Obj *D_801731DC;

void func_800230F4(void) {
    Obj **pp = &D_800D4760;
    Obj *obj = *pp;

    if (D_8016983A == 0 || D_8016A504 > 0 || D_800D46CE != 0 || D_80120166 != 0 || D_801203A0 != 0) {
        if (obj != NULL) {
            D_800D4764 = 0;
            obj->unk18 = 0x190;
            D_800D4766 = 0;
        }
        return;
    }

    if (D_800D4764 + 1 >= 0xB4) {
        if (obj == NULL) {
            Obj *tmp = func_800306EC();
            D_801731DC = tmp;
            tmp->unk20 = 0x7000;
            tmp->unk28 = &D_8009FA04;
            tmp->unk10 = 0x150;
            tmp->unk00 = 0x4F0000A2;
            tmp->unk14 = 0x190;
            *(u16 *)((u8 *)tmp + 6) |= 0x20;
            obj = func_80023E44();
            *pp = obj;
            obj->unk90 = pp;
            D_800D4766 = 1;
        } else {
            D_800D4766 = 1;
            obj->unk18 = 0x7C;
            if (func_800232B8() & 0xFFFF) {
                obj->unk14 = 0x30;
                func_80037DDC(&D_8009FA38, obj);
            } else {
                obj->unk14 = 0x150;
                func_80037DDC(&D_8009FA04, obj);
            }
        }
    } else {
        D_800D4764++;
        if (obj != NULL) {
            obj->unk18 = 0x190;
            D_800D4766 = 0;
        }
    }
}

