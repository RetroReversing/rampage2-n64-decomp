#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u32 flags;
    u8 f4;
    u8 f5;
    s16 f6;
    s16 f8;
    u8 fA;
    u8 padB;
    u16 fC;
    u8 padE[2];
    s32 f10;
} Msg;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
    u8 pad1[3];
    s16 f4;
    u8 pad6[9];
    u8 fF;
    u8 f10;
    u8 pad11[3];
    s16 f14;
    u16 f16;
    u8 pad18[4];
    s32 f1C;
    u8 pad20[8];
    s32 f28;
    s32 f2C;
    u8 pad30[4];
    u8 *f34;
} Obj;

typedef void (*VtFn)(Obj *);
extern void *D_80090C50[];
extern s32 func_800688DC(void);
extern s32 func_800688E4(s16, s16, s16);
#define CALL_VT(obj, off) ((VtFn)(*(void **)((u8 *)D_80090C50[(obj)->f10] + (off))))

void func_800656FC(Obj *arg0, Msg *arg1) {
    u8 *saved;
    u32 flags;
    u8 buf[4];

    if (arg1 && arg1->flags) {
        flags = arg1->flags;
        if (flags & 1) {
            saved = arg0->f34;
            arg0->f34 = buf;
            buf[0] = 0xC;
            arg0->f34[1] = arg1->f4;
            CALL_VT(arg0, 0x30)(arg0);
            arg0->f34 = saved;
        }
        if (flags & 2) {
            saved = arg0->f34;
            arg0->f34 = buf;
            buf[0] = 0xD;
            arg0->f34[1] = arg1->f5;
            CALL_VT(arg0, 0x34)(arg0);
            arg0->f34 = saved;
        }
        if (flags & 4) {
            arg0->f4 = arg1->f6;
        }
        if (flags & 8) {
            saved = arg0->f34;
            arg0->f34 = buf;
            buf[0] = 9;
            arg0->f34[1] = arg1->f8 & 0xFF;
            arg0->f34[2] = (arg1->f8 >> 8) & 0xFF;
            CALL_VT(arg0, 0x24)(arg0);
            arg0->f34 = saved;
        }
        if (flags & 0x10) {
            if (arg0->fF & (1 << arg1->fA)) {
                arg0->b6 = 1;
            } else {
                arg0->b6 = 0;
            }
        }
        if (flags & 0x20) {
            arg0->f16 = arg1->fC;
            arg0->f1C = func_800688E4((s16)func_800688DC(), arg0->f14, arg0->f16);
        }
        if (flags & 0x40) {
            arg0->f2C = arg0->f28 + arg1->f10;
            arg0->b3 = 1;
        }
        if (flags & 0x80) {
            arg0->b2 = 1;
        }
    }
}

