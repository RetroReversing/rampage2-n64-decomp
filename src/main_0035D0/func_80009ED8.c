#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x3E];
    s16 x1;
    s16 x2;
    s16 y2;
    s16 y1;
    s16 x3;
    s16 x4;
    s16 y4;
    s16 y3;
} Box;

s32 func_8000A234(s16, s16, void *, void *);
void func_8000ABD4(void *, s32);
void func_8003C34C(s32, void *);
void func_80060F30(void *, s32);

u16 func_80009ED8(s16 arg0, s16 arg1, void *arg2, Box *arg3, s32 arg4) {
    u16 u;
    func_8000ABD4(arg3, arg4);
    u = arg3->x1;
    if ((arg0 < arg3->x1) && (arg0 < (s16)(u - 4))) goto box2;
    u = arg3->x2;
    if ((arg0 > arg3->x2) && (arg0 > (s16)(u + 4))) goto box2;
    u = arg3->y1;
    if ((arg1 < arg3->y1) && (arg1 < (s16)(u - 4))) goto box2;
    u = arg3->y2;
    if ((arg1 > arg3->y2) && (arg1 > (s16)(u + 4))) goto box2;
    goto call;
box2:
    u = arg3->x3;
    if ((arg0 < arg3->x3) && (arg0 < (s16)(u - 4))) return 0;
    u = arg3->x4;
    if ((arg0 > arg3->x4) && (arg0 > (s16)(u + 4))) return 0;
    u = arg3->y3;
    if ((arg1 < arg3->y3) && (arg1 < (s16)(u - 4))) return 0;
    u = arg3->y4;
    if ((arg1 > arg3->y4) && (arg1 > (s16)(u + 4))) return 0;
    if (arg2 != NULL) {
        *(u16 *)((s8 *)arg2 + 0x24) = (u16)(*(u16 *)((s8 *)arg2 + 0x24) + 1);
        func_8003C34C(0x28, arg2);
        func_80060F30(arg2, 4);
    }
call:
    return func_8000A234(arg0, arg1, arg2, arg3);
}

