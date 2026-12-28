#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x18];
    s16 unk18;
} SubObj;

typedef struct {
    u8 pad00[0x22];
    u16 unk22;
    u8 pad24[0x36];
    u16 unk5A;
    u8 pad5C[0x0C];
    SubObj *unk68;
    u16 unk6C;
    u8 pad6E[0x02];
    u16 unk70;
    u8 pad72[0x0E];
    u16 unk80;
    u8 pad82[0x12E];
    u16 unk1B0;
    u8 pad1B2[0x6A];
} Entity;

void *func_80001564(s32, s32, s32, s32, s32);
s32 func_8001F310(s32);
void func_80027C34(void);
void func_80027CC8(void);
void func_80028494(void *, s32, s32, s32, s32, char *);
void func_80028534(s32 *, s32, s32, s32, s32);
void func_80028B7C(s32, s32, s32);
void func_80061274(void);
void func_8007DEC0(void *, s32, s32);

extern char D_800810A0[];
extern u32 D_800857E0[];
extern u32 D_80085800[];
extern s32 D_80085834[];
extern s32 D_80085838;
extern s32 D_8008583C;
extern s32 D_80085840;
extern s32 D_80120540[];
extern Entity D_80153F94[];
extern u16 D_80159210;
extern s16 D_8016A504;
extern s32 D_8018CF84;

void func_80028654(void) {
    s32 i;

    if (D_8018CF84 != 0 && (D_800857E0[0] & 0x8000)) {
        if (!(D_800857E0[0] & 0x10000)) {
            func_80027CC8();
        }
        if (!(D_800857E0[0] & 0x800)) {
            Entity *obj;
            func_80061274();
            obj = func_80001564(0x46, 0x3C, 0x104, 0x73, 0);
            obj->unk80 = 0x7000;
            obj->unk70 = 0x7D4;
            obj->unk22 |= 0x40C;
            obj->unk6C |= 0x20;
            D_80085800[0] = 0;
            D_800857E0[0] |= 0x800;
            func_80028494(D_800810A0, 0x78, 0x46, 0x676, 0x7D0, "BONUS AWARDS!!");
            D_80085834[0] = 0x7D0;
            func_80028B7C(0x7D0, 0x404040, 1);
        }
        if (!(D_800857E0[0] & 0x4000) && D_80085800[0] >= 0x3D) {
            D_800857E0[0] |= 0x24000;
            func_80028494(D_800810A0, 0x6E, 0x69, 0x679, 0x7D1, "LIFE");
            D_80085840 = 0x7D1;
            func_80028B7C(0x7D1, 0x404040, 1);
        }
        if (!(D_800857E0[0] & 0x1000) && D_80085800[0] >= 0x79) {
            D_800857E0[0] |= 0x41000;
            func_80028494(D_800810A0, 0x6E, 0x82, 0x679, 0x7D2, "HEALTH");
            D_80085838 = 0x7D2;
            func_80028B7C(0x7D2, 0x404040, 1);
        }
        if (!(D_800857E0[0] & 0x2000) && D_80085800[0] >= 0xB5) {
            D_800857E0[0] |= 0x82000;
            func_80028494(D_800810A0, 0x6E, 0x9B, 0x679, 0x7D3, "POWER");
            D_8008583C = 0x7D3;
            func_80028B7C(0x7D3, 0x404040, 1);
        }
        if (D_80085834[0] != 0) {
            func_80028534(&D_80085834[0], 0, 5, 0x78, 0x4B);
        }
        if (D_80085834[3] != 0) {
            func_80028534(&D_80085834[3], 0xA, 0, 0x78, 0x69);
        }
        if (D_80085834[1] != 0) {
            func_80028534(&D_80085834[1], 0xA, 0, 0x78, 0x82);
        }
        if (D_80085834[2] != 0) {
            func_80028534(&D_80085834[2], 0xA, 0, 0x78, 0x9B);
        }
        if (D_80085834[3] == 0 && (D_800857E0[0] & 0x20000)) {
            func_80028B7C(0x7E0, 0x40404, 2);
        }
        if (D_80085838 == 0 && (D_800857E0[0] & 0x40000)) {
            func_80028B7C(0x7E1, 0x40404, 2);
        }
        if (D_8008583C == 0 && (D_800857E0[0] & 0x80000)) {
            func_80028B7C(0x7E2, 0x40404, 2);
        }
        if (D_800857E0[0] & 0x07000000) {
            for (i = 0; i < D_80159210; i++) {
                Entity *ent = &D_80153F94[func_8001F310(D_80120540[i])];
                if (ent != 0 && (ent->unk5A == 0 || ent->unk68->unk18 == 0xE1 || ent->unk1B0 == 3)) {
                    switch (D_80120540[i]) {
                    case 1:
                        if (D_800857E0[0] & 0x01000000) {
                            ent->unk5A = 0x62;
                        }
                        break;
                    case 2:
                        if (D_800857E0[0] & 0x02000000) {
                            ent->unk5A = 0x62;
                        }
                        break;
                    case 3:
                        if (D_800857E0[0] & 0x04000000) {
                            ent->unk5A = 0x62;
                        }
                        break;
                    }
                }
            }
        }
        if (D_8016A504 <= 0) {
            func_80027C34();
            func_8007DEC0(D_800857E0, 0, 0x94);
        }
        D_80085800[0]++;
    }
}

