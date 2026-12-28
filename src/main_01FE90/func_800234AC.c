#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u8 padE[0x6];
    u16 unk14;
    u8 pad16[0x2];
    u16 unk18;
} EntitySub;

typedef struct {
    u8 pad0[0x5A];
    u16 unk5A;
    u8 pad5C[0xC];
    EntitySub *unk68;
    u8 pad6C[0x1B0];
} Entity234;

void func_80026278(void);
s32 func_8001F310(s32);
s32 func_80027338(void);
extern u32 D_800857E0[];
extern s32 D_800857E4[];
extern u16 D_800D46A8[];
extern u16 D_801203A0[];
extern Entity234 D_80153F94[];
extern s16 D_80173294[];
extern s32 D_8018CF84;

void func_800234AC(s32 arg0, s32 arg1) {
    s32 mode = 0;
    u16 x = 0;
    s16 extra = 0;
    Entity234 *ent = NULL;
    s16 dx = 0;
    s16 dy = 0;
    u16 camX;
    u16 camY;
    s16 right;
    u16 ey;
    u16 temp;

    if (D_8018CF84 != 0) {
        mode = func_80027338();
    }
    camX = D_800D46A8[0];
    camY = D_801203A0[0];
    if (arg0 == 2) {
        if (D_800857E4[0] <= 0) {
            return;
        }
        ent = &D_80153F94[func_8001F310(arg1)];
        right = camX + 0x131;
        x = ent->unk68->unk14;
        ey = ent->unk68->unk18;
        temp = x;
        if (right > D_80173294[0]) {
            right -= D_80173294[0];
        }
        if (((s16)x > (s16)camX) && ((s16)x < right)) {
            if ((s16)x <= (s16)camX) {
                temp = x + (D_80173294[0] - camX);
            } else {
                temp = x - camX;
            }
        }
        x = temp;
        extra = ((ent->unk5A == 2) || (ent->unk5A == 0x19)) ? 2 : 0;
        if ((s16)x >= 0x132) {
            dx = ent->unk68->unkC + extra;
            if (dx > ((s16)x - 0x131)) {
                dx = x - 0x131;
            }
            D_800857E0[0] |= 2;
        } else if ((s16)x < 0x5A) {
            dx = ent->unk68->unkC - extra;
            if (dx < ((s16)x - 0x5A)) {
                dx = x - 0x5A;
            }
        }
        if (D_800857E0[0] & 0x200) {
            if ((s16)D_800D46A8[0] > 0) {
                D_800D46A8[0] -= 5;
            }
            if ((s16)D_800D46A8[0] <= 0) {
                D_800D46A8[0] = 0;
                D_800857E0[0] &= ~0x200;
                func_80026278();
            }
        }
        ey -= 0xE1;
        if (((s16)camY - (s16)ey >= 0x6F) || (D_800857E0[0] & 4)) {
            if ((ent->unk5A != 2) && (ent->unk5A != 0x2C)) {
                D_800857E0[0] |= 4;
                dy = ey - (camY - 0x6E);
                if (dy < -4) {
                    dy = -4;
                } else if (dy == 0) {
                    D_800857E0[0] &= ~4;
                }
            } else {
                goto block_29;
            }
        } else {
        block_29:
            { s32 y0 = (s16)ey; s32 t = (s16)camY - 0x32; if ((y0 - t) > 0) {
                dy = ey - (camY - 0x32);
                if (dy >= 5) {
                    dy = 4;
                }
                if (dy > -(s16)camY) {
                    dy = -camY;
                }
            } }
        }
    }
    if (D_800857E0[0] & 3) {
        if ((s16)x < 0xAB) {
            dx -= 5;
            dx -= extra;
        } else if ((s16)x >= 0xBE) {
            dx += 5;
            dx += extra;
        } else {
            dx = ent->unk68->unkC;
            if (dx == 0) {
                D_800857E0[0] &= ~3;
            }
        }
    }
    if (mode == 1 && dx < 0) {
        dx = 0;
    }
    D_800D46A8[0] += dx;
    D_801203A0[0] += dy;
    if ((s16)D_800D46A8[0] > D_80173294[0]) {
        D_800D46A8[0] -= D_80173294[0];
    } else if ((s16)D_800D46A8[0] < 0) {
        D_800D46A8[0] += D_80173294[0];
    }
    if ((s16)D_801203A0[0] > 0) {
        D_801203A0[0] = 0;
    }
    if ((s16)D_800D46A8[0] >= 0x667) {
        D_800D46A8[0] = 0x666;
    }
}

