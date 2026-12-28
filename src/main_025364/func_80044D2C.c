#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x4];
    u16 h;
    u16 w;
    u16 y_off;
    u16 x_off;
} Frame;

typedef struct {
    u8 pad0[0x14];
    s16 x;
    u8 pad16[0x2];
    u16 y;
    u8 pad1A[0x8];
    u16 flags;
    u8 pad24[0x10];
    Frame *frame;
} Obj;

typedef struct {
    Obj *obj;
    u8 pad4[0x4];
    u16 unk8;
    u8 padA[0x2C];
    u16 unk36;
    u8 pad38[0x8];
} Slot;

typedef struct {
    u8 pad0[0x118];
    s16 x1;
    u16 y1;
    s16 x2;
    u16 y2;
    u8 pad120[0x6A];
    s16 unk18A;
} Arg0;

extern s16 D_800D46A8[];
extern Slot D_8016A648[];
extern s32 D_80173294[];
extern u16 D_8018CF8A;



u16 func_80044D2C(Arg0 *arg0, Slot **arg1) {
    u16 count = D_8018CF8A;
    Slot *slot = D_8016A648;
    s16 x;
    u16 y;
    s16 left;
    s16 right;
    s16 top;
    s16 bottom;
    Obj *obj;
    Frame *frame;

    if (count != 0) { do {
        if ((u16)(slot->unk8 - 9) < 0x5C && slot->unk36 == 0) {
            obj = slot->obj;
            x = obj->x;
            y = obj->y;
            frame = obj->frame;
            if (x < D_800D46A8[0] && x < D_800D46A8[0] - 0x50) {
                x += (s32)(D_80173294[0] + 1) >> 16;
            }
            if (obj->flags & 0x10) {
                right = x + frame->x_off;
                x = right - frame->w;
            } else {
                x = x - frame->x_off;
                right = x + frame->w;
            }
            left = x;
            top = y - frame->y_off;
            bottom = top + frame->h;
            { s16 t1 = top, b1 = bottom, t2 = arg0->y1, b2 = arg0->y2; if (((left < arg0->x2) & (arg0->x1 < right)) && ((t1 < b2) & (b1 > t2))) {
                arg0->unk18A = 1;
                *arg1 = slot;
                return 1; } }
        }
        slot++;
            } while (--count != 0); }
    *arg1 = NULL;
    return 0;
}

