#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x14];
    s16 unk14;
} SubObj;

typedef struct {
    u8 pad00[0x68];
    SubObj *unk68;
    u8 pad6C[0x1B0];
} Entity;

u16 func_8000B8E8(Entity *);
s32 func_8001F310(s32);
void func_80028034(s32, s32);

extern u32 D_800857E0[];
extern u32 D_800857E4[];
extern u16 D_800857F6[];
extern u16 D_800857F8;
extern s32 D_80085F38[];
extern s32 D_80085F4C[];
extern u32 D_80085F60[];
extern s32 D_80120540[];
extern Entity D_80153F94[];
extern s16 D_80154054;
extern u16 D_80159210;
extern s32 D_8018CF84;

void func_80027CC8(void) {
    Entity *ent;
    s32 i;
    s32 j;
    s32 pad[2];

    D_800857E0[0] |= 0x10000;
    switch (D_8018CF84) {
    case 1:
    case 2:
    case 4:
        if (!(D_800857E0[0] & 0x100000) || (D_80159210 == 1 && D_800857F8 == 1)) {
            func_80028034(D_80154054, 0xD);
        }
        break;
    case 8:
    case 0x10:
    case 0x20:
        for (i = 0; i < D_80159210; i++) {
            ent = &D_80153F94[func_8001F310(D_80120540[i])];
            if (func_8000B8E8(ent) != 1) {
                for (j = 0; j < 5; j++) {
                    if (ent->unk68->unk14 < D_80085F4C[j]) {
                        break;
                    }
                }
                func_80028034(D_80120540[i], D_80085F38[j]);
            }
        }
        break;
    case 0x40:
    case 0x80:
    case 0x100:
        if ((D_800857E4[D_80154054] << 16) | D_800857F6[D_80154054]) {
            func_80028034(D_80154054, 0xD);
        }
        break;
    case 0x200:
    case 0x400:
    case 0x800:
        for (i = 0; i < D_80159210; i++) {
            func_8001F310(D_80120540[i]);
            for (j = 0; j < 4; j++) {
                if (D_800857E4[D_80120540[i]] < D_80085F60[j]) {
                    break;
                }
            }
            func_80028034(D_80120540[i], D_80085F38[j]);
        }
        break;
    case 0x1000:
    case 0x2000:
    case 0x4000:
        func_80028034(D_80154054, 0xD);
        break;
    }
}

