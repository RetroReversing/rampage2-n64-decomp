#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001D8CC(void *arg0, void *arg1);
void func_8001D9A0(void *arg0, void *arg1);
void func_8000CD10(u32 arg0, void *arg1);
void func_8000CEA0(s32 arg0, void *arg1);
void func_8003A0D4(void *arg0);

extern s16 D_801203E4;
extern u8 D_80159390[];
extern s32 D_801731A4;
typedef struct {
    s32 a8;
    s32 ac;
    s32 b0;
} State_func_8001D744;
extern State_func_8001D744 D_801731A8;
extern void *D_801731C0;
extern s32 D_801731E0;

typedef struct {
    u8 pad0[4];
    u16 m4;
    u8 pad6[0x0E];
    u16 m14;
    u8 pad16[0x42];
    u16 m58;
    u8 pad5a[0x584 - 0x5A];
} Rec_func_8001D744;

typedef struct {
    u8 pad0[0xF4];
    s16 mF4;
    u8 padF6[0x1B0 - 0xF6];
    u16 m1B0;
} Arg_func_8001D744;

typedef struct {
    u8 pad0[0x18];
    s16 m18;
} Ctx_func_8001D744;

s32 func_8001D744(void *arg0) {
    s32 one;
    s32 *loop_cnt;
    s32 *hoist;
    s32 *cnt;
    Rec_func_8001D744 *e;
    s32 n;
    s32 b0;

    hoist = &D_801731A8.a8;
    hoist[0] = ((Arg_func_8001D744 *)arg0)->m1B0;
    D_801731A8.ac = ((Arg_func_8001D744 *)arg0)->mF4;
    b0 = ((Ctx_func_8001D744 *)D_801731C0)->m18;
    n = D_801203E4;
    e = (Rec_func_8001D744 *)D_80159390;
    D_801731E0 = n;
    D_801731A8.b0 = b0;
    if (n == 0) {
        return 0;
    }
    D_801731A4 = 0;
    cnt = hoist - 1;
    one = 1;
    hoist += 14;
    loop_cnt = hoist;
    do {
        (*cnt)++;
        if (e->m14 < 9 && (u16)(((Arg_func_8001D744 *)arg0)->mF4 - e->m4 + 0x32) < 0xFA) {
            s32 b0_a1;
            b0_a1 = func_8001D8CC(arg0, e) & 0xFFFF;
            if (b0_a1 == one) {
                func_8001D9A0(arg0, e);
                if (e->m58 == 0) {
                    if (cnt[8] == b0_a1) {
                        func_8000CEA0(arg0, e);
                    }
                    return 1;
                }
                func_8000CD10(arg0, e);
                if ((u16)(e->m58 - 2) >= 2) {
                    func_8003A0D4(arg0);
                }
                return 1;
            }
        }
        e++;
    } while (--(*loop_cnt) != 0);
    return 0;
}

