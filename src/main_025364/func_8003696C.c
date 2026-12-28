#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

void func_80036CD0(s32);
void func_80023470(void);
void func_80036B58(void *);
void func_80036BC0(void *);
void func_80036C08(void *);
void func_80036C88(void *);
void func_80036D00(void *);
void func_80036D64(void *);
void func_80036E08(void *);
void func_80036F80(void *);
extern u32 D_80087390[];
extern s32 D_800D46A8;
extern void *D_801731C0;
extern s16 D_80173294;

void func_8003696C(void *arg0) {
    s32 var_v1;
    u16 temp_a0;
    u16 temp_v0;
    s32 temp_v1;

    D_801731C0 = *(void **)arg0;
    func_80023470();
    temp_v1 = FLD(arg0, s32, 0x14);
    FLD(D_801731C0, s32, 0x68) = temp_v1;
    temp_v0 = FLD(arg0, u16, 0x2E);
    if (temp_v0 != 0) {
        FLD(arg0, u16, 0x2E) = temp_v0 - 1;
        return;
    }
    temp_v1 = FLD(arg0, u16, 8);
    if (temp_v1 == 5) {
        goto c5;
    }
    if (temp_v1 < 6) {
        if (temp_v1 == 2) {
            goto c2;
        }
        if (temp_v1 < 3) {
            if (temp_v1 == 1) {
                goto c1;
            }
            goto block_27;
        }
        if (temp_v1 == 3) {
            goto c3;
        }
        if (temp_v1 == 4) {
            goto c4;
        }
        goto block_27;
    }
    if (temp_v1 == 0xF0) {
        goto cF0;
    }
    if (temp_v1 < 0xF1) {
        if (temp_v1 == 0x4E) {
            goto c4E;
        }
        goto block_27;
    }
    if (temp_v1 == 0xF1) {
        goto cF1;
    }
    if (temp_v1 == 0xF5) {
        goto cF5;
    }
    goto block_27;
c1:
    func_80036F80(arg0);
    return;
c2:
    func_80036B58(arg0);
    return;
c3:
    func_80036C88(arg0);
    return;
c4:
    func_80036E08(arg0);
    return;
cF0:
    func_80036D00(arg0);
    return;
cF1:
    func_80036D64(arg0);
    return;
cF5:
    func_80036CD0((s32)arg0);
    return;
c4E:
    func_80036BC0(arg0);
    return;
c5:
    func_80036C08(arg0);
    return;
block_27:
    var_v1 = FLD(D_801731C0, s32, 0x14) - D_800D46A8;
    var_v1 >>= 0x10;
    if (var_v1 < -0x4FF) {
        var_v1 += (s32)(D_80173294 + 1) >> 0x10;
    }
    FLD(arg0, s16, 0xE) = (s16)var_v1;
    temp_a0 = FLD(arg0, u16, 6);
    if (temp_a0 < 0x19U) {
        ((void (*)(void *))D_80087390[temp_a0])(arg0);
    }
    return;
}

