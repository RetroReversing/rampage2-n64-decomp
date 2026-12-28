#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8002EB34(void *);
void func_8002EB50(void *);

extern s32 D_800838F0[];
extern s32 D_800D46A8[];
extern s32 D_800DE2D0;
extern s32 D_801203A0[];
extern s32 D_80173294;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    u8 pad1C[0x6];
    u16 flags22;
    u8 pad24[0x14];
    s32 id38;
    u8 pad3C[0x30];
    u16 flags6C;
} Arg1;

typedef struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad44[0xC];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
} Arg0;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
} Arg2;

void func_80008EF0(Arg0 *arg0, Arg1 *arg1, Arg2 *arg2) {
    s32 i;
    s32 x;
    s32 y;
    s32 dy;
    s32 shift;
    s32 dx;
    s32 scr_y;
    s32 sy;
    s32 offset;
    s32 prev_x;
    s32 new_x;
    s32 new_y;
    s32 dx2;
    s32 hi0;
    s32 sy2;

    if ((u32)(D_800DE2D0 - 0x5461) > 0xA8BEU && !(arg1->flags6C & 0x80)) {
        i = 0;
        while (D_800838F0[i] != arg1->id38) {
            if (D_800838F0[i] == 0) {
                goto hide;
            }
            i += 4;
        }

        if (arg1->flags22 & 0x10) {
            x = (arg1->x - (D_800838F0[i + 2] << 16)) & D_80173294;
        } else {
            x = (arg1->x + (D_800838F0[i + 2] << 16)) & D_80173294;
        }

        y = arg1->y + (D_800838F0[i + 3] << 16);
        dy = 0xE10000 - y;
        if ((u32)(dy - 0xA0000) <= 0xE60000U) {
            shift = 6;
            if (D_80173294 == 0x07FFFFFF) {
                shift = 5;
            } else if (D_80173294 == 0x0FFFFFFF) {
                shift = 4;
            }

            dx = ((x - D_800D46A8[0]) << shift) >> shift;
            scr_y = y - D_801203A0[0];
            if ((u32)(dx + 0x500000) <= 0x02300000U) {
                dx = dx - 0x10000;
                sy = scr_y & 0xFFFF0000;
                hi0 = (u32)dx >> 16;
                arg0->unk50 = hi0 | sy;
                dx += 0x30000;
                arg0->unk54 = ((u32)dx >> 16) | sy;

                offset = dy / D_800838F0[i + 1];
                if (arg1->flags22 & 0x10) {
                    offset = -offset - 0x30000;
                }

                prev_x = arg0->unk40;
                if (prev_x != -999) {
                    i = (x + offset) & D_80173294;
                    offset = ((i - prev_x) << shift) >> (shift + 3);
                    x = prev_x;
                }
                new_x = x + offset;
                new_y = y + dy;
                i = new_x & D_80173294;
                dx2 = ((i - D_800D46A8[0]) << shift) >> shift;
                scr_y = new_y - D_801203A0[0];
                if ((dx > 0x01500000) & (dx2 < 0)) {
                    dx2 += D_80173294 + 1;
                }
                dx2 -= 0x180000;
                sy2 = scr_y & 0xFFFF0000;
                {
                    u32 hi1 = (u32)dx2 >> 16;
                    dx2 += 0x300000;
                    arg0->unk5C = hi1 | sy2;
                    arg0->unk60 = ((u32)dx2 >> 16) | sy2;
                }
                arg0->unk40 = i;
                arg2->x = new_x - 0x180000;
                arg2->y = new_y;
                func_8002EB50(arg0);
                func_8002EB50(arg2);
                return;
            }
        }
    }
hide:
    func_8002EB34(arg0);
    func_8002EB34(arg2);
}

