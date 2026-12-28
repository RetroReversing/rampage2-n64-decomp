#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void func_8002E56C(s16 *, s16 *, void *);
extern s32 D_80086A50[];
extern s32 D_80086A54[];
extern void *D_801731C0[];

#define ABS(x) ((x) < 0 ? -(x) : (x))

s32 func_8002D484(void *arg0) {
    s16 sp[6];
    u16 dir;

    sp[0] = *(u16 *)((s8 *)arg0 + 0x28) - *(u16 *)((s8 *)D_801731C0[0] + 0x18);
    dir = 0;
    if (ABS(sp[0]) < 11) {
        goto ret1;
    }
    dir |= (sp[0] >= 0) ? 8 : 4;
    func_8002E56C(&sp[0], &sp[1], arg0);
    if (*(u16 *)((s8 *)arg0 + 0x3C) & 0x10) {
        if (sp[1] < sp[0]) {
            dir |= 1;
        } else {
            sp[1] = ABS(sp[1] - sp[0]);
            if (sp[1] < 0x60) {
                dir |= 1;
            } else if (sp[1] >= 0x71) {
                dir |= 2;
            }
        }
    } else {
        if (sp[1] > sp[0]) {
            dir |= 2;
        } else {
            sp[1] = ABS(sp[1] - sp[0]);
            if (sp[1] < 0x60) {
                dir |= 2;
            } else if (sp[1] >= 0x71) {
                dir |= 1;
            }
        }
    }
    if (dir == 0) {
    ret1:
        *(s32 *)((s8 *)D_801731C0[0] + 0xC) = 0;
        *(s32 *)((s8 *)D_801731C0[0] + 0x10) = 0;
        return 1;
    } else {
        *(s32 *)((s8 *)D_801731C0[0] + 0xC) = D_80086A50[dir * 2];
        *(s32 *)((s8 *)D_801731C0[0] + 0x10) = D_80086A54[dir * 2];
        return 0;
    }
}

