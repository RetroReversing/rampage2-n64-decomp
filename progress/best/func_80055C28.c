typedef struct { u8 pad0[6]; s16 f6; } SpriteData;
typedef struct { s32 f0; u8 pad4[2]; u16 f6; u8 pad8[8]; s32 f10; s32 f14; s32 f18; u8 pad1C[4]; s32 f20; } SpawnCfg;
typedef struct { u8 pad0[0x14]; s32 f14; s32 f18; u8 pad1C[6]; u16 f22; u8 pad24[0x10]; SpriteData *f34; u8 pad38[0x10]; s32 f48; u8 pad4C[1]; s8 f4D; u8 pad4E[0x26]; s16 f74; } Obj;
typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; s16 f8; } Slot_8008F5DC;
typedef struct { Obj *c0; u8 pad[0x18]; SpawnCfg *dc; } PtrBox;

void func_80016BA0(s32, u16, Obj *);
Obj *func_80023E44(s32);
SpawnCfg *func_800306EC(void);

extern s32 D_8008F4E8[], D_8008F504[], D_8008F574[], D_8008F5AC[], D_8008F5F8[], D_8008F610;
extern Slot_8008F5DC D_8008F5DC[];
extern s16 D_800DE2C4, D_80158BEC[], D_80158CB0[];
extern s8 D_8010F612[];
extern Obj *D_801697C4[], *D_801697DC[];
extern PtrBox D_801731C0;

void func_80055C28(s16 arg0, s16 arg1) {
    SpawnCfg *cfg;
    s32 id;

    D_8008F5DC[arg0].f0 = arg0;
    D_8008F5DC[arg0].f4 = 0xB;
    D_8008F5DC[arg0].f2 = 0;
    D_8010F612[arg0] = 0;
    D_80158CB0[arg0] = 0;
    cfg = D_801731C0.dc = func_800306EC();
    id = D_8008F4E8[D_8008F5DC[arg0].f0];
    cfg->f10 = (((arg0 - 1) * 0x78) + 0xCD) << 0x10;
    cfg->f14 = 0xBE0000;
    cfg->f20 = 0x1F4;
    cfg->f6 |= 0x20;
    cfg->f0 = id;
    D_801697C4[arg0] = D_801731C0.c0 = func_80023E44(id);
    D_801731C0.c0->f48 = D_8008F504[arg0];
    D_801731C0.c0->f4D = 0;
    if (arg0 == 6) {
        if (D_800DE2C4 == 0x688) {
            D_801731C0.c0->f74 = D_8008F610;
        } else if (D_800DE2C4 == 0x68B) {
            D_801731C0.c0->f74 = 0x69B;
        } else {
            D_801731C0.c0->f74 = 0x69C;
        }
    } else {
        D_801731C0.c0->f74 = D_8008F5F8[arg0];
    }
    id = D_8008F5AC[D_8008F5DC[arg0].f0];
    cfg->f20 = 0x258;
    cfg->f6 |= 0x20;
    cfg->f0 = id;
    D_801697DC[arg0] = D_801731C0.c0 = func_80023E44(id);
    id = D_8008F5DC[arg0].f0;
    func_80016BA0(D_8008F5AC[id], D_801731C0.c0->f22, D_801731C0.c0);
    D_801731C0.c0->f14 = ((0xC8 - (D_801731C0.c0->f34->f6 / 2)) + ((arg0 - 1) * 0x78)) << 0x10;
    D_801731C0.c0->f18 = 0xC80000;
    D_80158BEC[arg0] = 1;
    if (arg1 != 0) {
        Obj *obj = D_801697DC[arg0 - 6];
        obj->f48 = D_8008F574[arg0];
        obj->f18 = 0xFFEC0000;
    }
}
